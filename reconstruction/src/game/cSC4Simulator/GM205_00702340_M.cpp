struct G205_S_00702340 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void R8(unsigned char *p);
    virtual void v6();
    virtual void R16(unsigned short *p);
    virtual void R32(unsigned *p);
    virtual void R9(void *p);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool Err();
};
struct G205_T_00702340 { int a[6]; void Ctor_0088FEDF(int n); void Dtor_00A6D837(); };
void __cdecl G205_RB_005D9FA0(G205_S_00702340 *s, void *p);
void __cdecl G205_RT_005DA1C0(G205_S_00702340 *s, G205_T_00702340 *t);
void __cdecl G205_RD_005DA170(G205_S_00702340 *s, void *p);
struct G205_O_00702340 {
    char pad[0x29];
    unsigned char b29, b2a, b2b;
    unsigned d2c;
    char pad2[0x38 - 0x30];
    unsigned d38, d3c;
    char pad3[0x74 - 0x40];
    unsigned char d74[0x38];
    unsigned d_ac[11];
    unsigned char bl[11];
    bool Read(G205_S_00702340 *ps);
};
#pragma code_seg(".text$00702340")
bool G205_O_00702340::Read(G205_S_00702340 *ps)
{
    G205_S_00702340 *s = *(G205_S_00702340 * volatile *)&ps;
    unsigned short &ver = *(unsigned short *)&ps;
    s->R16(&ver);
    if (ver > 4) return false;
    s->R8(&b29);
    s->R8(&b2a);
    s->R32(&d2c);
    s->R32(&d38);
    s->R32(&d3c);
    s->R9(d74);
    for (int i = 0; i < 11; i++) {
        s->R9(&d_ac[i]);
        G205_RB_005D9FA0(s, &bl[i]);
    }
    if (ver < 4) {
        G205_T_00702340 t;
        t.Ctor_0088FEDF(4);
        G205_RT_005DA1C0(s, &t);
        t.Dtor_00A6D837();
    }
    G205_RD_005DA170(s, (char *)this + 0xe4);
    return !s->Err();
}
#pragma code_seg()
