struct G189R_006BAA70 {
    int x0, y0, x1, y1; int pad;
    unsigned w, h; int pad2; unsigned **bits;
    bool Inc(int x, int y) const {
        unsigned dx = x - x0;
        unsigned dy = y - y0;
        if (dx >= w || dy >= h) return false;
        return (bits[dx][dy >> 5] & (1u << (dy & 31))) != 0;
    }
};
struct G189S_006BAA70 {
    char pad[0xc]; G189R_006BAA70 *r;
    __int64 Cost_006BA3C0(int x, int y);
    __int64 F();
};
#pragma code_seg(".text$006BAA70")
__int64 G189S_006BAA70::F()
{
    __int64 sum = 0;
    for (int x = r->x0; x <= r->x1; x++) {
        for (int y = r->y0; y <= r->y1; y++) {
            if (r->Inc(x, y)) {
                sum += Cost_006BA3C0(x, y);
            }
        }
    }
    return sum;
}
#pragma code_seg()
