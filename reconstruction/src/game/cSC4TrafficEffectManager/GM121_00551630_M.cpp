struct N121_00551630 {
    N121_00551630 *next, *prev;
    int pad[3];
    int ax0, ay0, ax1, ay1;
    int bx0, by0, bx1, by1;
};
struct L121_00551630 {
    N121_00551630 *head;
    unsigned F(int x, int y);
};
#pragma code_seg(".text$00551630")
unsigned L121_00551630::F(int x, int y)
{
    unsigned r = 0;
    N121_00551630 *h = head;
    N121_00551630 *i = h->next;
    while (i != h) {
        N121_00551630 *n = i;
        i = i->next;
        if (x >= n->ax0 && y >= n->ay0 && x <= n->ax1 && y <= n->ay1)
            r |= 1;
        if (x >= n->bx0 && y >= n->by0 && x <= n->bx1 && y <= n->by1)
            r |= 2;
    }
    return r;
}
#pragma code_seg()
