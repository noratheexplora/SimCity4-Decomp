void* __cdecl GM55A_00459D80(unsigned n);
struct GM55B_00459D80 { void* f(unsigned n); };
#pragma code_seg(".text$00459D80")
void* GM55B_00459D80::f(unsigned n) { if (n) return GM55A_00459D80(n); return 0; }
#pragma code_seg()
