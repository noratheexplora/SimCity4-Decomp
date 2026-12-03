//@@block 00726360
#include <vector>
struct G726_00726360 {
    char p0[0x2c];
    int w;
    int h;
    char p1[0x5c - 0x34];
    int r;
    char p2[0x74 - 0x60];
    std::vector<std::vector<unsigned char> > rows;
    void Blend(int x, int y, int v);
};
#pragma code_seg(".text$00726360")
void G726_00726360::Blend(int x, int y, int v)
{
    if (r > 0) {
        for (int i = x - r, e = x + r; i < e; i++) {
            if (i >= 0 && i < w) {
                for (int j = y - r, e2 = y + r; j < e2; j++) {
                    if (j >= 0 && j < h)
                        rows[i][j] = (unsigned char)((rows[i][j] + v) / 2);
                }
            }
        }
        return;
    }
    rows[x][y] = (unsigned char)v;
}
#pragma code_seg()
