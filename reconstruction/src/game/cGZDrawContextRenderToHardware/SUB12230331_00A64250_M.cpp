#include <stddef.h>
struct cGZDrawContextRenderToHardware {
    char pad_0x00[0x3a];
    bool alphaBlend, highBlend;
    char pad_0x3c;
    bool dirty;
    void SetAlphaBlend(int mode);
};
typedef char CheckBlendOffset[offsetof(cGZDrawContextRenderToHardware, alphaBlend) == 0x3a ? 1 : -1];
#pragma code_seg(".text$00A64250")
void cGZDrawContextRenderToHardware::SetAlphaBlend(int mode)
{
    alphaBlend = mode > 0;
    highBlend = mode >= 2;
    dirty = true;
}
// submitted: noratheexplora; model GPT-6.3 Astra
