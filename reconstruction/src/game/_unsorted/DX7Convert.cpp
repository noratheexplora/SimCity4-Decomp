// Pixel-row converters of the Direct3D 7 driver (nSGLDX7, names inferred): 16 bit
// source pixels widened to 32 bit ARGB (alpha 255), channels scaled to 0..255. Called
// through pointers: source in ecx, destination in edx, pixel count on the stack
// (__fastcall).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

namespace nSGLDX7
{
#define ARGB(a, r, g, b) (((((((a) << 8) | (r)) << 8) | (g)) << 8) | (b))

#pragma code_seg(".text$00881B50")
void __fastcall Convert555To8888(const uint16_t *src, uint32_t *dst, int count)
{
	while (count--)
	{
		uint32_t v = *src++;
		uint32_t r = ((v >> 10) & 0x1F) * 255 / 31;
		uint32_t g = ((v >> 5) & 0x1F) * 255 / 31;
		uint32_t b = (v & 0x1F) * 255 / 31;
		*dst++ = ARGB(-1, r, g, b);
	}
}

#pragma code_seg(".text$00881BF0")
void __fastcall Convert565To8888(const uint16_t *src, uint32_t *dst, int count)
{
	while (count--)
	{
		uint32_t v = *src++;
		uint32_t r = ((v >> 11) & 0x1F) * 255 / 31;
		uint32_t g = ((v >> 5) & 0x3F) * 255 / 63;
		uint32_t b = (v & 0x1F) * 255 / 31;
		*dst++ = ARGB(-1, r, g, b);
	}
}

}  // namespace nSGLDX7
#pragma code_seg()
