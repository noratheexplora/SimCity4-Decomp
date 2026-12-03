//@@block 00602730
struct I_602730_00602730 { virtual int q0_00602730(); virtual void AddRef(); virtual void Release(); };
struct R_602730_00602730 {
    I_602730_00602730 *p;
    R_602730_00602730(const R_602730_00602730 &r) { p = r.p; if (p) p->AddRef(); }
    ~R_602730_00602730() { if (p) p->Release(); }
    R_602730_00602730 &operator=(const R_602730_00602730 &r)
    {
        if (&r != this)
        {
            I_602730_00602730 *n = r.p;
            I_602730_00602730 *o = p;
            if (n != o)
            {
                if (n) n->AddRef();
                p = n;
                if (o) o->Release();
            }
        }
        return *this;
    }
};
#pragma code_seg(".text$00602730")
void Swap_602730_00602730(R_602730_00602730 &a, R_602730_00602730 &b)
{
    R_602730_00602730 t(a);
    a = b;
    b = t;
}
#pragma code_seg()



