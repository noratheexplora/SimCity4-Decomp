struct G39N { int a; int b; char pad[0x20]; int f; };
#pragma code_seg(".text$00473B50")
bool __stdcall F00473B50(G39N *p, int m) { if (p) return (p->f & m) == m; return false; }
#pragma code_seg()
