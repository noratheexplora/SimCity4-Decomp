//@@block 007E52A0
struct SS7E { char *b, *e, *c; int m4089b0(const SS7E *src, int pos, int n, int *alloc); };
struct E7E { unsigned key; void *vt; SS7E s; int rc; };
void __cdecl FUN_007cf670(E7E *, const E7E &);
struct A7E {};
void __cdecl Destroy_7cf6b0(E7E *, E7E *, A7E *);
void __cdecl FUN_007cf670(E7E *, const E7E &);
inline E7E *UCopy7E(E7E *f, E7E *l, E7E *r) { E7E *c = r; for (; f != l; ++f, ++c) FUN_007cf670(c, *f); return c; }
void * __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void *);
extern void *PTR_FUN_00a80810;
inline const unsigned &max7E(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
struct V7E {
    E7E *b, *e, *c;
    void Overflow(E7E *pos, const E7E &x, const char &tt, unsigned n, bool atend);
};
#pragma code_seg(".text$007E52A0")
void V7E::Overflow(E7E *pos, const E7E &x, const char &tt, unsigned n, bool atend)
{
    unsigned old = e - b;
    unsigned len = old + max7E(old, n);
    E7E *nb = len != 0 ? (E7E *)FUN_0090cf54(len * sizeof(E7E)) : 0;
    E7E *cur = nb;
    for (E7E *it = b; it != pos; ++it, ++cur)
        FUN_007cf670(cur, *it);
    if (n == 1)
    {
        if (cur)
        {
            cur->key = x.key;
            const char *xs = (const char *)&x.vt;
            int a;
            cur->s.m4089b0(xs ? (const SS7E *)(xs + 4) : 0, 0, -1, &a);
            cur->vt = &PTR_FUN_00a80810;
            cur->rc = 0;
        }
        ++cur;
    }
    else
    {
        for (; n > 0; --n, ++cur)
            FUN_007cf670(cur, x);
    }
    if (!atend)
    {
        cur = UCopy7E(pos, e, cur);
    }
    Destroy_7cf6b0(b, e, (A7E *)&atend);
    if (b)
        FUN_0090cf63(b);
    e = cur;
    b = nb;
    c = nb + len;
}
#pragma code_seg()




