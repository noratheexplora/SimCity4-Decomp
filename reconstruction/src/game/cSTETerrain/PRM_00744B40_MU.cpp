//@@block 00744B40
// rewrite gm1496: count cells with positive value inside a rectangle
// KEEP-WORSE: the earlier draft used an uninitialised row stride
struct Cell744_00744B40 { float v; int rest[8]; };
struct Grid744_00744B40 { char pad[0x18]; Cell744_00744B40 *cells; };
struct Rect744_00744B40 { int x0, y0, x1, y1; };
struct C744B40_00744B40 {
  char pad[0x24];
  Grid744_00744B40 *grid;
  char pad2[0x38 - 0x28];
  int width;
  int FUN_00744b40(const Rect744_00744B40 *r);
};

#pragma code_seg(".text$00744B40")
int C744B40_00744B40::FUN_00744b40(const Rect744_00744B40 *r)
{
    int count = 0;
    for (int y = r->y0; y <= r->y1; y++)
    {
        for (int i = (r->x0 + width * y); i <= ((r->x0 + width * y) + (r->x1 - r->x0)); i++)
        {
            if (grid->cells[i].v > 0.0f)
            {
                count++;
            }
        }
    }
    return count;
}
#pragma code_seg()
