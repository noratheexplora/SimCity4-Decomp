struct U_004731D0_004731D0 { virtual void v0_004731D0(); virtual void AddRef(); virtual void Release(); };
struct Ref_004731D0_004731D0 {
    U_004731D0_004731D0 *p;
    Ref_004731D0_004731D0 &operator=(const Ref_004731D0_004731D0 &o)
    {
        if (&o != this)
        {
            U_004731D0_004731D0 *n = o.p;
            U_004731D0_004731D0 *old = p;
            if (n != old)
            {
                if (n)
                    n->AddRef();
                p = n;
                if (old)
                    old->Release();
            }
        }
        return *this;
    }
};
struct Pair_004731D0_004731D0 {
    Ref_004731D0_004731D0 a, b;
    Pair_004731D0_004731D0 &operator=(const Pair_004731D0_004731D0 &o);
};
#pragma code_seg(".text$004731D0")
Pair_004731D0_004731D0 &Pair_004731D0_004731D0::operator=(const Pair_004731D0_004731D0 &o)
{
    a = o.a;
    b = o.b;
    return *this;
}
#pragma code_seg()
