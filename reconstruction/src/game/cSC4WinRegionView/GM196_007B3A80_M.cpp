struct G196Rc_007B3A80 { int l, t, r, b; };
struct G196I_007B3A80 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual G196Rc_007B3A80 *Rect(); };
struct G196C_007B3A80 { char pad[0x1c]; G196I_007B3A80 *w; char p2[0x44-0x20]; int *b; int *e; };
struct G196V_007B3A80 {
    char pad[0x100]; G196C_007B3A80 **b; G196C_007B3A80 **e;
    void F7b3030(G196C_007B3A80 *c, int *x, int *y);
    G196C_007B3A80 *Get(int px, int py);
};
#pragma code_seg(".text$007B3A80")
G196C_007B3A80 *G196V_007B3A80::Get(int px, int py)
{
    for (int i = (int)(e - b) - 1; i >= 0; i--) {
        G196C_007B3A80 *c = b[i];
        int ox, oy;
        F7b3030(c, &ox, &oy);
        int x = px - ox;
        int y = py - oy;
        G196Rc_007B3A80 *r = c->w->Rect();
        if (x >= r->l && y >= r->t && x < r->r && y < r->b) {
            int key = (y << 16) + x + 1;
            int *first = c->b;
            int len = (int)(c->e - first);
            while (len > 0) {
                int half = len >> 1;
                int *mid = first + half;
                if (*mid < key) { first = mid + 1; len = len - half - 1; }
                else len = half;
            }
            if ((char *)first - (char *)c->b & 4)
                return c;
        }
    }
    return 0;
}
#pragma code_seg()
