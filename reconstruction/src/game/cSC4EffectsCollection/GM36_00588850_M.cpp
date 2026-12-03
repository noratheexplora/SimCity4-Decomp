struct G36Ref { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void AddRef(); };
struct G36Vec { int pad; G36Ref **e; G36Ref **cap; void Ins(G36Ref **pos, G36Ref *const *x, G36Ref *const **y, int a, int b); void Push(G36Ref *const *x); };
struct G36Nd { G36Nd *nx; G36Nd **pv; int pad[3]; void *f14; int pad2[2]; void *f20; };
struct G36Z { void Unlink(G36Nd **out, G36Nd *n); };
void __cdecl G36free(void *p);
#pragma code_seg(".text$00588850")
void G36Vec::Push(G36Ref *const *x)
{
    G36Ref **p = e;
    if (p != cap) {
        if (p) {
            G36Ref *r = *x;
            *p = r;
            if (r) r->AddRef();
        }
        e += 1;
        return;
    }
    Ins(p, x, &x, 1, 1);
}
#pragma code_seg(".text$007145E0")
void G36Z::Unlink(G36Nd **out, G36Nd *n)
{
    G36Nd **pv = n->pv;
    G36Nd *nx = n->nx;
    *pv = nx;
    nx->pv = pv;
    if (n->f20) G36free(n->f20);
    if (n->f14) G36free(n->f14);
    G36free(n);
    *out = nx;
}
#pragma code_seg()
