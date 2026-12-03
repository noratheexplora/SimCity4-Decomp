struct G187I_0050BB90 { virtual void v0(); virtual void v1(); virtual void Release(); };
void G187Free_0090CF63(void*);
struct G187Ptr_0050BB90 { G187I_0050BB90* p; void Rel() { if (p) p->Release(); } };
struct G187N_0050BB90 { G187N_0050BB90* next; G187N_0050BB90* prev; G187Ptr_0050BB90 val; };
struct G187It_0050BB90 {
    G187N_0050BB90* n;
    G187It_0050BB90(G187N_0050BB90* x) : n(x) {}
    G187It_0050BB90(const G187It_0050BB90& o) : n(o.n) {}
    bool operator!=(const G187It_0050BB90& o) const { return n != o.n; }
};
struct G187M_0050BB90 {
    char pad[0x188];
    G187N_0050BB90* head;
    G187It_0050BB90 Find(G187I_0050BB90* v) {
        G187N_0050BB90* h = head;
        G187N_0050BB90* n = h->next;
        for (; n != h; n = n->next)
            if (n->val.p == v) break;
        return G187It_0050BB90(n);
    }
    void Fn(G187I_0050BB90* v);
};
#pragma code_seg(".text$0050BB90")
void G187M_0050BB90::Fn(G187I_0050BB90* v)
{
    G187It_0050BB90 it = Find(v);
    G187It_0050BB90 e(head);
    if (it != e) {
        G187N_0050BB90* n = it.n;
        G187N_0050BB90* nx = n->next;
        G187N_0050BB90* pr = n->prev;
        pr->next = nx;
        nx->prev = pr;
        n->val.Rel();
        G187Free_0090CF63(n);
    }
}
#pragma code_seg()
