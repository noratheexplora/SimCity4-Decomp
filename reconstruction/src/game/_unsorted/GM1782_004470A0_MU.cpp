//@@block 00520970
struct Tg52_004470A0 { Tg52_004470A0() {} };
struct S52 { void *vt; char *b, *e, *c; int rc; };
void * __cdecl FUN_0090cf54_00520970_00520970_004470A0_004470A0(unsigned);
S52 * __cdecl FUN_0044d6e0_00520970_00520970_004470A0_004470A0(const S52 *, const S52 *, S52 *, const Tg52_004470A0 &);
S52 * __cdecl FUN_0051ff00_00520970_00520970_004470A0_004470A0(const S52 *, const S52 *, S52 *, const Tg52_004470A0 &, int);
void __cdecl Destroy_446ce0_004470A0(S52 *, S52 *, const Tg52_004470A0 &);
extern "C" void FUN_0090cf63_004470A0(void*);
struct V52_00520970_00520970_004470A0_004470A0 {
    S52 *b, *e, *c;
    void Clear() { Destroy_446ce0_004470A0(b, e, Tg52_004470A0()); if (b) FUN_0090cf63_004470A0(b); }
    V52_00520970_00520970_004470A0_004470A0 *Assign(const V52_00520970_00520970_004470A0_004470A0 *x);
};
#pragma code_seg(".text$004470A0")
V52_00520970_00520970_004470A0_004470A0 *V52_00520970_00520970_004470A0_004470A0::Assign(const V52_00520970_00520970_004470A0_004470A0 *x)
{
    if (x != this)
    {
        const S52 *xb = x->b;
        const S52 *xe = x->e;
        unsigned xlen = xe - xb;
        if (xlen > (unsigned)(c - b))
        {
            S52 *tmp = xlen != 0 ? (S52 *)FUN_0090cf54_00520970_00520970_004470A0_004470A0(xlen * sizeof(S52)) : 0;
            FUN_0044d6e0_00520970_00520970_004470A0_004470A0(xb, xe, tmp, Tg52_004470A0());
            Clear();
            b = tmp;
            c = tmp + xlen;
        }
        else if ((unsigned)(e - b) >= xlen)
        {
            S52 *i = FUN_0051ff00_00520970_00520970_004470A0_004470A0(xb, xe, b, Tg52_004470A0(), 0);
            Destroy_446ce0_004470A0(i, e, Tg52_004470A0());
        }
        else
        {
            FUN_0051ff00_00520970_00520970_004470A0_004470A0(xb, xb + (e - b), b, Tg52_004470A0(), 0);
            FUN_0044d6e0_00520970_00520970_004470A0_004470A0(x->b + (e - b), x->e, e, Tg52_004470A0());
        }
        e = b + xlen;
    }
    return this;
}
