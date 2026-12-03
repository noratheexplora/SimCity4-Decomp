struct G167S_46A250_0046A250 { virtual void x0();virtual void x1();virtual void x2();virtual void x3();virtual void x4();virtual void x5();virtual void x6(); virtual void W7(int a); virtual void y8(); virtual void W9(unsigned v); virtual void y0();virtual void y1();virtual void y2();virtual void y3();virtual void y4();virtual void y5();virtual void y6();virtual void y7(); virtual bool End(); };
void __cdecl G167A_00469830(G167S_46A250_0046A250 *s, void *p);
void __cdecl G167B_005D99A0(G167S_46A250_0046A250 *s, int v);
struct G167N_46A250_0046A250 { G167N_46A250_0046A250 *next; int pad; int val[1]; };
struct G167X_46A250_0046A250 {
    char pad[0x18]; G167N_46A250_0046A250 *lst; int m1c; int pad2; int m24; int *b, *e; int pad3; int m34;
    bool Write(G167S_46A250_0046A250 *s);
};
#pragma code_seg(".text$0046A250")
bool G167X_46A250_0046A250::Write(G167S_46A250_0046A250 *s)
{
    s->W7(2);
    G167N_46A250_0046A250 *h = lst;
    G167N_46A250_0046A250 *n = h->next;
    unsigned c = 0;
    if (n != h) {
        c = 0;
        do {
            n = n->next;
            c++;
        } while (n != h);
    }
    s->W9(c);
    if (c > 0) {
        G167N_46A250_0046A250 *p = lst;
        for (G167N_46A250_0046A250 *q = p->next; q != p; q = q->next)
            G167A_00469830(s, q->val);
    }
    s->W9(m1c);
    G167B_005D99A0(s, m24);
    unsigned k = e - b;
    s->W9(k);
    if (k > 0) {
        int *pb = b;
        int *pe = e;
        for (; pb != pe; pb++)
            G167B_005D99A0(s, *pb);
    }
    s->W9(m34);
    return !s->End();
}
#pragma code_seg()
