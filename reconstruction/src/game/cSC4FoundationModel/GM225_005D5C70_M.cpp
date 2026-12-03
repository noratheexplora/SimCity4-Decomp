struct G225O_005D5C70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Get(unsigned id, void* out); };
struct G225Sw_005D5C70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void Get(unsigned a, unsigned b, void* out);
};
struct G225P_005D5C70 { G225O_005D5C70* p; void Dtor_004495c0(); };
struct G225T_005D5C70 { void Dtor_008090e0(); };
struct G225H_005D5C70 { G225T_005D5C70* p; };
G225Sw_005D5C70* __cdecl G225F_008793ec();
struct G225_005D5C70 {
    char pad[0x5c];
    unsigned a5c[5];
    G225H_005D5C70 h70;
    char pad2[0x1f8 - 0x74];
    unsigned a1f8[5];
    G225H_005D5C70 h20c;
    void Setup(int a, int idx);
};
#pragma code_seg(".text$005D5C70")
void G225_005D5C70::Setup(int a, int idx)
{
    int i = idx;
    if (a != idx) {
        G225P_005D5C70* b = (G225P_005D5C70*)&idx;
        b->p = 0;
        G225Sw_005D5C70* w = G225F_008793ec();
        if (w) w->Get(0x1ac0e11a, 0xfac0e219, b);
        if (h70.p) { h70.p->Dtor_008090e0(); h70.p = 0; }
        if (a5c[i]) {
            b->p->Get(a5c[i], &h70);
            if (!h70.p) { { G225O_005D5C70* pp = b->p; unsigned v = i + 0x69f20000; a5c[i] = v; pp->Get(v, &h70); } }
        }
        if (h20c.p) { h20c.p->Dtor_008090e0(); h20c.p = 0; }
        if (a1f8[i]) {
            b->p->Get(a1f8[i], &h20c);
            if (!h20c.p) { { G225O_005D5C70* pp = b->p; unsigned v = i + 0x912220f; a1f8[i] = v; pp->Get(v, &h20c); } }
        }
        b->Dtor_004495c0();
    }
}
#pragma code_seg()
