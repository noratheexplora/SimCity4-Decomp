// stdcall forwarding wrappers to two cdecl helpers (0x009EC530, 0x009EC580); same shape as src/AlphaGS_wrap.cpp
void __cdecl H9EC530_009EC5E0_009EC5E0_009EC5E0(int a, int b, int c, int d);
void __cdecl H9EC580_009EC5E0_009EC5E0_009EC5E0(int a, int b, int c, int d);
#pragma code_seg(".text$009EC5E0")
void __stdcall W9EC5E0_009EC5E0_009EC5E0_009EC5E0(int a, int b, int c, int d) { H9EC530_009EC5E0_009EC5E0_009EC5E0(a, b, c, d); }
#pragma code_seg(".text$009EC600")
void __stdcall W9EC600_009EC5E0_009EC5E0_009EC5E0(int a, int b, int c, int d) { H9EC580_009EC5E0_009EC5E0_009EC5E0(a, b, c, d); }
#pragma code_seg()
