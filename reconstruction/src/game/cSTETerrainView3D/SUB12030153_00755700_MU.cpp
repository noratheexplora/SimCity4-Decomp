//@@block 00755700
#include <algorithm>
extern long DAT_00b4c750, DAT_00b4c74c_00755700;
extern int DAT_00b4c6fc, DAT_00b4c700_00755700;
extern char *DAT_00b4c75c_00755700;
extern char *DAT_00b4c6bc_00755700;
extern long *DAT_00b4c6c8, *DAT_00b4c6c4_00755700;
struct Rect_5700_00755700 { int x0, y0, x1, y1; };
struct DC_5700_00755700 {
    void SetVertexBuffer(int fmt, int count, void *data);   // 007D2970
    void SetIndexBuffer(int a, int b);                      // 007D2980
    void DrawPrimsIndexed(int type, int start, int count);  // 007D29C0
};
struct TV_5700_00755700 {
    char pad[0xd4]; long a4, a8;
    bool DrawOverlayRect2(Rect_5700_00755700 r, DC_5700_00755700 *dc);
};
#pragma code_seg(".text$00755700")
bool TV_5700_00755700::DrawOverlayRect2(Rect_5700_00755700 r, DC_5700_00755700 *dc)
{
    int y0 = std::max<int>(0, r.y0);
    int y1 = std::min<int>(DAT_00b4c750, r.y1);
    r.x0 = std::max<int>(0, r.x0);
    r.x1 = std::min<int>(DAT_00b4c74c_00755700, r.x1);
    int top = std::max<int>(y0, a4);
    int bot = std::min<int>(y1, a8);
    if (top >= bot)
        return true;
    dc->SetIndexBuffer(DAT_00b4c700_00755700, DAT_00b4c6fc);
    for (int row = top; row < bot - 1; row++)
    {
        if (DAT_00b4c6bc_00755700[row] || DAT_00b4c6bc_00755700[row + 1])
        {
            int lx = r.x0;
            int rx = r.x1;
            lx = std::max<int>(lx, DAT_00b4c6c8[row]);
            rx = std::min<int>(rx, DAT_00b4c6c4_00755700[row]);
            int n = (rx - lx) * 2 - 2;
            if (n > 0)
            {
                dc->SetVertexBuffer(0xb, DAT_00b4c74c_00755700, DAT_00b4c75c_00755700 + DAT_00b4c74c_00755700 * row * 0x20);
                dc->DrawPrimsIndexed(0, lx * 6, n * 3);
            }
        }
    }
    return true;
}
#pragma code_seg()
// submitted: wave13-b; model claude-opus-5-5
