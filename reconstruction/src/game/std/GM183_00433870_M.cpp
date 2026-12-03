struct G183_R_00433870 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G183_E_00433870 { G183_R_00433870 *p; char pad[0x24]; };
void __cdecl FUN_0090cf63(void *p);
struct G183_It_00433870 { G183_E_00433870 *cur, *first, *last; G183_E_00433870 **node; };
struct G183_D_00433870 {
    G183_It_00433870 start, finish;
    static void Destroy(G183_E_00433870 *f, G183_E_00433870 *l)
    {
        for (; f != l; ++f)
            if (f->p) f->p->Release();
    }
    void clear();
};
#pragma code_seg(".text$00433870")
void G183_D_00433870::clear()
{
    for (G183_E_00433870 **n = start.node + 1; n < finish.node; ++n) {
        Destroy(*n, *n + 3);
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
