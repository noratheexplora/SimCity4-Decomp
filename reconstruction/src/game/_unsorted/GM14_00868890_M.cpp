extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
extern void* DAT_00b50b40;
#pragma code_seg(".text$00868890")
void G14Lock() { WaitForSingleObject(DAT_00b50b40, 0xffffffff); }
#pragma code_seg()
