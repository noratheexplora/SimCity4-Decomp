//@@block 0069E440
extern char DAT_00a80810;
struct Al0069E440 { };
struct SB0069E440 { char *b, *e, *c; void ctor(const SB0069E440 *s, unsigned pos, unsigned n, const Al0069E440 *al); };
struct RZ0069E440 { void *vt; SB0069E440 s; int m; };
struct VS0069E440 { char c; short w; RZ0069E440 r; };
struct P0069E440 { long first; char c; short w; RZ0069E440 r; P0069E440(const long &k, const VS0069E440 &v); };
#pragma code_seg(".text$0069E440")
P0069E440::P0069E440(const long &k, const VS0069E440 &v)
{
    first = k;
    c = v.c;
    w = v.w;
    const RZ0069E440 *pv = &v.r;
    Al0069E440 al;
    r.s.ctor(pv ? &pv->s : 0, 0, 0xffffffff, &al);
    r.vt = &DAT_00a80810;
    r.m = 0;
}
#pragma code_seg()






