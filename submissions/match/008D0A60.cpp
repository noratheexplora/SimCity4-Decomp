// Software copy with a tint for the Direct3D 7 driver (names inferred): every pixel is multiplied by the colour, channel by channel.
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

// Parameters: the binary never reuses the slots of the two surfaces, of height and of color, but it does reuse the one of
// width (in 008D09C0). By-value structs give exactly that in all four tint functions; how the fields are grouped is inferred.
struct TintTarget
{
	uint16_t *bits;
	int pitch;         // bytes; turned into the row skip
};
struct TintSource
{
	const uint16_t *bits;
	int pitch;
};
struct TintHeightColor
{
	int height;
	uint32_t color;    // 8888
};

#pragma code_seg(".text$008D0A60")
void __cdecl Tint4444(TintTarget target, TintSource source, int width, TintHeightColor last)
{
	const uint16_t *src = source.bits;
	uint16_t *dst = target.bits;
	target.pitch -= width * 4;
	source.pitch -= width * 4;
	uint32_t alpha = last.color >> 28;
	uint32_t red = (last.color >> 20) & 0xf;
	uint32_t green = (last.color >> 12) & 0xf;
	uint32_t blue = (last.color >> 4) & 0xf;
	do
	{
		int n = width;
		do
		{
			uint32_t pixel = *src;
			uint32_t alphaGreen = (pixel & 0xf000) * alpha + (pixel & 0xf0) * green + 0x808;
			uint32_t redBlue = (pixel & 0xf00) * red + (pixel & 0xf) * blue + 0x808;
			*dst = (uint16_t)(((alphaGreen & 0xf0f00) + (redBlue & 0xf0f0)) >> 4);
			++src;
			++dst;
		} while (--n);
		dst = (uint16_t *)((char *)dst + target.pitch);
		src = (const uint16_t *)((const char *)src + source.pitch);
	} while (--last.height);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
