struct G177_Cell_00446510 { char pad[0x10]; int flag; };
struct G177_Row_00446510 { G177_Cell_00446510 *cells; int a, b; };
struct G177_Rect_00446510 { int x0, y0, x1, y1; };
struct G177_G_00446510 {
    char pad[0x40];
    G177_Row_00446510 *rows;
    char pad2[0x50 - 0x44];
    int enabled;
    void Fn_00446420(G177_Cell_00446510 *c, int x, int y);
    void Visit(G177_Rect_00446510 *r);
};
#pragma code_seg(".text$00446510")
void G177_G_00446510::Visit(G177_Rect_00446510 *r)
{
    if (enabled) {
        for (int x = r->x0; x <= r->x1; x++) {
            G177_Row_00446510 *row = rows + x;
            for (int y = r->y0; y <= r->y1; y++) {
                G177_Cell_00446510 *c = (G177_Cell_00446510 *)((char *)row->cells + y * 20);
                if (c->flag) Fn_00446420(c, x, y);
            }
        }
    }
}
#pragma code_seg()
