// Mask-blit wrappers of the Direct3D 7 driver (nSGLDX7, names inferred): each passes its seven
// arguments on to an MMX row blitter together with the colour mask of its pixel format.
typedef unsigned int uint32_t;

namespace nSGLDX7
{
void BlitMask16(const void *src, int b, void *dst, int a, int c, int d, int e, uint32_t mask);   // 0x008D0660
void BlitMask32(const void *src, int b, void *dst, int a, int c, int d, int e, uint32_t mask);   // 0x008D0750

#pragma code_seg(".text$008D0820")
void Blit1555(void *dst, int a, const void *src, int b, int c, int d, int e)
{
	BlitMask16(src, b, dst, a, c, d, e, 0x7fff7fff);
}

#pragma code_seg(".text$008D0860")
void Blit4444(void *dst, int a, const void *src, int b, int c, int d, int e)
{
	BlitMask16(src, b, dst, a, c, d, e, 0x0fff0fff);
}

#pragma code_seg(".text$008D08A0")
void Blit8888(void *dst, int a, const void *src, int b, int c, int d, int e)
{
	BlitMask32(src, b, dst, a, c, d, e, 0x00ffffff);
}

#pragma code_seg()
}
