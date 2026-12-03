#include <windows.h>
extern char DAT_00b508e4, DAT_00b508e5;
extern HANDLE DAT_00b52870;
extern DWORD DAT_00b52874;
DWORD WINAPI ThreadProc_0086abc0(LPVOID);
#pragma code_seg(".text$00869B10")
void F_00869b10()
{
    DAT_00b508e4 = 1;
    DAT_00b508e5 = 1;
    DAT_00b52870 = CreateThread(0, 0, ThreadProc_0086abc0, 0, 0, &DAT_00b52874);
    SetThreadPriority(DAT_00b52870, 0xf);
}
#pragma code_seg()
