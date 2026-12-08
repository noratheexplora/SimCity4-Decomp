struct C74_00744CF0 { float h; char p[32]; };
struct R74_00744CF0 { int x0, y0, x1, y1; };
struct O74_00744CF0 { char p[0x18]; C74_00744CF0 *cells; };
struct S74_00744CF0 { char p0[0x24]; O74_00744CF0 *o; char p1[0x38 - 0x28]; int w; char p2[0x6c - 0x3c]; C74_00744CF0 *cells; char p3[0x7c - 0x70]; float level; };
#pragma code_seg(".text$00744CF0")
void __fastcall FUN_00744cf0_00744CF0(S74_00744CF0 *s, int unused, R74_00744CF0 *r)
{
    for (int y = r->y0; y <= r->y1; y++)
        for (int x = r->x0; x <= r->x1; x++) {
            int i = s->w * y + x;
            if (s->cells[i].h < s->level) s->o->cells[i].h = s->level - s->cells[i].h;
            else s->o->cells[i].h = 0;
        }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
