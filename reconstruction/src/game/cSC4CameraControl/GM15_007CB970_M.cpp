struct G15R { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G15S { int a,b,c; G15R *p; void Shut(); };
#pragma code_seg(".text$007CB970")
void G15S::Shut() { if (p) { p->Rel(); p = 0; } }
#pragma code_seg()
