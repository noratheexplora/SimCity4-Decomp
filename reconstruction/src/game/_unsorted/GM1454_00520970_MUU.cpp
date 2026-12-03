//@@block 00520970
struct S52 { void *vt; char *b, *e, *c; int rc; };
void * __cdecl FUN_0090cf54_00520970_00520970(unsigned);
S52 * __cdecl FUN_0044d6e0_00520970_00520970(const S52 *, const S52 *, S52 *, char *);
S52 * __cdecl FUN_0051ff00_00520970_00520970(const S52 *, const S52 *, S52 *, char *, int);
void __cdecl FUN_00418eb0_00520970_00520970(S52 *, S52 *);
struct V52_00520970_00520970 {
    S52 *b, *e, *c;
    void Dtor_00520970_00520970();
    V52_00520970_00520970 *Assign(const V52_00520970_00520970 *x);
};
#pragma code_seg(".text$00520970")
V52_00520970_00520970 *V52_00520970_00520970::Assign(const V52_00520970_00520970 *x)
{
    if (x != this)
    {
        const S52 *xb = x->b;
        const S52 *xe = x->e;
        unsigned xlen = xe - xb;
        if (xlen > (unsigned)(c - b))
        {
            S52 *tmp = xlen != 0 ? (S52 *)FUN_0090cf54_00520970_00520970(xlen * sizeof(S52)) : 0;
            FUN_0044d6e0_00520970_00520970(xb, xe, tmp, (char *)&xe);
            Dtor_00520970_00520970();
            b = tmp;
            c = tmp + xlen;
        }
        else if ((unsigned)(e - b) >= xlen)
        {
            S52 *i = FUN_0051ff00_00520970_00520970(xb, xe, b, (char *)&xe, 0);
            FUN_00418eb0_00520970_00520970(i, e);
        }
        else
        {
            FUN_0051ff00_00520970_00520970(xb, xb + (e - b), b, (char *)&xe, 0);
            FUN_0044d6e0_00520970_00520970(x->b + (e - b), x->e, e, (char *)&xe);
        }
        e = b + xlen;
    }
    return this;
}
#pragma code_seg()



