struct G212_N_0064BBA0_0064BBA0 { G212_N_0064BBA0_0064BBA0 *next; G212_N_0064BBA0_0064BBA0 *prev; };
struct G212_It_0064BBA0_0064BBA0 {
    G212_N_0064BBA0_0064BBA0 *n;
    G212_It_0064BBA0_0064BBA0() {}
    G212_It_0064BBA0_0064BBA0(G212_N_0064BBA0_0064BBA0 *p) : n(p) {}
    G212_It_0064BBA0_0064BBA0(const G212_It_0064BBA0_0064BBA0 &o) : n(o.n) {}
};
void __cdecl Free_0090CF63_0064BBA0(void *p);
struct G212_L_0064BBA0_0064BBA0 {
    static void Er_0064BBA0(G212_N_0064BBA0_0064BBA0 *c){ G212_N_0064BBA0_0064BBA0 *nx=c->next; G212_N_0064BBA0_0064BBA0 *pv=c->prev; pv->next=nx; nx->prev=pv; Free_0090CF63_0064BBA0(c); }
    G212_N_0064BBA0_0064BBA0 *head;
    void Ins_006DB400_0064BBA0(G212_It_0064BBA0_0064BBA0 pos, unsigned n, const void *x);
    void resize(unsigned n, const void *x);
};
#pragma code_seg(".text$0064BBA0")
void G212_L_0064BBA0_0064BBA0::resize(unsigned n, const void *x)
{
    G212_N_0064BBA0_0064BBA0 *h = head;
    unsigned len = 0;
    G212_N_0064BBA0_0064BBA0 *i = h->next;
    while (i != h && len < n)
    {
        i = i->next;
        ++len;
    }
    if (len == n)
    {
        while (i != h)
        {
            G212_N_0064BBA0_0064BBA0 *cur = i;
            i = i->next;
            Er_0064BBA0(cur);
        }
    }
    else
    {
        Ins_006DB400_0064BBA0(G212_It_0064BBA0_0064BBA0(h), n - len, x);
    }
}
#pragma code_seg()
