struct G200St_005E2B40 {
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void S1C(short *p);
    virtual void S20(void *p);
    virtual void S24(void *p);
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual bool S48();
};
struct G200R_005E2B40 { virtual void v0(); virtual void v1(); virtual void Release(); };
void __cdecl G200V_005DA550(G200St_005E2B40 *s, void *v);
void __cdecl G200W_005D9730(G200St_005E2B40 *s, unsigned id, void *pp, int f);
struct G200_005E2B40 {
    char pad0[0x30]; int f30; G200R_005E2B40 *p34; unsigned f38; unsigned f3c[4]; char v4c[12]; char v58[12];
    bool ReadOcc_005E8D60(G200St_005E2B40 *s);
    bool Read(G200St_005E2B40 *s);
};
#pragma code_seg(".text$005E2B40")
bool G200_005E2B40::Read(G200St_005E2B40 *s)
{
    short ver;
    s->S1C(&ver);
    if (ver != 2) return false;
    if (ReadOcc_005E8D60(s)) {
        s->S24(&f30);
        s->S20(&f38);
        for (unsigned i = 0; i < 4; i++) {
            s->S20(&f3c[i]);
            if (f3c[i]) f38 |= 1 << i;
        }
        G200V_005DA550(s, v4c);
        G200V_005DA550(s, v58);
        if (p34) {
            G200R_005E2B40 *r = p34;
            p34 = 0;
            r->Release();
        }
        G200W_005D9730(s, 0xe818fced, &p34, 0);
    }
    return !s->S48();
}
#pragma code_seg()
