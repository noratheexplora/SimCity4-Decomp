void* __cdecl GM55A_0049CAF0(unsigned n);
struct GM55B_0049CAF0 { void* f(unsigned n); };
#pragma code_seg(".text$0049CAF0")
void* GM55B_0049CAF0::f(unsigned n) { if (n) return GM55A_0049CAF0(n*2); return 0; }
#pragma code_seg()
