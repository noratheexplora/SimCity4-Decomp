//@@block 00707D90
void* FUN_005e55e0(unsigned);
struct CL707 {
    static void* operator new(unsigned n) { return FUN_005e55e0(n); }
    CL707();
    ~CL707();
    CL707& operator=(const CL707&);
    int d[0xa4 / 4];
};
struct TT707 {};
struct V707 {
    CL707** b; CL707** e; CL707** c;
    void Ins(CL707** pos, CL707* const* x, TT707* t, unsigned n, bool atend);
    __forceinline void push_back(CL707* const& x) {
        if (e != c) {
            if (e) *e = x;
            ++e;
        } else {
            TT707 t;
            Ins(e, &x, &t, 1, true);
        }
    }
};
extern V707 DAT_00b4afcc;
#pragma code_seg(".text$00707D90")
CL707* FUN_00707d90()
{
    static CL707 s;
    if (DAT_00b4afcc.b == DAT_00b4afcc.e) {
        int i = 10;
        do {
            CL707* p = new CL707;
            DAT_00b4afcc.push_back(p);
        } while (--i);
    }
    CL707* r = DAT_00b4afcc.e[-1];
    --DAT_00b4afcc.e;
    *r = s;
    return r;
}
#pragma code_seg()



