//@@block 00668010
#include <new>
void *__cdecl Alloc668_00668010(unsigned n);
struct IRef668_00668010 { virtual void v0_00668010(); virtual void AddRef(); };
struct Ref668_00668010 { IRef668_00668010 *p; Ref668_00668010(const Ref668_00668010 &o) : p(o.p) { if (p) p->AddRef(); } };
struct Val668_00668010 { int k; Ref668_00668010 a; Ref668_00668010 b; };
struct Node668_00668010 { int c, l, r, p; Val668_00668010 v; };
struct Tree668_00668010 { Node668_00668010 *create(const Val668_00668010 &v); };
#pragma code_seg(".text$00668010")
Node668_00668010 *Tree668_00668010::create(const Val668_00668010 &v)
{
    Node668_00668010 *n = (Node668_00668010 *)Alloc668_00668010(sizeof(Node668_00668010));
    new (&n->v) Val668_00668010(v);
    return n;
}
#pragma code_seg()
