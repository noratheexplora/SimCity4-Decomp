struct G183_R_00554280 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G183_E_00554280 { G183_R_00554280 *p; char pad[8]; };
void __cdecl FUN_0090cf63(void *p);
struct G183_It_00554280 { G183_E_00554280 *cur, *first, *last; G183_E_00554280 **node; };
struct G183_D_00554280 {
    G183_It_00554280 start, finish;
    static void Destroy(G183_E_00554280 *f, G183_E_00554280 *l)
    {
        for (; f != l; ++f)
            if (f->p) f->p->Release();
    }
    void clear();
};
#pragma code_seg(".text$00554280")
void G183_D_00554280::clear()
{
    for (G183_E_00554280 **n = start.node + 1; n < finish.node; ++n) {
        Destroy(*n, *n + 10);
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
