struct G148_Ch_0041E1C0 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28(); virtual void c29(); virtual void c30(); virtual void c31(); virtual void c32(); virtual void c33(); virtual void c34(); virtual void c35(); virtual void c36(); virtual void c37(); virtual void c38(); virtual void c39(); virtual void c40(); virtual void c41(); virtual void c42(); virtual void c43(); virtual void c44(); virtual void c45(); virtual void c46(); virtual void c47(); virtual void c48(); virtual void c49(); virtual void c50(); virtual void c51(); virtual void c52(); virtual void c53(); virtual void c54(); virtual void c55(); virtual void c56(); virtual void c57(); virtual void c58(); virtual void c59(); virtual void c60(); virtual void c61(); virtual void c62(); virtual void c63(); virtual void c64(); virtual void c65(); virtual void c66(); virtual void c67(); virtual void Set(int a,int b); };
struct G148_W_0041E1C0 { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual G148_Ch_0041E1C0* Find(unsigned id); };
struct G148_B_0041E1C0 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual G148_W_0041E1C0* Win(); };
struct G148_A_0041E1C0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual G148_B_0041E1C0* Bk(); };
struct G148_U_0041E1C0 { virtual void u0(); virtual void u1(); virtual void Rel(); };
struct G148_C_0041E1C0 {
    char pad[0xc];
    G148_U_0041E1C0* f0c;
    int f10, f14;
    G148_A_0041E1C0* f18;
    char pad2[0x58-0x1c];
    int f58;
    void Fn_0041D4D0(int);
    void Fn_0041DE20();
    void F();
};
#pragma code_seg(".text$0041E1C0")
void G148_C_0041E1C0::F()
{
    G148_W_0041E1C0* w = f18->Bk()->Win();
    G148_Ch_0041E1C0* c;
    c = w->Find(0xaa15ef06); if (c) c->Set(1, 0);
    c = w->Find(0x2a1d96b1); if (c) c->Set(1, 0);
    c = w->Find(0x6a15c767); if (c) c->Set(1, 1);
    Fn_0041D4D0(f10);
    if (f0c) {
        G148_U_0041E1C0* t = f0c;
        f0c = 0;
        t->Rel();
    }
    f10 = f14 = -1;
    Fn_0041DE20();
    f58 = 0;
}
#pragma code_seg()
