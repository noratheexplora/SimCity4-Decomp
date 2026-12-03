//@@block 004CCF20
extern char DAT_00a80810;
struct Al004CCF20 { };
struct SB004CCF20 { char *b, *e, *c; void ctor(const SB004CCF20 *s, unsigned pos, unsigned n, const Al004CCF20 *al); };
struct RZ004CCF20 { void *vt; SB004CCF20 s; int m; };
struct P004CCF20 { long first; RZ004CCF20 second; P004CCF20(const long &k, const RZ004CCF20 &v); };
#pragma code_seg(".text$004CCF20")
P004CCF20::P004CCF20(const long &k, const RZ004CCF20 &v)
{
    first = k;
    const RZ004CCF20 *pv = &v;
    Al004CCF20 al;
    second.s.ctor(pv ? &pv->s : 0, 0, 0xffffffff, &al);
    second.vt = &DAT_00a80810;
    second.m = 0;
}
#pragma code_seg()



