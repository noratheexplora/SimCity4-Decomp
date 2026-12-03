struct G119_Q_0070F9F0 { short a0, a1, b0, b1;
    bool Match(short x, short y) { return (a0 == x && a1 == y) || (b0 == x && b1 == y); } };
struct G119_L_0070F9F0 { G119_L_0070F9F0 *next; int pad; G119_Q_0070F9F0 q; };
struct G119_C_0070F9F0 { char p[0x14]; G119_L_0070F9F0 *head; };
struct G119_T_0070F9F0 { G119_Q_0070F9F0 *Find(G119_C_0070F9F0 *c, short x, short y); };
#pragma code_seg(".text$0070F9F0")
G119_Q_0070F9F0 *G119_T_0070F9F0::Find(G119_C_0070F9F0 *c, short x, short y)
{
    G119_L_0070F9F0 *h = c->head;
    for (G119_L_0070F9F0 *n = h->next; n != h; n = n->next) {
        G119_Q_0070F9F0 *q = &n->q;
        if (q->Match(x, y))
            return q;
    }
    return 0;
}
#pragma code_seg()
