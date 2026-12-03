struct G123_I_006492D0 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G123_PL_006492D0 {
    char pad[0x4c];
    G123_I_006492D0 *p4c;
    G123_I_006492D0 *p50;
    bool b54;
    void SetConnectedPoles(G123_I_006492D0 *a, G123_I_006492D0 *b, bool c);
};
#pragma code_seg(".text$006492D0")
void G123_PL_006492D0::SetConnectedPoles(G123_I_006492D0 *a, G123_I_006492D0 *b, bool c)
{
    if (a)
        a->AddRef();
    if (p4c)
        p4c->Release();
    p4c = a;
    if (b)
        b->AddRef();
    if (p50)
        p50->Release();
    p50 = b;
    b54 = c;
}
#pragma code_seg()
