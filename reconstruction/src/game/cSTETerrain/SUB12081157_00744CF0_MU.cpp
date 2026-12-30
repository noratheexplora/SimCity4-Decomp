struct C74_00744CF0 { float h; char pad_u1[32]; };
struct R74_00744CF0 { int x0, y0, x1, y1; };
struct O74_00744CF0 { char pad_u2[0x18]; C74_00744CF0 *cells; };
struct S74_00744CF0 { char pad_u3[0x24]; O74_00744CF0 *o; char pad_0x28[0x38 - 0x28]; int w; char pad_0x3c[0x6c - 0x3c]; C74_00744CF0 *cells; char pad_0x70[0x7c - 0x70]; float level; void FUN_00744cf0(R74_00744CF0 *r); };
#pragma code_seg(".text$00744CF0")
void S74_00744CF0::FUN_00744cf0(R74_00744CF0 *r)
{
    for (int y = r->y0; y <= r->y1; y++)
        for (int x = r->x0; x <= r->x1; x++) {
            int i = w * y + x;
            if (cells[i].h < level) o->cells[i].h = level - cells[i].h;
            else o->cells[i].h = 0;
        }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
