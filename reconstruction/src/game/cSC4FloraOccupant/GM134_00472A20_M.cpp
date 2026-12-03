struct G134S_00472A20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void S10(void *p); virtual void S14(void *p); virtual void v6();
    virtual int S1C(unsigned short *p); virtual void v8();
    virtual void S24(void *p);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool S48();
};
void __cdecl G134_Rd_005DA550(G134S_00472A20 *s, void *p);
struct G134C_00472A20 {
    char pad[0x30];
    char f30[4];
    char f34[4];
    char f38[12];
    char f44[4];
    char f48[8];
    char f50;
    char f51;
    bool G_005E8D60(G134S_00472A20 *s);
    bool F(G134S_00472A20 *s);
};
#pragma code_seg(".text$00472A20")
bool G134C_00472A20::F(G134S_00472A20 *s)
{
    unsigned short t;
    s->S1C(&t);
    if (t != 3) return false;
    if (G_005E8D60(s)) {
        s->S24(f30);
        G134_Rd_005DA550(s, f38);
        s->S24(f44);
        s->S24(f48);
        s->S10(&f50);
        s->S14(&f51);
        s->S24(f34);
    }
    return !s->S48();
}
#pragma code_seg()
