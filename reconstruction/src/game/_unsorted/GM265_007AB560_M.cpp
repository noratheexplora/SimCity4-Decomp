struct G265R_007AB560 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G265Y_007AB560 { char pad[0xd8]; G265R_007AB560* r; void F(); };
void __fastcall G265Base(G265Y_007AB560*);
#pragma code_seg(".text$007AB560")
void G265Y_007AB560::F() { if (r) { G265R_007AB560* t = r; r = 0; t->Rel(); } G265Base(this); }
#pragma code_seg()
