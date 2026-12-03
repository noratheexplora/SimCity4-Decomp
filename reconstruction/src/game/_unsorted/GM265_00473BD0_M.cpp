struct G265I_00473BD0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int a, int b, int c); };
struct G265P_00473BD0 { int a; G265I_00473BD0* o; };
#pragma code_seg(".text$00473BD0")
bool G265F(int x, G265P_00473BD0* p) { p->o->v3(p->a, 3, x); return true; }
#pragma code_seg()
