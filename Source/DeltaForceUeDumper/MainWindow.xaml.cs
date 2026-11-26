// c:/Users/bannei/Downloads/delta-force_SDK/Source/DeltaForceUeDumper/MainWindow.xaml.cs
// C# 5 / WPF (.NET Framework 4.8) / Main controller unifying UE4 Dumper workflow & SDK Explorer

using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.IO;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows;
using System.Windows.Controls;
using System.Windows.Input;
using System.Windows.Media;
using System.Windows.Threading;
using UeDumper.Core.Browser;
using UeDumper.Core.Models;
using UeDumper.Core.Workflow;

namespace DeltaForceUeDumper
{
    public partial class MainWindow : Window
    {
        private SdkDatabase _db;
        private SdkType _currentType;
        private readonly Stack<SdkType> _backStack = new Stack<SdkType>();
        private readonly Stack<SdkType> _forwardStack = new Stack<SdkType>();
        private bool _suppressNavHistory;

        private bool _isDumping;
        private string _lastRunDir;
        private string _lastSdkDir;
        private readonly Stopwatch _dumpTimer = new Stopwatch();
        private readonly DispatcherTimer _uiTimer;

        public MainWindow()
        {
            InitializeComponent();
            _uiTimer = new DispatcherTimer();
            _uiTimer.Interval = TimeSpan.FromMilliseconds(100);
            _uiTimer.Tick += UiTimer_Tick;
            Loaded += MainWindow_Loaded;
        }

        private async void MainWindow_Loaded(object sender, RoutedEventArgs e)
        {
            TxtInputPath.Text = DumpWorkflow.DetectDefaultInputPath();
            TxtOutputRoot.Text = DumpWorkflow.DetectDefaultOutputRoot();

            if (!string.IsNullOrEmpty(TxtInputPath.Text))
            {
                AppendDumpLog("Tự động nhận diện nguồn: " + TxtInputPath.Text);
            }
            AppendDumpLog("Thư mục Output mặc định: " + TxtOutputRoot.Text);

            string existingSdk = FindDefaultSdkDirectory();
            if (existingSdk != null)
            {
                _lastSdkDir = existingSdk;
                BtnViewDumpedSdk.IsEnabled = true;
                await LoadSdkAsync(existingSdk);
            }
            else
            {
                TxtStatusLeft.Text = "Sẵn sàng dump .xapk / .apk / libUE4.so hoặc mở thư mục SDK có sẵn.";
            }
        }

        private void UiTimer_Tick(object sender, EventArgs e)
        {
            TimeSpan ts = _dumpTimer.Elapsed;
            TxtElapsedTimer.Text = string.Format("{0:00}:{1:00}.{2}", (int)ts.TotalMinutes, ts.Seconds, ts.Milliseconds / 100);
        }

        private void AppendDumpLog(string line)
        {
            TxtDumpLog.AppendText(line + Environment.NewLine);
            TxtDumpLog.ScrollToEnd();
        }

        private void ModeChanged(object sender, RoutedEventArgs e)
        {
            if (!IsLoaded) return;
            if (RbModeDumper.IsChecked == true)
            {
                PanelDumperMode.Visibility = Visibility.Visible;
                PanelExplorerMode.Visibility = Visibility.Collapsed;
            }
            else
            {
                PanelDumperMode.Visibility = Visibility.Collapsed;
                PanelExplorerMode.Visibility = Visibility.Visible;
            }
        }

        // =========================================================================
        // DUMPER WORKFLOW HANDLERS
        // =========================================================================

        private void Window_PreviewDragOver(object sender, DragEventArgs e)
        {
            if (!_isDumping && e.Data.GetDataPresent(DataFormats.FileDrop))
            {
                string[] files = e.Data.GetData(DataFormats.FileDrop) as string[];
                if (files != null && files.Length > 0 && DumpWorkflow.IsSupportedInput(files[0]))
                {
                    e.Effects = DragDropEffects.Copy;
                    e.Handled = true;
                    return;
                }
            }
            e.Effects = DragDropEffects.None;
        }

        private void Window_Drop(object sender, DragEventArgs e)
        {
            if (_isDumping || !e.Data.GetDataPresent(DataFormats.FileDrop)) return;
            string[] files = e.Data.GetData(DataFormats.FileDrop) as string[];
            if (files != null && files.Length > 0 && DumpWorkflow.IsSupportedInput(files[0]))
            {
                TxtInputPath.Text = files[0];
                RbModeDumper.IsChecked = true;
                AppendDumpLog("Đã nhận file kéo thả: " + files[0]);
            }
        }

