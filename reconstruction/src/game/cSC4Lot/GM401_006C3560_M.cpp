void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Nd_006C3560 { char c; Nd_006C3560 *p; Nd_006C3560 *l; Nd_006C3560 *r; };
struct H_006C3560 { Nd_006C3560 *head; int n; int pad; void Fn_00458e00(Nd_006C3560 *x); };
struct T_006C3560 { void Fn_006c34f0(unsigned a, H_006C3560 *h); void F(unsigned a); };
#pragma code_seg(".text$006C3560")
void T_006C3560::F(unsigned a)
{
    H_006C3560 h;
    h.head = 0;
    h.head = (Nd_006C3560 *)Alloc_0090CF54(0x18);
    h.n = 0;
    h.head->c = 0;
    h.head->p = 0;
    h.head->l = h.head;
    h.head->r = h.head;
    Fn_006c34f0(a, &h);
    if (h.n) {
        h.Fn_00458e00(h.head->p);
        h.head->l = h.head;
        h.head->p = 0;
        h.head->r = h.head;
        h.n = 0;
    }
    if (h.head) Free_0090CF63(h.head);
}
#pragma code_seg()
