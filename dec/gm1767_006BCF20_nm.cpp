// NM 006BCF20: orig 153 B, ours 152; 5 sbs lines (was 10): y1 not cached in eax at inner-loop entry (memory cmp); y init was missing in draft
struct G183_R_006BCF20 { int x0, y0, x1, y1; };
struct G183_G_006BCF20 {
    int ox, oy;
    char pad[0x14 - 8];
    unsigned w, h;
    char pad2[4];
    unsigned **rows;
    bool Test(int x, int y)
    {
        unsigned dx = x - ox, dy = y - oy;
        if (dx < w && dy < h)
            return (rows[dx][dy >> 5] & (1 << (dy & 31))) != 0;
        return false;
    }
    bool Inter_0048ED90(const G183_R_006BCF20 *a, const G183_R_006BCF20 *b);
};
struct G183_C_006BCF20 {
    char pad[0xc];
    G183_G_006BCF20 *g;
    void Fn_006BCBC0(int x, int y);
    void F(const G183_R_006BCF20 *r);
};
#pragma code_seg(".text$006BCF20")
void G183_C_006BCF20::F(const G183_R_006BCF20 *r)
{
    G183_R_006BCF20 in;
    if (((G183_G_006BCF20 *)&in)->Inter_0048ED90(r, (const G183_R_006BCF20 *)g))
    {
        int x = in.x0;
        if (x <= in.x1) {
            int y = in.y0;
            do {
                for (; y <= in.y1; y++)
                    if (g->Test(x, y)) Fn_006BCBC0(x, y);
                y = in.y0;
                x++;
            } while (x <= in.x1);
        }
    }
}
#pragma code_seg()
