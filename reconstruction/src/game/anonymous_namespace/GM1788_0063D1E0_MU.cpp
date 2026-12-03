extern "C" void *FUN_0090cf54_0063D1E0(unsigned);
extern "C" void FUN_0090cf63_0063D1E0(void *);
extern "C" int sscanf(const char *, const char *, ...);
struct A1Str_0063D1E0 { void *vt; const char *p; const char *c_str() const { return p; } };
struct A1Item_0063D1E0 { int id; unsigned char v; };
struct A1Rule_0063D1E0 { A1Item_0063D1E0 i[4]; };
struct A1Pair_0063D1E0 { int key; A1Rule_0063D1E0 r; A1Pair_0063D1E0(int k, const A1Rule_0063D1E0 &x) : key(k), r(x) {} };
#include <utility>
struct A1Res_0063D1E0 { void *it; A1Res_0063D1E0() {} };
struct A1Map_0063D1E0 { A1Res_0063D1E0 Insert(const A1Pair_0063D1E0 &p); };   // 0x63c920
struct A1Buf_0063D1E0 { char *p; A1Buf_0063D1E0() { p = (char *)FUN_0090cf54_0063D1E0(8); *p = 0; } ~A1Buf_0063D1E0() { FUN_0090cf63_0063D1E0(p); } };
#pragma code_seg(".text$0063D1E0")
void FUN_0063d1e0_0063D1E0(A1Str_0063D1E0 *s1, A1Str_0063D1E0 *s2, A1Map_0063D1E0 *m)
{
    A1Buf_0063D1E0 t1;
    A1Buf_0063D1E0 t2;
    int a, b, c, d, e, f;
    if (sscanf(s1->c_str(), " %i , %i , %d , %i , %i , %d", &a, &b, &c, &d, &e, &f) != 6)
        return;
    A1Rule_0063D1E0 r;
    r.i[0].id = a;
    r.i[0].v = (unsigned char)b;
    if (c)
        r.i[0].v |= 0x80;
    r.i[1].id = d;
    r.i[1].v = (unsigned char)e;
    if (f)
        r.i[1].v |= 0x80;
    if (sscanf(s2->c_str(), " %i , %i , %d , %i , %i , %d", &a, &b, &c, &d, &e, &f) != 6)
        return;
    r.i[2].id = a;
    r.i[2].v = (unsigned char)b;
    if (c)
        r.i[2].v |= 0x80;
    r.i[3].id = d;
    r.i[3].v = (unsigned char)e;
    if (f)
        r.i[3].v |= 0x80;
    m->Insert(A1Pair_0063D1E0(r.i[0].id, r));
}
#pragma code_seg()
