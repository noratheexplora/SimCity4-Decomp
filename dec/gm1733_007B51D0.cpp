// frm1 NM 007B51D0: frame before/after/orig 0x0/0x8/0x8; diff 6 -> 14; rules junk_all
//@@block 007B51D0
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct I007B51D0 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct E_007B51D0 {
    I007B51D0 *p; W_prmw<char> b;
    __forceinline E_007B51D0(const E_007B51D0 &o) : p(o.p) { if (p) p->AddRef(); b = o.b; }
    __forceinline ~E_007B51D0() { if (p) p->Release(); }
};
struct Tag51d0 { int _pad_prm[1]; };
E_007B51D0 * __cdecl UCopy51d0(E_007B51D0 *first, E_007B51D0 *last, E_007B51D0 *result, Tag51d0 *t);
E_007B51D0 * __cdecl CopyBk51d0(E_007B51D0 *first, E_007B51D0 *last, E_007B51D0 *result, Tag51d0 *t, int *d);
void __cdecl Fill51d0(E_007B51D0 *first, E_007B51D0 *last, const E_007B51D0 *x);
E_007B51D0 * __cdecl UFillN51d0(E_007B51D0 *first, unsigned n, const E_007B51D0 *x, Tag51d0 *t);
struct V51d0 {
    E_007B51D0 *b; E_007B51D0 *e; E_007B51D0 *c;
    void Ovf(E_007B51D0 *pos, const E_007B51D0 &x, const Tag51d0 &t, unsigned n, bool one);
    void FillInsert(E_007B51D0 *pos, unsigned n, const E_007B51D0 &x);
};
#pragma code_seg(".text$007B51D0")
void V51d0::FillInsert(E_007B51D0 *pos, unsigned n, const E_007B51D0 &x)
{
    if (n != 0)
    {
        if ((unsigned)(c - e) >= n)
        {
            E_007B51D0 xc(x);
            unsigned after = e - pos;
            E_007B51D0 *old = e;
            if (after > n)
            {
                {
                    Tag51d0 t;
                    UCopy51d0(old - n, old, old, &t);
                }
                e += n;
                {
                    Tag51d0 t2;
                    CopyBk51d0(pos, old - n, old, &t2, 0);
                }
                Fill51d0(pos, pos + n, &xc);
            }
            else
            {
                {
                    Tag51d0 t;
                    UFillN51d0(old, n - after, &xc, &t);
                }
                e += n - after;
                {
                    Tag51d0 t2;
                    UCopy51d0(pos, old, e, &t2);
                }
                e += after;
                const E_007B51D0 * a_3 = &xc;
                Fill51d0(pos, old, a_3);
            }
        }
        else
        {
            Tag51d0 t;
            Ovf(pos, x, t, n, false);
        }
    }
}
#pragma code_seg()
