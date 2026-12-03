struct G63N_007A6220 { G63N_007A6220 *next; G63N_007A6220 *prev; int val; };
void __cdecl G63F_0090CF63(void *p);
struct G63O_007A6220 {
	char pad[0x9c8]; G63N_007A6220 *head;
	bool Upd_007A5610();
	void F(int v);
};
#pragma code_seg(".text$007A6220")
void G63O_007A6220::F(int v)
{
    G63N_007A6220 *h = head;
    G63N_007A6220 *n = h->next;
    while (n != h)
    {
        if (n->val == v)
        {
            break;
        }
        n = n->next;
    }
    G63N_007A6220 * c_238 = *(G63N_007A6220 * volatile*)&head;
    if (n != c_238)
    {
        G63N_007A6220 *nx = n->next;
        G63N_007A6220 *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        G63F_0090CF63(n);
        Upd_007A5610();
    }
}
#pragma code_seg()
