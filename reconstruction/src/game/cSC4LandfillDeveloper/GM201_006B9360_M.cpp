struct G201Rc_006B9360 { int x0, y0, x1, y1; };
struct G201Bm_006B9360 { int ox, oy; int p2, p3, p4; unsigned w, h; int p7; unsigned **rows;
    bool Get(unsigned dx, unsigned dy) { if (dx >= w || dy >= h) return false; return (rows[dx][dy >> 5] & (1 << (dy & 31))) != 0; } };
struct G201L_006B9360 {
    int pad[10]; char b28;
    int Cnt_006BA3A0();
    void Do_006BCAA0(int x, int y, int a, int b);
    static void __stdcall F(G201L_006B9360 *self, G201Rc_006B9360 *r, G201Bm_006B9360 *g, int a, int b);
};
#pragma code_seg(".text$006B9360")
void __stdcall G201L_006B9360::F(G201L_006B9360 *self, G201Rc_006B9360 *r, G201Bm_006B9360 *g, int a, int b)
{
    for (int x = r->x0; x <= r->x1; x++) {
        for (int y = r->y0; y <= r->y1; y++) {
            unsigned dx = x - g->ox;
            unsigned dy = y - g->oy;
            if (g->Get(dx, dy)) self->Do_006BCAA0(x, y, a, b);
        }
    }
    if (self->Cnt_006BA3A0() <= 0)
        self->b28 = 1;
}
#pragma code_seg()

