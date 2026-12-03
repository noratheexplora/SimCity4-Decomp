struct G226_CellRegion_00466610 {
    int x0, y0, pad[3];
    unsigned w, h, pad2;
    unsigned **rows;
    bool Includes_00466610(int x, int y);
};
#pragma code_seg(".text$00466610")
bool G226_CellRegion_00466610::Includes_00466610(int x, int y)
{
    bool r = false;
    unsigned dx = x - x0;
    unsigned dy = y - y0;
    if (dx < w && dy < h)
        r = (rows[dx][dy >> 5] & (1u << (dy & 31))) != 0;
    return r;
}
#pragma code_seg()

