void __cdecl G176_Free_0090CF63(void *p);
struct G176_Z_0064D450 { void *p; int a, b; };
struct G176_LN_0064D450 { G176_LN_0064D450 *next, *prev; };
struct G176_E_0064D450 {
    int f0; G176_LN_0064D450 *head; char pad8[0xc]; G176_Z_0064D450 *s14; G176_Z_0064D450 *e14; int f1c;
    G176_Z_0064D450 *s20; G176_Z_0064D450 *e20; char pad28[4];
};
#pragma code_seg(".text$0064D450")
void G176_0064D450(G176_E_0064D450 *f, G176_E_0064D450 *l)
{
    for (; f != l; ++f) {
        G176_Z_0064D450 *e2 = f->e20;
        for (G176_Z_0064D450 *p = f->s20; p != e2; ++p)
            if (p->p) G176_Free_0090CF63(p->p);
        if (f->s20) G176_Free_0090CF63(f->s20);
        G176_Z_0064D450 *e1 = f->e14;
        for (G176_Z_0064D450 *p = f->s14; p != e1; ++p)
            if (p->p) G176_Free_0090CF63(p->p);
        if (f->s14) G176_Free_0090CF63(f->s14);
        G176_LN_0064D450 *n = f->head->next;
        while (n != f->head) {
            G176_LN_0064D450 *t = n;
            n = n->next;
            G176_Free_0090CF63(t);
        }
        f->head->next = f->head;
        f->head->prev = f->head;
        if (f->head) G176_Free_0090CF63(f->head);
    }
}
#pragma code_seg()
