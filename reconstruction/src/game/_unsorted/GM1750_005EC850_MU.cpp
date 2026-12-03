//@@block 005EC850
typedef void (__cdecl *CB5ec)(unsigned short *, unsigned, unsigned);
struct V5ec_005EC850 {
    unsigned short *b, *e, *c;
    unsigned size() const { return e - b; }
    void FUN_00465710(unsigned n, const unsigned short *v);
};
struct C5ec_005EC850 { char pad[0xc]; int f0c; char pad2[0x1c]; V5ec_005EC850 v; unsigned f38; CB5ec cb_005EC850; unsigned short *F(int n); };
#pragma code_seg(".text$005EC850")
unsigned short *C5ec_005EC850::F(int n)
{
    int add = f0c * n;
    unsigned need = f38 + add;
    if (v.size() < need)
    {
        unsigned old = v.size();
        unsigned short z = 0;
        v.FUN_00465710(need, &z);
        if (cb_005EC850)
        {
            cb_005EC850(v.b, old, need);
        }
    }
    unsigned short *r = v.b + f38;
    f38 += add;
    return r;
}
#pragma code_seg()



