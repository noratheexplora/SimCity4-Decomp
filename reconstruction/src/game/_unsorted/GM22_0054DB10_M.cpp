struct G22Rf { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct G22Ar { G22Rf *p; G22Ar &operator=(const G22Ar &o); };
#pragma code_seg(".text$0054DB10")
G22Ar &G22Ar::operator=(const G22Ar &o)
{
    if (&o != this) {
        G22Rf *n = o.p;
        G22Rf *old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
    return *this;
}
#pragma code_seg()
