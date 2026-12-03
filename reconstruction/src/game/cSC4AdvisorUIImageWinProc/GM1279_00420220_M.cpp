//@@block 00420220
struct G1279U_00420220 { virtual void q(); virtual void AddRef(); virtual void Release(); };
struct G1279T_00420220 : virtual G1279U_00420220 { virtual void t0(); };
struct G1279Ar_00420220 { G1279T_00420220 *p; G1279Ar_00420220 &operator=(const G1279Ar_00420220 &o); };
#pragma code_seg(".text$00420220")
G1279Ar_00420220 &G1279Ar_00420220::operator=(const G1279Ar_00420220 &o)
{
    if (&o != this) {
        G1279T_00420220 *n = o.p;
        G1279T_00420220 *old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
    return *this;
}
#pragma code_seg()



