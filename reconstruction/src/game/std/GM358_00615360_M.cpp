struct E_00615360 { int f0, f1, f2, f3, f4; };
struct LK_00615360 { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
struct AL_00615360 { void *Alloc_005b9fc0(unsigned n); };
E_00615360 *__cdecl FUN_005f51b0(E_00615360 *f, E_00615360 *l, E_00615360 *d, char *tag);
E_00615360 *__cdecl FUN_0063bfa0(E_00615360 *d, unsigned n, const E_00615360 *x, char *tag);
struct EOS_00615360 { E_00615360 *p; void Dealloc_00614380(E_00615360 *s, unsigned n); };
struct V_00615360 {
    E_00615360 *start, *finish; EOS_00615360 eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(E_00615360 *pos, const E_00615360 &x, int tag, unsigned fill, char atend);
};
#pragma code_seg(".text$00615360")
void V_00615360::Ovf(E_00615360 *pos, const E_00615360 &x, int tag, unsigned fill, char atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    ((LK_00615360 *)0xb62698)->Lock();
    E_00615360 *ns = (E_00615360 *)((AL_00615360 *)0xb626a0)->Alloc_005b9fc0(len * 20);
    ((LK_00615360 *)0xb62698)->Unlock();
    E_00615360 *nf = FUN_005f51b0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) *nf = x;
        ++nf;
    } else
        nf = FUN_0063bfa0(nf, fill, &x, &atend);
    if (!atend)
        nf = FUN_005f51b0(pos, finish, nf, &atend);
    eos.Dealloc_00614380(start, (E_00615360 *)eos.p - start);
    eos.p = ns + len;
    start = ns;
    finish = nf;
}
#pragma code_seg()

