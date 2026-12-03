struct Q_48CAE0_0048CAE0 { int a, b, c, d; };
struct P_48CAE0_0048CAE0 { int a, b, c; Q_48CAE0_0048CAE0 q; int e, f; };
struct N_48CAE0_0048CAE0 { char hdr[8]; P_48CAE0_0048CAE0 v; };
void *__cdecl A48CAE0(unsigned);
#pragma code_seg(".text$0048CAE0")
N_48CAE0_0048CAE0 *__stdcall F48CAE0(const P_48CAE0_0048CAE0 *x)
{
    N_48CAE0_0048CAE0 *n = (N_48CAE0_0048CAE0 *)A48CAE0(0x2c);
    P_48CAE0_0048CAE0 *p = &n->v;
    if (p) {
        p->a = x->a; p->b = x->b; p->c = x->c;
        p->q = x->q;
        p->e = x->e; p->f = x->f;
    }
    return n;
}
#pragma code_seg()