        private void BtnBrowseInput_Click(object sender, RoutedEventArgs e)
        {
            Microsoft.Win32.OpenFileDialog dlg = new Microsoft.Win32.OpenFileDialog();
            dlg.Title = "Chọn file XAPK / APK / ZIP hoặc libUE4.so";
            dlg.Filter = "UE4 Packages & Binary (*.xapk;*.apks;*.apk;*.zip;*.so)|*.xapk;*.apks;*.apk;*.zip;*.so|All Files (*.*)|*.*";
            if (!string.IsNullOrEmpty(TxtInputPath.Text) && File.Exists(TxtInputPath.Text))
            {
                dlg.InitialDirectory = Path.GetDirectoryName(TxtInputPath.Text);
            }
            if (dlg.ShowDialog() == true)
            {
                TxtInputPath.Text = dlg.FileName;
                AppendDumpLog("Đã chọn nguồn: " + dlg.FileName);
            }
        }

        private void BtnBrowseOutput_Click(object sender, RoutedEventArgs e)
        {
            using (System.Windows.Forms.FolderBrowserDialog dlg = new System.Windows.Forms.FolderBrowserDialog())
            {
                dlg.Description = "Chọn thư mục Output để lưu SDK được dump";
                if (Directory.Exists(TxtOutputRoot.Text))
                {
                    dlg.SelectedPath = TxtOutputRoot.Text;
                }
                if (dlg.ShowDialog() == System.Windows.Forms.DialogResult.OK)
                {
                    TxtOutputRoot.Text = dlg.SelectedPath;
                    AppendDumpLog("Đã đổi thư mục Output: " + dlg.SelectedPath);
                }
            }
        }

        private void BtnClearLog_Click(object sender, RoutedEventArgs e)
        {
            TxtDumpLog.Clear();
        }

        private void BtnOpenOutputDir_Click(object sender, RoutedEventArgs e)
        {
            string target = (!string.IsNullOrEmpty(_lastRunDir) && Directory.Exists(_lastRunDir))
                ? _lastRunDir
                : TxtOutputRoot.Text;
            if (!string.IsNullOrEmpty(target) && Directory.Exists(target))
            {
                Process.Start("explorer.exe", target);
            }
            else
            {
                MessageBox.Show("Thư mục kết quả chưa tồn tại.", "Thông báo", MessageBoxButton.OK, MessageBoxImage.Information);
            }
        }

        private async void BtnViewDumpedSdk_Click(object sender, RoutedEventArgs e)
        {
            if (!string.IsNullOrEmpty(_lastSdkDir) && Directory.Exists(_lastSdkDir))
            {
                RbModeExplorer.IsChecked = true;
                if (_db == null || !string.Equals(_db.SdkDirectory, _lastSdkDir, StringComparison.OrdinalIgnoreCase))
                {
                    await LoadSdkAsync(_lastSdkDir);
                }
            }
        }

