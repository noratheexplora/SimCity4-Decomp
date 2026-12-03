#include <vector>
struct G1749T_00624F00_00624F00 {
    void Get_00624D20(int** out, unsigned char* p);
};
struct G1749C_00624F00_00624F00 {
    char p0[0x18];
    int x0, y0;
    char p1[0xb8 - 0x20];
    std::vector<unsigned char> v;
    unsigned w;
    char p3[0xd0 - 0xc8];
    G1749T_00624F00_00624F00 tbl;
    int* F(int x, int y);
};
#pragma code_seg(".text$00624F00")
int* G1749C_00624F00_00624F00::F(int x, int y)
{
    unsigned ux = x - x0;
    if (ux < w) {
        unsigned i = (y - y0) * w + ux;
        if (i < v.size()) {
            int* r[2];
            tbl.Get_00624D20(&r[0], &v[i]);
            if (r[0]) return r[0] + 2;
        }
    }
    return 0;
}
#pragma code_seg()
