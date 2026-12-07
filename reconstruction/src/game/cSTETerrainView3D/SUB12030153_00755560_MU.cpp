//@@block 00755560
#include <algorithm>
extern long DAT_00b4c750, DAT_00b4c74c_00755560;
extern int DAT_00b4c6fc, DAT_00b4c700_00755560;
extern char *DAT_00b4c75c_00755560;
extern char *DAT_00b4c6cc_00755560;
extern long *DAT_00b4c6d8, *DAT_00b4c6d4_00755560;
struct Rect_5560_00755560 { int x0, y0, x1, y1; };
struct DC_5560_00755560 {
    void SetVertexBuffer(int fmt, int count, void *data);   // 007D2970
    void SetIndexBuffer(int a, int b);                      // 007D2980
    void DrawPrimsIndexed(int type, int start, int count);  // 007D29C0
};
struct TV_5560_00755560 {
    char pad[0xa4]; long a4, a8;
    bool DrawOverlayWaterRect(Rect_5560_00755560 r, DC_5560_00755560 *dc);
};
#pragma code_seg(".text$00755560")
bool TV_5560_00755560::DrawOverlayWaterRect(Rect_5560_00755560 r, DC_5560_00755560 *dc)
{
    int y0 = std::max<int>(0, r.y0);
    int y1 = std::min<int>(DAT_00b4c750, r.y1);
    r.x0 = std::max<int>(0, r.x0);
    r.x1 = std::min<int>(DAT_00b4c74c_00755560, r.x1);
    int top = std::max<int>(y0, a4);
    int bot = std::min<int>(y1, a8);
    if (top >= bot)
        return true;
    dc->SetIndexBuffer(DAT_00b4c700_00755560, DAT_00b4c6fc);
    for (int row = top; row < bot - 1; row++)
    {
        if (DAT_00b4c6cc_00755560[row] || DAT_00b4c6cc_00755560[row + 1])
        {
            int lx = r.x0;
            int rx = r.x1;
            lx = std::max<int>(lx, DAT_00b4c6d8[row]);
            rx = std::min<int>(rx, DAT_00b4c6d4_00755560[row]);
            int n = (rx - lx) * 2 - 2;
            if (n > 0)
            {
                dc->SetVertexBuffer(0xb, DAT_00b4c74c_00755560, DAT_00b4c75c_00755560 + DAT_00b4c74c_00755560 * row * 0x20);
                dc->DrawPrimsIndexed(0, lx * 6, n * 3);
            }
        }
    }
    return true;
}
#pragma code_seg()
// submitted: wave13-b; model claude-opus-5-5