        private async void BtnStartDump_Click(object sender, RoutedEventArgs e)
        {
            if (_isDumping) return;

            string inputPath = TxtInputPath.Text != null ? TxtInputPath.Text.Trim() : "";
            string outputRoot = TxtOutputRoot.Text != null ? TxtOutputRoot.Text.Trim() : "";
            if (string.IsNullOrEmpty(inputPath) || !File.Exists(inputPath))
            {
                MessageBox.Show("Vui lòng chọn file .xapk, .apk hoặc libUE4.so hợp lệ.", "Thiếu file đầu vào", MessageBoxButton.OK, MessageBoxImage.Warning);
                return;
            }

            _isDumping = true;
            SetDumperControlsEnabled(false);
            StatusDot.Fill = new SolidColorBrush(Color.FromRgb(88, 166, 255));
            TxtDumpStatus.Text = "Đang xử lý...";
            TxtDumpDetail.Text = "Đang khởi tạo pipeline pure C#...";
            ProgDump.Value = 2;

            DumpOptions opts = new DumpOptions
            {
                InputPath = inputPath,
                OutputRoot = outputRoot,
                CopyInputSoToRunDir = (ChkCopyInputSo.IsChecked == true)
            };

            Progress<DumpProgress> progress = new Progress<DumpProgress>(delegate(DumpProgress p)
            {
                ProgDump.Value = p.Percent;
                TxtDumpStatus.Text = p.Phase;
                TxtDumpDetail.Text = p.Detail;
            });

            Action<string> logCb = delegate(string msg)
            {
                Dispatcher.BeginInvoke(new Action(delegate { AppendDumpLog(msg); }));
            };

            _dumpTimer.Restart();
            _uiTimer.Start();

            try
            {
                DumpResult res = await Task.Run(() => DumpWorkflow.Run(opts, progress, logCb));
                _dumpTimer.Stop();
                _uiTimer.Stop();
                UiTimer_Tick(null, EventArgs.Empty);

                if (res.Success)
                {
                    _lastRunDir = res.RunDirectory;
                    _lastSdkDir = res.SdkDirectory;
                    BtnViewDumpedSdk.IsEnabled = true;

                    StatusDot.Fill = new SolidColorBrush(Color.FromRgb(63, 185, 80));
                    TxtDumpStatus.Text = "Hoàn tất dump SDK";
                    TxtDumpDetail.Text = string.Format("Xuất {0:N0} headers trong {1:F2}s -> {2}",
                        res.HeaderFilesCount, res.DurationMs / 1000.0, res.RunDirectory);

                    ChipAbi.Text = "ABI: " + res.Arch;
                    ChipXor.Text = string.Format("XOR: 0x{0:X2} | Relocs: {1:N0}", res.StringXorKey, res.RelocCount);
                    ChipStats.Text = string.Format("{0:N0}C / {1:N0}S / {2:N0}E / {3:N0}F",
                        res.ClassesCount, res.StructsCount, res.EnumsCount, res.FunctionsCount);

                    TxtStatusLeft.Text = string.Format("Dump thành công: {0}", res.SdkDirectory);

                    await LoadSdkAsync(res.SdkDirectory);
                    if (ChkAutoOpenExplorer.IsChecked == true)
                    {
                        RbModeExplorer.IsChecked = true;
                    }
                }
                else
                {
                    StatusDot.Fill = new SolidColorBrush(Color.FromRgb(248, 81, 73));
                    TxtDumpStatus.Text = "Dump thất bại";
                    TxtDumpDetail.Text = res.ErrorMessage ?? "Xem chi tiết trong nhật ký xử lý.";
                    MessageBox.Show("Dump thất bại:\n" + res.ErrorMessage, "Lỗi UE4 Dumper", MessageBoxButton.OK, MessageBoxImage.Error);
                }
            }
            catch (Exception ex)
            {
                _dumpTimer.Stop();
                _uiTimer.Stop();
                StatusDot.Fill = new SolidColorBrush(Color.FromRgb(248, 81, 73));
                TxtDumpStatus.Text = "Lỗi không mong đợi";
                TxtDumpDetail.Text = ex.Message;
                AppendDumpLog("FATAL: " + ex.ToString());
                MessageBox.Show("Lỗi:\n" + ex.Message, "Lỗi", MessageBoxButton.OK, MessageBoxImage.Error);
            }
            finally
            {
                _isDumping = false;
                SetDumperControlsEnabled(true);
            }
        }

        private void SetDumperControlsEnabled(bool enabled)
        {
            BtnStartDump.IsEnabled = enabled;
            BtnBrowseInput.IsEnabled = enabled;
            BtnBrowseOutput.IsEnabled = enabled;
            TxtInputPath.IsEnabled = enabled;
            TxtOutputRoot.IsEnabled = enabled;
        }

        // =========================================================================
        // SDK EXPLORER HANDLERS
        // =========================================================================

        private static string FindDefaultSdkDirectory()
        {
            string baseDir = AppDomain.CurrentDomain.BaseDirectory;
            List<string> candidates = new List<string>
            {
                Path.Combine(baseDir, "SDK"),
                Path.GetFullPath(Path.Combine(baseDir, @"..\SDK")),
                Path.GetFullPath(Path.Combine(baseDir, @"..\..\SDK")),
                Path.GetFullPath(Path.Combine(baseDir, @"..\..\..\SDK")),
                @"c:\Users\bannei\Downloads\delta-force_SDK\SDK"
            };

            string outputRoot = DumpWorkflow.DetectDefaultOutputRoot();
            if (Directory.Exists(outputRoot))
            {
                try
                {
                    string[] subDirs = Directory.GetDirectories(outputRoot);
                    Array.Sort(subDirs, delegate(string a, string b)
                    {
                        return Directory.GetLastWriteTimeUtc(b).CompareTo(Directory.GetLastWriteTimeUtc(a));
                    });
                    for (int i = 0; i < subDirs.Length; i++)
                    {
                        candidates.Add(Path.Combine(subDirs[i], "SDK"));
                    }
                }
                catch
                {
                }
            }

            for (int i = 0; i < candidates.Count; i++)
            {
                if (Directory.Exists(candidates[i]) && File.Exists(Path.Combine(candidates[i], "SDK.hpp")))
                {
                    return candidates[i];
                }
            }
            return null;
        }

