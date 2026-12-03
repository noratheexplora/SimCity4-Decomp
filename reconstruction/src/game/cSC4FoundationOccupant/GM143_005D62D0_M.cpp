struct G143R_005D62D0 {
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3();
    virtual void GetByte(unsigned char *v);
    virtual void w5(); virtual void w6();
    virtual void GetShort(unsigned short *v);
    virtual void w8();
    virtual void GetInt(int *v);
    virtual void w10(); virtual void w11();
    virtual void GetInt2(int *v);
    virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17();
    virtual char Err();
};
void __cdecl G143A_005DA550(G143R_005D62D0 *s, void *p);
struct G143_005D62D0 {
    char pad[0x30]; int f30; int f34; char f38[0xc]; char f44[0xc]; unsigned char f50; unsigned char f51;
    char Base_005E8D60(G143R_005D62D0 *s);
    bool F(G143R_005D62D0 *s);
};
#pragma code_seg(".text$005D62D0")
bool G143_005D62D0::F(G143R_005D62D0 *s)
{
    unsigned short v;
    s->GetShort(&v);
    if (v != 2) return false;
    if (Base_005E8D60(s)) {
        s->GetInt(&f30);
        s->GetInt2(&f34);
        G143A_005DA550(s, f38);
        G143A_005DA550(s, f44);
        s->GetByte(&f50);
        s->GetByte(&f51);
    }
    return !s->Err();
}
#pragma code_seg()
