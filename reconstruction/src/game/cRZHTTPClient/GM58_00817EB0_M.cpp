void *__cdecl New_0090CF54(unsigned n);
struct G58_00817EB0 { void *Alloc(unsigned n, int u); };
#pragma code_seg(".text$00817EB0")
void *G58_00817EB0::Alloc(unsigned n, int u) { if (n) return New_0090CF54(n * 24); return 0; }
#pragma code_seg()