        private async Task LoadSdkAsync(string sdkDir)
        {
            OverlayLoading.Visibility = Visibility.Visible;
            TxtLoadingDetail.Text = "Đang quét " + sdkDir + "...";
            Progress<string> prog = new Progress<string>(msg => TxtLoadingDetail.Text = msg);

            try
            {
                SdkDatabase db = await Task.Run(() => SdkParser.Load(sdkDir, prog));
                _db = db;
                _lastSdkDir = sdkDir;
                _backStack.Clear();
                _forwardStack.Clear();
                UpdateNavButtons();

                TxtBuildBadge.Text = string.Format("{0}  v{1}  •  {2}", db.TargetName, db.TargetVersion, db.TargetArch);
                TxtHeaderStats.Text = string.Format("{0:N0} Pkgs  •  {1:N0} Classes  •  {2:N0} Structs  •  {3:N0} Enums  •  {4:N0} Funcs",
                    db.Packages.Count, db.TotalClasses, db.TotalStructs, db.TotalEnums, db.TotalFunctions);
                TxtStatusLeft.Text = string.Format("Đã nạp {0} trong {1} ms", db.SdkDirectory, db.LoadMilliseconds);

                DgOffsets.ItemsSource = db.Offsets;
                RefreshPackagesList();
                RefreshSymbolsOrMembers();

                SdkType initial;
                if (db.TypesByCppName.TryGetValue("ADFMPlayerController", out initial) ||
                    db.TypesByCppName.TryGetValue("AActor", out initial) ||
                    (db.AllTypes.Count > 0 && (initial = db.AllTypes[0]) != null))
                {
                    SelectType(initial, false);
                }
            }
            catch (Exception ex)
            {
                MessageBox.Show("Không thể nạp SDK:\n" + ex.Message, "Lỗi nạp SDK", MessageBoxButton.OK, MessageBoxImage.Error);
            }
            finally
            {
                OverlayLoading.Visibility = Visibility.Collapsed;
            }
        }

        private void RefreshPackagesList()
        {
            if (_db == null) return;
            string q = TxtPkgFilter.Text == null ? "" : TxtPkgFilter.Text.Trim();
            TxtPkgHint.Visibility = string.IsNullOrEmpty(q) ? Visibility.Visible : Visibility.Collapsed;

            List<SdkPackage> list = new List<SdkPackage>();
            if (string.IsNullOrEmpty(q))
            {
                list.Add(new SdkPackage
                {
                    FullName = "*",
                    ShortName = "All Packages",
                    ClassCount = _db.TotalClasses,
                    StructCount = _db.TotalStructs,
                    EnumCount = _db.TotalEnums
                });
            }

            for (int i = 0; i < _db.Packages.Count; i++)
            {
                SdkPackage p = _db.Packages[i];
                if (string.IsNullOrEmpty(q) || p.ShortName.IndexOf(q, StringComparison.OrdinalIgnoreCase) >= 0)
                {
                    list.Add(p);
                }
            }

            LstPackages.ItemsSource = list;
            if (list.Count > 0)
            {
                LstPackages.SelectedIndex = 0;
            }
        }

