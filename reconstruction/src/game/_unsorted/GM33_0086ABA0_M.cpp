__declspec(dllimport) int __stdcall G33A();
__declspec(dllimport) void __stdcall G33B();
#pragma code_seg(".text$0086ABA0")
void __stdcall G33C() { if (!G33A()) G33B(); }
#pragma code_seg()
