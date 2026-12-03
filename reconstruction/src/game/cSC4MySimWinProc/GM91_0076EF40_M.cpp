struct G91A_0076EF40 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G91N_0076EF40 { G91N_0076EF40 *next; G91N_0076EF40 *prev; G91A_0076EF40 *val; };
void __cdecl G91Free_0090CF63(void *n);
struct G91_0076EF40 {
    char pad[0x38]; G91N_0076EF40 *head;
    void Remove(G91A_0076EF40 *p);
};
#pragma code_seg(".text$0076EF40")
void G91_0076EF40::Remove(G91A_0076EF40 *p)
{
    G91N_0076EF40 *h = head;
    for (G91N_0076EF40 *n = h->next; n != h; n = n->next) {
        G91A_0076EF40 *a = n->val;
        if (a)
            a->AddRef();
        if (a == p) {
            G91N_0076EF40 *nx = n->next, *pv = n->prev;
            pv->next = nx;
            nx->prev = pv;
            G91A_0076EF40 *v = n->val;
            if (v)
                v->Release();
            G91Free_0090CF63(n);
            if (a)
                a->Release();
            return;
        }
        if (a)
            a->Release();
    }
}
#pragma code_seg()