        private void RefreshSymbolsOrMembers()
        {
            if (_db == null) return;
            string q = TxtSearch.Text == null ? "" : TxtSearch.Text.Trim();
            TxtSearchHint.Visibility = string.IsNullOrEmpty(q) ? Visibility.Visible : Visibility.Collapsed;

            bool searchMembers = RbScopeMembers.IsChecked == true;
            SdkPackage selectedPkg = LstPackages.SelectedItem as SdkPackage;
            IEnumerable<SdkType> source = (selectedPkg != null && selectedPkg.FullName != "*")
                ? (IEnumerable<SdkType>)selectedPkg.Types
                : _db.AllTypes;

            if (RbKindClasses.IsChecked == true) source = source.Where(t => t.Kind == SdkTypeKind.Class);
            else if (RbKindStructs.IsChecked == true) source = source.Where(t => t.Kind == SdkTypeKind.Struct);
            else if (RbKindEnums.IsChecked == true) source = source.Where(t => t.Kind == SdkTypeKind.Enum);

            if (searchMembers)
            {
                LstSymbols.Visibility = Visibility.Collapsed;
                LstMemberHits.Visibility = Visibility.Visible;

                List<MemberSearchHit> hits = new List<MemberSearchHit>();
                if (q.Length >= 2)
                {
                    const int maxHits = 600;
                    foreach (SdkType t in source)
                    {
                        for (int i = 0; i < t.Fields.Count; i++)
                        {
                            SdkField f = t.Fields[i];
                            if (f.IsPadding) continue;
                            if (f.Name.IndexOf(q, StringComparison.OrdinalIgnoreCase) >= 0 ||
                                f.FieldType.IndexOf(q, StringComparison.OrdinalIgnoreCase) >= 0)
                            {
                                hits.Add(new MemberSearchHit
                                {
                                    Owner = t,
                                    MemberKind = "FIELD",
                                    MemberName = f.Name,
                                    Detail = string.Format("{0} @ {1}", f.FieldType, f.OffsetHex)
                                });
                                if (hits.Count >= maxHits) break;
                            }
                        }
                        if (hits.Count >= maxHits) break;

                        for (int i = 0; i < t.Functions.Count; i++)
                        {
                            SdkFunction fn = t.Functions[i];
                            if (fn.Name.IndexOf(q, StringComparison.OrdinalIgnoreCase) >= 0)
                            {
                                hits.Add(new MemberSearchHit
                                {
                                    Owner = t,
                                    MemberKind = "FUNC",
                                    MemberName = fn.Name + "()",
                                    Detail = fn.ReturnType
                                });
                                if (hits.Count >= maxHits) break;
                            }
                        }
                        if (hits.Count >= maxHits) break;
                    }
                }
                LstMemberHits.ItemsSource = hits;
                TxtSymbolsHeader.Text = q.Length < 2
                    ? "NHẬP >= 2 KÝ TỰ ĐỂ TÌM MEMBER"
                    : string.Format("MEMBER HITS ({0}{1})", hits.Count, hits.Count >= 600 ? "+" : "");
            }
            else
            {
                LstMemberHits.Visibility = Visibility.Collapsed;
                LstSymbols.Visibility = Visibility.Visible;

                List<SdkType> filtered = string.IsNullOrEmpty(q)
                    ? source.ToList()
                    : source.Where(t =>
                        t.CppName.IndexOf(q, StringComparison.OrdinalIgnoreCase) >= 0 ||
                        (!string.IsNullOrEmpty(t.UeFullName) && t.UeFullName.IndexOf(q, StringComparison.OrdinalIgnoreCase) >= 0)).ToList();

                LstSymbols.ItemsSource = filtered;
                TxtSymbolsHeader.Text = string.Format("SYMBOLS ({0:N0})", filtered.Count);
            }
        }

        private void SelectType(SdkType type, bool recordHistory)
        {
            if (type == null) return;
            PanelOffsets.Visibility = Visibility.Collapsed;
            PanelInspector.Visibility = Visibility.Visible;

            if (recordHistory && !_suppressNavHistory && _currentType != null && _currentType != type)
            {
                _backStack.Push(_currentType);
                _forwardStack.Clear();
                UpdateNavButtons();
            }

            _currentType = type;

            BadgeDetailKind.Background = type.BadgeBackground;
            TxtDetailKind.Text = type.KindLabel;
            TxtDetailKind.Foreground = type.BadgeForeground;
            TxtDetailName.Text = type.CppName;
            TxtDetailUePath.Text = string.IsNullOrEmpty(type.UeFullName)
                ? string.Format("{0}  ({1})", type.Package, type.SourceFile)
                : string.Format("{0}  •  {1}", type.UeFullName, type.SourceFile);

            TxtMetaSize.Text = "Size: " + type.SizeHex;
            TxtMetaAlign.Text = "Align: " + type.AlignHex;
            TxtMetaFlags.Text = "Flags: " + type.FlagsHex;
            TxtMetaStaticClass.Text = "StaticClass: " + type.StaticClassRva;

            if (!string.IsNullOrEmpty(type.InterfacesText))
            {
                TxtMetaInterfaces.Text = "Interfaces: " + type.InterfacesText;
                TxtMetaInterfaces.Visibility = Visibility.Visible;
            }
            else
            {
                TxtMetaInterfaces.Visibility = Visibility.Collapsed;
            }

            BuildInheritanceBreadcrumbs(type);
            RefreshInspectorMembers();
            TxtRawHeader.Text = type.RawHeaderText ?? "";
        }

