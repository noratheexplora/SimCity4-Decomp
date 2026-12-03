struct G143W_005DA480 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void PutByte(unsigned char v);
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void PutInt(unsigned v);
    virtual void PutInt2(unsigned v);
};
struct G143D_005DA480 { unsigned char b; unsigned char pad[3]; unsigned a, c, d, e, f, g, h; };
#pragma code_seg(".text$005DA480")
G143W_005DA480 &__cdecl G143Out_005DA480(G143W_005DA480 &s, const G143D_005DA480 &v)
{
    s.PutByte(v.b);
    s.PutInt(v.a);
    s.PutInt(v.c);
    s.PutInt2(v.d);
    s.PutInt(v.e);
    s.PutInt(v.f);
    s.PutInt(v.g);
    s.PutInt(v.h);
    return s;
}
#pragma code_seg()
