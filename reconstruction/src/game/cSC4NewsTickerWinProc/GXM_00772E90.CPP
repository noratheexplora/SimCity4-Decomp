struct G190_O_00772E90 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G190_N_00772E90 { G190_N_00772E90* next; G190_N_00772E90* prev; G190_O_00772E90* obj; };
void FUN_0090cf63(void*);
struct G190_S_00772E90 {
    char pad[0x40];
    G190_N_00772E90* head;
    void F(G190_O_00772E90* o);
};
#pragma code_seg(".text$00772E90")
void G190_S_00772E90::F(G190_O_00772E90* o)
{
    G190_N_00772E90* h = head;
    G190_N_00772E90* n = h->next;
    if (n != h) {
        do {
            if (n->obj == o) {
                G190_N_00772E90* q = n->next;
                G190_N_00772E90* p = n->prev;
                p->next = q;
                q->prev = p;
                G190_O_00772E90* w = n->obj;
                if (w) w->Release();
                FUN_0090cf63(n);
                return;
            }
            n = n->next;
        } while (n != h);
    }
}
#pragma code_seg()