        private void BuildInheritanceBreadcrumbs(SdkType type)
        {
            PanelInheritance.Children.Clear();
            if (_db == null) return;

            List<SdkType> chain = new List<SdkType>();
            HashSet<string> visited = new HashSet<string>();
            SdkType cur = type;
            while (cur != null && !visited.Contains(cur.CppName))
            {
                visited.Add(cur.CppName);
                chain.Add(cur);
                if (string.IsNullOrEmpty(cur.SuperName)) break;
                SdkType sup;
                if (!_db.TypesByCppName.TryGetValue(cur.SuperName, out sup))
                {
                    break;
                }
                cur = sup;
            }
            chain.Reverse();

            for (int i = 0; i < chain.Count; i++)
            {
                SdkType node = chain[i];
                if (i > 0)
                {
                    PanelInheritance.Children.Add(new TextBlock
                    {
                        Text = "  ›  ",
                        Foreground = new SolidColorBrush(Color.FromRgb(110, 118, 129)),
                        FontSize = 12,
                        VerticalAlignment = VerticalAlignment.Center
                    });
                }

                bool isLast = (i == chain.Count - 1);
                Button btn = new Button
                {
                    Content = node.CppName,
                    Tag = node,
                    Background = Brushes.Transparent,
                    BorderThickness = new Thickness(0),
                    Padding = new Thickness(4, 2, 4, 2),
                    Cursor = isLast ? Cursors.Arrow : Cursors.Hand,
                    FontSize = 12,
                    FontFamily = new FontFamily("Consolas"),
                    FontWeight = isLast ? FontWeights.Bold : FontWeights.Normal,
                    Foreground = isLast
                        ? new SolidColorBrush(Color.FromRgb(230, 237, 243))
                        : new SolidColorBrush(Color.FromRgb(88, 166, 255))
                };
                if (!isLast)
                {
                    btn.Click += Breadcrumb_Click;
                }
                PanelInheritance.Children.Add(btn);
            }
        }

        private void RefreshInspectorMembers()
        {
            if (_currentType == null) return;
            string mq = TxtMemberFilter.Text == null ? "" : TxtMemberFilter.Text.Trim();
            TxtMemberHint.Visibility = string.IsNullOrEmpty(mq) ? Visibility.Visible : Visibility.Collapsed;

            if (_currentType.Kind == SdkTypeKind.Enum)
            {
                GridClassStruct.Visibility = Visibility.Collapsed;
                DgEnum.Visibility = Visibility.Visible;
                List<SdkEnumEntry> evals = string.IsNullOrEmpty(mq)
                    ? _currentType.EnumEntries
                    : _currentType.EnumEntries.Where(x => x.Name.IndexOf(mq, StringComparison.OrdinalIgnoreCase) >= 0).ToList();
                DgEnum.ItemsSource = evals;
                TxtMemberSummary.Text = string.Format("{0} giá trị", evals.Count);
                return;
            }

            DgEnum.Visibility = Visibility.Collapsed;
            GridClassStruct.Visibility = Visibility.Visible;

            bool hidePad = ChkHidePad.IsChecked == true;
            IEnumerable<SdkField> fields = _currentType.Fields;
            if (hidePad) fields = fields.Where(f => !f.IsPadding);
            if (!string.IsNullOrEmpty(mq))
            {
                fields = fields.Where(f =>
                    f.Name.IndexOf(mq, StringComparison.OrdinalIgnoreCase) >= 0 ||
                    f.FieldType.IndexOf(mq, StringComparison.OrdinalIgnoreCase) >= 0 ||
                    f.OffsetHex.IndexOf(mq, StringComparison.OrdinalIgnoreCase) >= 0);
            }
            List<SdkField> fieldList = fields.ToList();
            DgFields.ItemsSource = fieldList;

            List<SdkFunction> funcList = string.IsNullOrEmpty(mq)
                ? _currentType.Functions
                : _currentType.Functions.Where(fn =>
                    fn.Name.IndexOf(mq, StringComparison.OrdinalIgnoreCase) >= 0 ||
                    fn.ReturnType.IndexOf(mq, StringComparison.OrdinalIgnoreCase) >= 0).ToList();
            DgFunctions.ItemsSource = funcList;

            if (_currentType.Functions.Count == 0)
            {
                RowFunctions.Height = new GridLength(0);
                SplitFuncs.Visibility = Visibility.Collapsed;
                DgFunctions.Visibility = Visibility.Collapsed;
            }
            else
            {
                if (RowFunctions.Height.Value == 0) RowFunctions.Height = new GridLength(1, GridUnitType.Star);
                SplitFuncs.Visibility = Visibility.Visible;
                DgFunctions.Visibility = Visibility.Visible;
            }

            TxtMemberSummary.Text = string.Format("{0} fields  •  {1} functions", fieldList.Count, funcList.Count);
        }

