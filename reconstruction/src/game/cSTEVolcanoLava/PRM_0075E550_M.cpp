struct G108N_0075E550 { int c; G108N_0075E550 *p, *l, *r; };
struct G108M_0075E550 {
    G108N_0075E550 *head; int size;
    void Find(G108N_0075E550 **out, unsigned *key);
};
G108N_0075E550 *G108Reb_0075E550(G108N_0075E550 *z, G108N_0075E550 **root, G108N_0075E550 **left, G108N_0075E550 **right);
void G108Del_0075E550(void *p);
struct G108C_0075E550 {
    char pad[0x118];
    G108M_0075E550 m;
    void MarkSteamEnded(unsigned key);
};
#pragma code_seg(".text$0075E550")
void G108C_0075E550::MarkSteamEnded(unsigned key)
{
    G108N_0075E550 *it;
    unsigned k = key;
    G108M_0075E550 *mp = &m;
    mp->Find(&it, &k);
    G108N_0075E550 * c_15 = *(G108N_0075E550 * volatile*)&it;
    G108N_0075E550 *z = c_15;
    G108N_0075E550 *h = mp->head;
    if (z != h)
    {
        G108N_0075E550 *n = G108Reb_0075E550(z, &h->p, &h->l, &h->r);
        if (n)
        {
            G108Del_0075E550(n);
        }
        mp->size--;
    }
}
#pragma code_seg()
