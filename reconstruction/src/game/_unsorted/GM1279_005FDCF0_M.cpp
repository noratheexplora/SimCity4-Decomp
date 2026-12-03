//@@block 005FDCF0
struct G1279Rf_005FDCF0 { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct G1279Ar_005FDCF0 {
    G1279Rf_005FDCF0 *p;
    G1279Ar_005FDCF0 &operator=(const G1279Ar_005FDCF0 &o)
    {
        if (&o != this) {
            G1279Rf_005FDCF0 *n = o.p;
            G1279Rf_005FDCF0 *old = p;
            if (n != old) {
                if (n) n->AddRef();
                p = n;
                if (old) old->Release();
            }
        }
        return *this;
    }
};
struct G1279P_005FDCF0 { int a; G1279Ar_005FDCF0 r; G1279P_005FDCF0 &operator=(const G1279P_005FDCF0 &o); };
#pragma code_seg(".text$005FDCF0")
G1279P_005FDCF0 &G1279P_005FDCF0::operator=(const G1279P_005FDCF0 &o)
{
    a = o.a;
    r = o.r;
    return *this;
}
#pragma code_seg()



