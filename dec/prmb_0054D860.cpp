#define D1(x) virtual void x();
#define D4(x) D1(x##a) D1(x##b) D1(x##c) D1(x##d)
#define D16(x) D4(x##a) D4(x##b) D4(x##c) D4(x##d)
#define D32(x) D16(x##a) D16(x##b)
extern char DAT_00b21d78[];
struct P_0054D860 { D4(a) D4(b) D1(c) virtual void *M(unsigned, unsigned, unsigned, const void *, unsigned *, int); };
struct O_0054D860 { D32(a) D16(b) D1(c) virtual P_0054D860 *Get(); };
struct T_0054D860 {
    D32(a) D32(b) D32(c) D32(d) D4(e)
    virtual void M(O_0054D860 *, O_0054D860 *, void *, int);
    bool F(O_0054D860 *o, unsigned v);
};
#pragma code_seg(".text$0054D860")
bool T_0054D860::F(O_0054D860 *o, unsigned v)
{
    P_0054D860 *p;
    {
        P_0054D860 * c_111 = p;
        p = o->Get();
        if (c_111)
        {
            void *r = p->M((v >> 24) & 0xf, v >> 8, 0xff, DAT_00b21d78, &v, 0);
            if (r)
            {
                O_0054D860 * c_807 = o;
                M(c_807, c_807, r, 1);
                return true;
            }
        }
    }
    if (!o)
    {
        return false;
    }
    return false;
}
#pragma code_seg()
