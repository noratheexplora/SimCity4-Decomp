struct G257_R_0080FE50 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G257_E_0080FE50 { int pad; G257_R_0080FE50 *p; };
void __cdecl FUN_0090cf63(void *p);
struct G257_It_0080FE50 { G257_E_0080FE50 *cur, *first, *last; G257_E_0080FE50 **node; };
struct G257_D_0080FE50 {
    G257_It_0080FE50 start, finish;
    static void Destroy(G257_E_0080FE50 *f, G257_E_0080FE50 *l)
    {
        for (; f != l; ++f)
            { G257_R_0080FE50 *q = *(G257_R_0080FE50 *volatile *)&f->p; if (q) q->Release(); }
    }
    void clear();
};
#pragma code_seg(".text$0080FE50")
void G257_D_0080FE50::clear()
{
    for (G257_E_0080FE50 **n = start.node + 1; n < finish.node; ++n) {
        Destroy(*n, *n + 16);
        if (*n) FUN_0090cf63(*n);
    }
    if (start.node != finish.node) {
        Destroy(start.cur, start.last);
        Destroy(finish.first, finish.cur);
        if (finish.first) FUN_0090cf63(finish.first);
    } else
        Destroy(start.cur, finish.cur);
    finish = start;
}
#pragma code_seg()
