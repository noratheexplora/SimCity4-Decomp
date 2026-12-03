struct G95T_004BB9E0 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G95P_004BB9E0 { G95T_004BB9E0 *p; G95P_004BB9E0() : p(0) {} ~G95P_004BB9E0() { if (p) p->Rel(); } };
struct G95X_004BB9E0 { char pad[0x60]; G95P_004BB9E0 ptr; };
G95X_004BB9E0 *__cdecl G95G_004BB9E0();
#pragma code_seg(".text$004BB9E0")
G95T_004BB9E0 *__cdecl G95F_004BB9E0()
{
    G95X_004BB9E0 *o = G95G_004BB9E0();
    return (o ? o->ptr : G95P_004BB9E0()).p;
}
#pragma code_seg()
