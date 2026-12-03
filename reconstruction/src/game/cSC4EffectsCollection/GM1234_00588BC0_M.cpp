//@@block 00588BC0
inline void *operator new(unsigned, void *p) { return p; }
struct G184S_00588BC0 { int a, b, c; void F408420(int x, int y, void *z); };
struct G184E_00588BC0 { int k; int a, b, c; G184E_00588BC0(int kk) : k(kk), a(0), b(0), c(0) {} };
#pragma code_seg(".text$00588BC0")
G184E_00588BC0 *__cdecl G184_588BC0(G184E_00588BC0 *f, G184E_00588BC0 *l, G184E_00588BC0 *d)
{
    G184E_00588BC0 *p = d;
    for (; f != l; ++f, ++p)
    {
        if (p) {
            p->k = f->k;
            G184S_00588BC0 *q = (G184S_00588BC0 *)&p->a;
            q->a = 0; q->b = 0; q->c = 0;
            q->F408420(f->a, f->b, &d);
        }
    }
    return p;
}
#pragma code_seg()




