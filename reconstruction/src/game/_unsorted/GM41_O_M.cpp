extern "C" __declspec(dllimport) void * __stdcall CreateMutexA(void *, int, const char *);
extern void *DAT_00B50B40;
#pragma code_seg(".text$00868860")
void G41_00868860() { DAT_00B50B40 = CreateMutexA(0, 0, 0); }
#pragma code_seg()
