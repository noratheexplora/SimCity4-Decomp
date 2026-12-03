// Pixel-row converters of the Direct3D 7 driver (nSGLDX7, names inferred): 16 bit
// source pixels with a 1 bit alpha widened to 32 bit ARGB, channels scaled to
// 0..255. Called through pointers: source in ecx, destination in edx, pixel count
// on the stack (__fastcall).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

namespace nSGLDX7
{
#define ARGB(a, r, g, b) (((((((a) << 8) | (r)) << 8) | (g)) << 8) | (b))

#pragma code_seg(".text$00881C90")
void __fastcall Convert5551To8888(const uint16_t *src, uint32_t *dst, int count)
{
	while (count--)
	{
		uint32_t v = *src++;
		uint32_t px = ((v >> 11) & 0x1F) * 255 / 31;
		px = (px << 8) | (((v >> 6) & 0x1F) * 255 / 31);
		uint32_t b = ((v >> 1) & 0x1F) * 255 / 31;
		*dst++ = ((px << 8) | b) | ((uint32_t)(-(int)(v & 1)) * 0x1000000);
	}
}

#pragma code_seg(".text$00881D40")
void __fastcall Convert1555To8888(const uint16_t *src, uint32_t *dst, int count)
{
	while (count--)
	{
		uint32_t v = *src++;
		uint32_t px = ((v >> 10) & 0x1F) * 255 / 31;
		px = (px << 8) | (((v >> 5) & 0x1F) * 255 / 31);
		uint32_t b = (v & 0x1F) * 255 / 31;
		*dst++ = ((px << 8) | b) | ((uint32_t)(-(int)((v >> 15) & 1)) * 0x1000000);
	}
}

}  // namespace nSGLDX7
#pragma code_seg()
