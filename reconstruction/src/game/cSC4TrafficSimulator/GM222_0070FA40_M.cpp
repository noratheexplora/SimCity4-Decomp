struct G222E_0070FA40 { unsigned char b0; unsigned char flags; char pad[6]; };
struct G222_0070FA40 {
    char pad0[0x58];
    unsigned short *tbl;
    char pad1[0x88 - 0x5c];
    G222E_0070FA40 *f88;
    char pad2[0x94 - 0x8c];
    G222E_0070FA40 *f94;
    char pad3[0xa0 - 0x98];
    G222E_0070FA40 *fa0;
    char pad4[0xac - 0xa4];
    G222E_0070FA40 *fac;
    char pad5[0x194 - 0xb0];
    int f194;
    int F70ddd0(int a, int b, int *y, int *x);
    bool F(int a1, int a2);
};
#pragma code_seg(".text$0070FA40")
bool G222_0070FA40::F(int a1, int a2)
{
    int x, y;
    int r = F70ddd0(a1, a2, &y, &x);
    if (r == -1) return false;
    unsigned short *e = tbl + ((y << 8) | x) * 23;
    for (int i = 0; i < 9; i++) {
        unsigned w = e[i];
        for (int j = 0, c = r; j < 4; j++, c += 4) {
            if (w & (1 << c)) return true;
        }
    }
    G222E_0070FA40 *p;
    if (a1 < 0) p = f88 + a2;
    else if (a1 > f194) p = fa0 + a2;
    else if (a2 < 0) p = f94 + a1;
    else p = fac + a1;
    if (p && (p->flags & 2)) return true;
    return false;
}
#pragma code_seg()
