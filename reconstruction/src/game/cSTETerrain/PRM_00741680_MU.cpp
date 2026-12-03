//@@block 00741680
struct C_1680_00741680 { float h; int pad[8]; };
struct DP_1680_00741680 { int a, b; };
extern DP_1680_00741680 g_ab3b80_00741680[4];
extern DP_1680_00741680 g_ab3ba4_00741680[4];
struct S_1680_00741680 {
    char pad[0x38]; unsigned w, hgt; char p2[0x6c - 0x40]; C_1680_00741680 *cells; char p3[0x7c - 0x70]; float lim;
    int Find(unsigned k);
};
#pragma code_seg(".text$00741680")
int S_1680_00741680::Find(unsigned k)
{
    w = w;
    unsigned x = k % w;
    unsigned y = k / hgt;
    for (int i = 0; i < 4; i++)
    {
        unsigned nx = g_ab3b80_00741680[i].a + x;
        unsigned ny = g_ab3ba4_00741680[i].a + y;
        if (nx < w && ny < hgt)
        {
            int idx = w * ny + nx;
            if (cells[idx].h < lim)
            {
                return idx;
            }
        }
    }
    return -1;
}
#pragma code_seg()
