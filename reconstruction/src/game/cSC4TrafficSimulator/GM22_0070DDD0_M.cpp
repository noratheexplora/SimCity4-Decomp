struct G22Ts { char pad[0x28]; int w; int h; int Inner(int x, int y, int *ox, int *oy); };
#pragma code_seg(".text$0070DDD0")
int G22Ts::Inner(int x, int y, int *ox, int *oy)
{
    bool bx = !(x >= 0 && x <= w);
    bool by = !(y >= 0 && y <= h);
    if (bx) {
        if (by) return -1;
    } else if (!by) {
        return -1;
    }
    *ox = x;
    *oy = y;
    if (bx) {
        if (x < 0) { *ox = 0; return 0; }
        *ox = w;
        return 2;
    }
    if (y < 0) { *oy = 0; return 1; }
    *oy = h;
    return 3;
}
#pragma code_seg()
