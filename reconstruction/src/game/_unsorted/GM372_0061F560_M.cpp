struct M61F560_0061F560 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual unsigned Type(); };
struct H61F560_0061F560 { virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4(); virtual void h5(); virtual void h6(); virtual void h7(); virtual void h8(); virtual bool Handle(int); };
struct T61F560_0061F560 { char pad[0xc]; int f; bool Msg(M61F560_0061F560 *m); };
#pragma code_seg(".text$0061F560")
bool T61F560_0061F560::Msg(M61F560_0061F560 *m)
{
    if (m->Type() == 0xc772bf98)
        return ((H61F560_0061F560 *)((char *)m - 4))->Handle(f);
    return false;
}
#pragma code_seg()
