struct G39R { int v; };
int __stdcall F00662840(int);
#pragma code_seg(".text$00662A00")
G39R * __stdcall F00662A00(G39R *r, int x) { r->v = F00662840(x); return r; }
#pragma code_seg()
