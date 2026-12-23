#include <stddef.h>
struct cRZRect;
struct Canvas {
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void GetArea(cRZRect& area);
};
struct cGZDrawContextRenderToBuffer {
    char pad_0x00[8];
    Canvas* canvas;
    void GetCanvasArea(cRZRect& area);
};
typedef char CheckCanvasOffset[offsetof(cGZDrawContextRenderToBuffer, canvas) == 8 ? 1 : -1];
#pragma code_seg(".text$00A64430")
void cGZDrawContextRenderToBuffer::GetCanvasArea(cRZRect& area)
{
    canvas->GetArea(area);
}
// submitted: noratheexplora; model GPT-6.3 Astra