        private void UpdateNavButtons()
        {
            BtnNavBack.IsEnabled = _backStack.Count > 0;
            BtnNavForward.IsEnabled = _forwardStack.Count > 0;
        }

        private void CopyToClipboard(string text, string label)
        {
            if (string.IsNullOrEmpty(text)) return;
            Clipboard.SetText(text);
            TxtStatusRight.Text = "Đã copy " + label;
        }

        private void Breadcrumb_Click(object sender, RoutedEventArgs e)
        {
            Button btn = sender as Button;
            SdkType target = btn != null ? (btn.Tag as SdkType) : null;
            if (target != null)
            {
                SelectType(target, true);
            }
        }

        private void FieldType_Click(object sender, MouseButtonEventArgs e)
        {
            if (_db == null) return;
            TextBlock tb = sender as TextBlock;
            SdkField field = tb != null ? (tb.DataContext as SdkField) : null;
            if (field != null && !string.IsNullOrEmpty(field.NavigableTypeName))
            {
                SdkType target;
                if (_db.TypesByCppName.TryGetValue(field.NavigableTypeName, out target))
                {
                    SelectType(target, true);
                }
            }
        }

        private void LstPackages_SelectionChanged(object sender, SelectionChangedEventArgs e)
        {
            RefreshSymbolsOrMembers();
        }

        private void LstSymbols_SelectionChanged(object sender, SelectionChangedEventArgs e)
        {
            SdkType t = LstSymbols.SelectedItem as SdkType;
            if (t != null) SelectType(t, true);
        }

        private void LstMemberHits_SelectionChanged(object sender, SelectionChangedEventArgs e)
        {
            MemberSearchHit hit = LstMemberHits.SelectedItem as MemberSearchHit;
            if (hit != null && hit.Owner != null)
            {
                SelectType(hit.Owner, true);
            }
        }

        private void TxtSearch_TextChanged(object sender, TextChangedEventArgs e)
        {
            RefreshSymbolsOrMembers();
        }

        private void TxtPkgFilter_TextChanged(object sender, TextChangedEventArgs e)
        {
            RefreshPackagesList();
        }

        private void TxtMemberFilter_TextChanged(object sender, TextChangedEventArgs e)
        {
            RefreshInspectorMembers();
        }

        private void FilterChanged(object sender, RoutedEventArgs e)
        {
            if (IsLoaded) RefreshSymbolsOrMembers();
        }

        private void ChkHidePad_Changed(object sender, RoutedEventArgs e)
        {
            if (IsLoaded) RefreshInspectorMembers();
        }

        private void BtnClearSearch_Click(object sender, RoutedEventArgs e)
        {
            TxtSearch.Text = "";
            TxtSearch.Focus();
        }

        private void BtnNavBack_Click(object sender, RoutedEventArgs e)
        {
            if (_backStack.Count == 0) return;
            if (_currentType != null) _forwardStack.Push(_currentType);
            SdkType prev = _backStack.Pop();
            _suppressNavHistory = true;
            SelectType(prev, false);
            _suppressNavHistory = false;
            UpdateNavButtons();
        }

        private void BtnNavForward_Click(object sender, RoutedEventArgs e)
        {
            if (_forwardStack.Count == 0) return;
            if (_currentType != null) _backStack.Push(_currentType);
            SdkType next = _forwardStack.Pop();
            _suppressNavHistory = true;
            SelectType(next, false);
            _suppressNavHistory = false;
            UpdateNavButtons();
        }

