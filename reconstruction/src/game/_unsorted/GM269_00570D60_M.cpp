struct G269O_00570D60 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct G269I_00570D60 {
    char b[0x34];
    void Assign_0056D7F0(const G269I_00570D60 *o);
};
struct G269E_00570D60 {
    G269O_00570D60 *p;
    G269I_00570D60 in;
    char flag;
    char pad[3];
    G269E_00570D60 &operator=(const G269E_00570D60 &o)
    {
        if (&o != this) {
            G269O_00570D60 *n = o.p;
            G269O_00570D60 *old = p;
            if (n != old) {
                if (n) n->AddRef();
                p = n;
                if (old) old->Release();
            }
        }
        in.Assign_0056D7F0(&o.in);
        flag = o.flag;
        return *this;
    }
};
#pragma code_seg(".text$00570D60")
G269E_00570D60 *__cdecl G269Copy_00570D60(G269E_00570D60 *first, G269E_00570D60 *last, G269E_00570D60 *dst)
{
    for (int n = last - first; n > 0; --n) {
        *dst = *first;
        ++first; ++dst;
    }
    return dst;
}
#pragma code_seg()
