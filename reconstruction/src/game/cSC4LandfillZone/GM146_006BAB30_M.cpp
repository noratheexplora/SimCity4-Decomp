struct G146B_006BAB30 {
    int x0, y0, x1, y1; int pad;
    unsigned w, h; int pad2;
    unsigned **rows;
    bool Get(int x, int y) const {
        unsigned xx = x - x0, yy = y - y0;
        if (xx < w && yy < h) return (rows[xx][yy >> 5] & (1 << (yy & 31))) != 0;
        return false;
    }
};
struct G146L_006BAB30 {
    char pad0[0xc]; G146B_006BAB30 *b; char pad1[0x2c - 0x10]; int cnt; unsigned char dirty;
    int Count();
};
#pragma code_seg(".text$006BAB30")
int G146L_006BAB30::Count()
{
    if (dirty) {
        G146B_006BAB30 *r = b;
        cnt = 0;
        for (int x = r->x0; x <= r->x1; x++)
            for (int y = r->y0; y <= r->y1; y++)
                if (r->Get(x, y)) cnt++;
        dirty = 0;
    }
    return cnt;
}
#pragma code_seg()