        private void BtnCopyRaw_Click(object sender, RoutedEventArgs e)
        {
            if (_currentType != null)
            {
                CopyToClipboard(_currentType.RawHeaderText, _currentType.CppName + " C++");
            }
        }

        private void BtnCopyOffsets_Click(object sender, RoutedEventArgs e)
        {
            if (_currentType == null) return;
            StringBuilder sb = new StringBuilder();
            sb.AppendFormat("// {0} (Size={1})\n", _currentType.CppName, _currentType.SizeHex);
            for (int i = 0; i < _currentType.Fields.Count; i++)
            {
                SdkField f = _currentType.Fields[i];
                if (f.IsPadding) continue;
                sb.AppendFormat("constexpr uint32_t {0}_{1} = {2}; // {3}\n",
                    _currentType.CppName, f.Name, f.OffsetHex, f.FieldType);
            }
            CopyToClipboard(sb.ToString(), _currentType.CppName + " offsets");
        }

        private void DgFields_MouseDoubleClick(object sender, MouseButtonEventArgs e)
        {
            SdkField f = DgFields.SelectedItem as SdkField;
            if (f != null && _currentType != null)
            {
                CopyToClipboard(
                    string.Format("constexpr uint32_t {0}_{1} = {2}; // {3}", _currentType.CppName, f.Name, f.OffsetHex, f.FieldType),
                    f.Name + " (" + f.OffsetHex + ")");
            }
        }

        private void DgFunctions_MouseDoubleClick(object sender, MouseButtonEventArgs e)
        {
            SdkFunction fn = DgFunctions.SelectedItem as SdkFunction;
            if (fn != null)
            {
                CopyToClipboard(fn.RawSignature, fn.Name + "()");
            }
        }

        private void DgOffsets_MouseDoubleClick(object sender, MouseButtonEventArgs e)
        {
            SdkOffsetEntry ent = DgOffsets.SelectedItem as SdkOffsetEntry;
            if (ent != null)
            {
                CopyToClipboard(ent.ValueHex, ent.Name + " = " + ent.ValueHex);
            }
        }

        private void BtnShowOffsets_Click(object sender, RoutedEventArgs e)
        {
            PanelInspector.Visibility = Visibility.Collapsed;
            PanelOffsets.Visibility = Visibility.Visible;
        }

        private void BtnCloseOffsets_Click(object sender, RoutedEventArgs e)
        {
            PanelOffsets.Visibility = Visibility.Collapsed;
            PanelInspector.Visibility = Visibility.Visible;
        }

        private async void BtnOpenSdk_Click(object sender, RoutedEventArgs e)
        {
            using (System.Windows.Forms.FolderBrowserDialog dlg = new System.Windows.Forms.FolderBrowserDialog())
            {
                dlg.Description = "Chọn thư mục Unreal Engine SDK chứa *.hpp";
                if (_db != null && Directory.Exists(_db.SdkDirectory))
                {
                    dlg.SelectedPath = _db.SdkDirectory;
                }
                if (dlg.ShowDialog() == System.Windows.Forms.DialogResult.OK)
                {
                    RbModeExplorer.IsChecked = true;
                    await LoadSdkAsync(dlg.SelectedPath);
                }
            }
        }

        private async void BtnReload_Click(object sender, RoutedEventArgs e)
        {
            if (_db != null)
            {
                await LoadSdkAsync(_db.SdkDirectory);
            }
        }

        private void Window_PreviewKeyDown(object sender, KeyEventArgs e)
        {
            if (e.Key == Key.F && (Keyboard.Modifiers & ModifierKeys.Control) == ModifierKeys.Control)
            {
                RbModeExplorer.IsChecked = true;
                TxtSearch.Focus();
                TxtSearch.SelectAll();
                e.Handled = true;
            }
        }

        private void BtnMinimize_Click(object sender, RoutedEventArgs e)
        {
            WindowState = WindowState.Minimized;
        }

        private void BtnMaximize_Click(object sender, RoutedEventArgs e)
        {
            WindowState = (WindowState == WindowState.Maximized) ? WindowState.Normal : WindowState.Maximized;
        }

        private void BtnClose_Click(object sender, RoutedEventArgs e)
        {
            Close();
        }
    }
}
