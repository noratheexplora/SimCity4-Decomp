struct G235Row_0069FC40_0069FC40 { unsigned char *d; int a, b; };
struct G235Grid_0069FC40_0069FC40 { G235Row_0069FC40_0069FC40 *rows; };
struct G235I_0069FC40_0069FC40 {
    virtual void v0_0069FC40(); virtual void v1_0069FC40(); virtual void v2_0069FC40(); virtual void v3();
    virtual void v4(); virtual void v5_0069FC40(); virtual void v6_0069FC40(); virtual void v7_0069FC40();
    virtual void v8_0069FC40(); virtual void v9_0069FC40(); virtual void v10_0069FC40(); virtual void v11_0069FC40();
    virtual int Rows(); virtual int Cols();
    virtual void v14_0069FC40(); virtual void v15_0069FC40(); virtual void v16_0069FC40(); virtual void v17_0069FC40();
    virtual void v18_0069FC40(); virtual void v19_0069FC40(); virtual void v20_0069FC40(); virtual void v21_0069FC40();
    virtual void v22_0069FC40(); virtual void v23_0069FC40();
    virtual G235Grid_0069FC40_0069FC40 *Grid();
};
struct G235C_0069FC40_0069FC40 {
    char pad0[0x5c]; G235I_0069FC40_0069FC40 *src; char pad1[0x80 - 0x60];
    int cy, cx; unsigned out; char pad2[0x16c - 0x8c]; float scale;
    void F();
};
#pragma code_seg(".text$0069FC40")
void G235C_0069FC40_0069FC40::F()
{
    G235Grid_0069FC40_0069FC40 *g = src->Grid();
    int nr = src->Rows();
    int nc = src->Cols();
    for (int r = 0; r < nr; r++) {
        for (int c = 0; c < nc; c++) {
            unsigned char v = g->rows[r].d[c];
            if (v) g->rows[r].d[c] = (unsigned char)(int)(v * scale);
      }
    }
    out = g->rows[cy].d[cx];
}
#pragma code_seg()
