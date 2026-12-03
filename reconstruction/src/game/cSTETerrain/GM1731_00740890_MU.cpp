struct C740_Cell_00740890 { char pad[0x16]; short a; short p1; short b; short p2; short c; short p3; short p4; };
struct C740_Rect_00740890 { int x0, y0, x1, y1; };
struct C740_00740890 {
    char pad[0x38]; int w; char pad2[0x6c - 0x3c]; C740_Cell_00740890 *cells;
    void Clear(C740_Rect_00740890 *r);
};
#pragma code_seg(".text$00740890")
void C740_00740890::Clear(C740_Rect_00740890 *r)
{
    for (int y = r->y0; y <= r->y1; y++) {
        int x = r->x0;
        int i = y * w + x;
        for (; x <= r->x1; x++, i++) {
            cells[i].a = 0;
            cells[i].b = 0;
            cells[i].c = 0;
        }
    }
}
#pragma code_seg()
