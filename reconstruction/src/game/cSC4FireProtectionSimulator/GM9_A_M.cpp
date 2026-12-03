struct cSC4WinMiniMap { bool GZOnMouseDownR(int a, int b, unsigned c); };
struct cSC4FireProtectionSimulator { bool GetDispatchAutomataProperties(unsigned t); };
struct cSC4View3DWin { void DisplayTerrainPickDebugString(int a, int b); };

#pragma code_seg(".text$0049C7B0")
bool cSC4WinMiniMap::GZOnMouseDownR(int, int, unsigned) { return true; }
#pragma code_seg(".text$006ACFA0")
bool cSC4FireProtectionSimulator::GetDispatchAutomataProperties(unsigned t) { return t == 1; }
#pragma code_seg(".text$006F7DC0")
void cSC4View3DWin::DisplayTerrainPickDebugString(int, int) {}
#pragma code_seg()
