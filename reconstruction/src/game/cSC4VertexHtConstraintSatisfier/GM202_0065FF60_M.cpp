struct G202C_0065FF60 { int a, b; float f; };
struct G202N_0065FF60 { G202N_0065FF60 *next, *prev; G202C_0065FF60 v; };
void *__cdecl G202A_0090CF54(unsigned);
struct G202S_0065FF60 {
    char pad[0x40];
    G202N_0065FF60 *head;
    bool Mark_0065ECA0(int v, int k);
    void Ins(int a, int b, float f);
};
#pragma code_seg(".text$0065FF60")
void G202S_0065FF60::Ins(int a, int b, float f)
{
    if (a != b && Mark_0065ECA0(a, 0x10) && Mark_0065ECA0(b, 0x10)) {
        G202N_0065FF60 *h = head;
        for (G202N_0065FF60 *n = h->next; n != h; n = n->next) {
            if ((n->v.a == a && n->v.b == b) || (n->v.b == a && n->v.a == b)) {
                if (f < n->v.f) n->v.f = f;
                return;
            }
        }
        G202C_0065FF60 t;
        t.a = a; t.b = b; t.f = f;
        G202N_0065FF60 *nn = (G202N_0065FF60 *)G202A_0090CF54(0x14);
        if (&nn->v) nn->v = t;
        G202N_0065FF60 *pp = h->prev;
        nn->next = h;
        nn->prev = pp;
        pp->next = nn;
        h->prev = nn;
    }
}
#pragma code_seg()
