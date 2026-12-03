struct G156S_005D97A0 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual void d6(); virtual void d7(); virtual void d8();
    virtual void Read(unsigned *p);
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17();
    virtual bool Fail();
};
struct G156R_005D97A0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual bool Get(unsigned *key, unsigned iid, void **out, int a, int b); };
extern G156R_005D97A0 *DAT_00b43ca8;
#pragma code_seg(".text$005D97A0")
bool __cdecl G156_005D97A0(G156S_005D97A0 *s, unsigned iid, void **out)
{
    unsigned a, b, c;
    s->Read(&a);
    s->Read(&b);
    s->Read(&c);
    if (!s->Fail()) { unsigned k[3]; k[0]=a; k[1]=b; k[2]=c; return DAT_00b43ca8->Get(k, iid, out, 0, 0); }
    return false;
}
#pragma code_seg()
