struct G156N_007C8630 { G156N_007C8630 *next; G156N_007C8630 *prev; float f8; char pad[0x1c - 0xc]; float f1c; float f20; void *f24; char pad2[0x30 - 0x28]; void *f30; char pad3[0x44 - 0x34]; int key; };
struct G156L_007C8630 { void Get(float *o); };
void __cdecl G156Del_0090CF63(void *p);
struct G156T_007C8630 {
    char pad[0x234];
    G156N_007C8630 *head;
    char pad1[0x240 - 0x238];
    G156L_007C8630 l;
    void F(int k);
};
#pragma code_seg(".text$007C8630")
void G156T_007C8630::F(int k)
{
    G156N_007C8630 *h = head;
    G156N_007C8630 *n = h->next;
    while (n != h) {
        if (n->key == k) {
            if (n->f20 == 0.0f) {
                G156N_007C8630 *nx = n->next, *pv = n->prev;
                pv->next = nx;
                nx->prev = pv;
                if (n->f30) G156Del_0090CF63(n->f30);
                if (n->f24) G156Del_0090CF63(n->f24);
                G156Del_0090CF63(n);
                return;
            }
            float f;
            l.Get(&f);
            float x = n->f20 - n->f1c + f;
            if (x < n->f8) n->f8 = x;
            return;
        }
        n = n->next;
    }
}
#pragma code_seg()
