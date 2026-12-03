struct G257_R_0055AC20 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G257_E_0055AC20 { G257_R_0055AC20 *p; char pad[4]; };
void __cdecl FUN_0090cf63(void *p);
struct G257_It_0055AC20 { G257_E_0055AC20 *cur, *first, *last; G257_E_0055AC20 **node; };
struct G257_D_0055AC20 {
    G257_It_0055AC20 start, finish;
    static void Destroy(G257_E_0055AC20 *f, G257_E_0055AC20 *l)
    {
        for (; f != l; ++f)
            if (f->p) f->p->Release();
    }
    void clear();
};
#pragma code_seg(".text$0055AC20")
void G257_D_0055AC20::clear()
{
    for (G257_E_0055AC20 **n = start.node + 1; n < finish.node; ++n) {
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
