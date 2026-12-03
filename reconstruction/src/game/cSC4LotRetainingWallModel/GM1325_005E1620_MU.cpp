//@@block 005E1620
struct G1325K_005E1620_005E1620 { unsigned type, group, inst; };
struct G1325O_005E1620_005E1620 { virtual void v0_005E1620(); virtual void v1_005E1620(); virtual void v2_005E1620(); virtual void v3(); virtual void v4(); virtual void v5_005E1620(); virtual void Get(G1325K_005E1620_005E1620 *key, void *out); };
struct G1325Sw_005E1620_005E1620 {
    virtual void s0_005E1620(); virtual void s1(); virtual void s2(); virtual void s3_005E1620(); virtual void s4_005E1620();
    virtual void Get(unsigned a, unsigned b, void *out);
};
struct G1325P_005E1620_005E1620 { G1325O_005E1620_005E1620 *p; void Dtor_004495c0(); };
struct G1325T_005E1620_005E1620 { void Dtor_008090e0(); };
struct G1325H_005E1620_005E1620 { G1325T_005E1620_005E1620 *p; };
G1325Sw_005E1620_005E1620 *__cdecl G1325F_008793ec_005E1620();
struct G1325_005E1620_005E1620 {
    char pad[0x84];
    unsigned a84[5];
    G1325H_005E1620_005E1620 h98;
    void SetupTextures(int a, int idx);
};
#pragma code_seg(".text$005E1620")
void G1325_005E1620_005E1620::SetupTextures(int a, int idx)
{
    int i = idx;
    if (a != idx) {
        G1325P_005E1620_005E1620 *b = (G1325P_005E1620_005E1620 *)&idx;
        b->p = 0;
        G1325Sw_005E1620_005E1620 *w = G1325F_008793ec_005E1620();
        if (w) w->Get(0x1ac0e11a, 0xfac0e219, b);
        if (h98.p) { h98.p->Dtor_008090e0(); h98.p = 0; }
        if (a84[i]) {
            G1325K_005E1620_005E1620 k;
            k.type = 0x7ab50e44;
            k.group = 0x891b0e1a;
            k.inst = a84[i];
            b->p->Get(&k, &h98);
            if (!h98.p) { { G1325O_005E1620_005E1620 *pp = b->p; unsigned v = i + 0x695c00c6; a84[i] = v; k.inst = v; pp->Get(&k, &h98); } }
        }
        b->Dtor_004495c0();
    }
}
#pragma code_seg()

