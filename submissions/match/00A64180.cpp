#include <stddef.h>
struct cRZRect {
    int left, top, right, bottom;
};
struct cGZDrawContextRenderToHardware {
    char pad_0x00[0x40];
    cRZRect tile;
    bool tiling;
    void SetBltTiling(const cRZRect& rect);
};
typedef char CheckTileOffset[offsetof(cGZDrawContextRenderToHardware, tile) == 0x40 ? 1 : -1];
#pragma code_seg(".text$00A64180")
void cGZDrawContextRenderToHardware::SetBltTiling(const cRZRect& rect)
{
    tiling = true;
    tile = rect;
}
// submitted: noratheexplora; model GPT-6.3 Astra
