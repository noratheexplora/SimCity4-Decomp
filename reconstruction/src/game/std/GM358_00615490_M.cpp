struct E_00615490 { int f0, f1, f2, f3, f4, f5; };
struct LK_00615490 { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
struct AL_00615490 { void *Alloc_005b9fc0(unsigned n); };
E_00615490 *__cdecl FUN_0082c140(E_00615490 *f, E_00615490 *l, E_00615490 *d, char *tag);
E_00615490 *__cdecl FUN_00624020(E_00615490 *d, unsigned n, const E_00615490 *x, char *tag);
struct EOS_00615490 { E_00615490 *p; void Dealloc_00614380(E_00615490 *s, unsigned n); };
struct V_00615490 {
    E_00615490 *start, *finish; EOS_00615490 eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(E_00615490 *pos, const E_00615490 &x, int tag, unsigned fill, char atend);
};
#pragma code_seg(".text$00615490")
void V_00615490::Ovf(E_00615490 *pos, const E_00615490 &x, int tag, unsigned fill, char atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    ((LK_00615490 *)0xb62698)->Lock();
    E_00615490 *ns = (E_00615490 *)((AL_00615490 *)0xb626a0)->Alloc_005b9fc0(len * 24);
    ((LK_00615490 *)0xb62698)->Unlock();
    E_00615490 *nf = FUN_0082c140(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) *nf = x;
        ++nf;
    } else
        nf = FUN_00624020(nf, fill, &x, &atend);
    if (!atend)
        nf = FUN_0082c140(pos, finish, nf, &atend);
    eos.Dealloc_00614380(start, (E_00615490 *)eos.p - start);
    eos.p = ns + len;
    start = ns;
    finish = nf;
}
#pragma code_seg()

