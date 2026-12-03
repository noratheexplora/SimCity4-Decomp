struct E_00615A90 { int f0, f1, f2; };
struct LK_00615A90 { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
struct AL_00615A90 { void *Alloc_005b9fc0(unsigned n); };
E_00615A90 *__cdecl FUN_00623fa0(E_00615A90 *f, E_00615A90 *l, E_00615A90 *d, char *tag);
E_00615A90 *__cdecl FUN_00623fe0(E_00615A90 *d, unsigned n, const E_00615A90 *x, char *tag);
struct EOS_00615A90 { E_00615A90 *p; void Dealloc_00614380(E_00615A90 *s, unsigned n); };
struct V_00615A90 {
    E_00615A90 *start, *finish; EOS_00615A90 eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(E_00615A90 *pos, const E_00615A90 &x, int tag, unsigned fill, char atend);
};
#pragma code_seg(".text$00615A90")
void V_00615A90::Ovf(E_00615A90 *pos, const E_00615A90 &x, int tag, unsigned fill, char atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    ((LK_00615A90 *)0xb62698)->Lock();
    E_00615A90 *ns = (E_00615A90 *)((AL_00615A90 *)0xb626a0)->Alloc_005b9fc0(len * 12);
    ((LK_00615A90 *)0xb62698)->Unlock();
    E_00615A90 *nf = FUN_00623fa0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) *nf = x;
        ++nf;
    } else
        nf = FUN_00623fe0(nf, fill, &x, &atend);
    if (!atend)
        nf = FUN_00623fa0(pos, finish, nf, &atend);
    eos.Dealloc_00614380(start, (E_00615A90 *)eos.p - start);
    eos.p = ns + len;
    start = ns;
    finish = nf;
}
#pragma code_seg()

