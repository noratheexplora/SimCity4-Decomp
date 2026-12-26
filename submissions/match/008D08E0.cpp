// Software copy with a tint for the Direct3D 7 driver (names inferred): every pixel is multiplied by the colour, channel by channel.
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

// Parameters: the binary never reuses the slots of the two surfaces, of height and of color, but it does reuse the one of
// width (in 008D09C0). By-value structs give exactly that in all four tint functions; how the fields are grouped is inferred.
struct TintTarget
{
	uint32_t *bits;
	int pitch;         // bytes; turned into the row skip
};
struct TintSource
{
	const uint32_t *bits;
	int pitch;
};
struct TintHeightColor
{
	int height;
	uint32_t color;    // 8888
};

#pragma code_seg(".text$008D08E0")
void __cdecl Tint8888(TintTarget target, TintSource source, int width, TintHeightColor last)
{
	const uint32_t *src = source.bits;
	uint32_t *dst = target.bits;
	target.pitch -= width * 4;
	source.pitch -= width * 4;
	uint32_t alpha = last.color >> 24;
	uint32_t red = (last.color >> 16) & 0xff;
	uint32_t green = (last.color >> 8) & 0xff;
	uint32_t blue = last.color & 0xff;
	do
	{
		int n = width;
		do
		{
			uint32_t pixel = *src;
			uint32_t pixelBlue = pixel & 0xff;
			uint32_t pixelGreen = (pixel >> 8) & 0xff;
			uint32_t pixelAlpha = (pixel >> 8) & 0xff0000;
			uint32_t pixelRed = pixel & 0xff0000;
			*dst = (((pixelRed * red + pixelBlue * blue + 0x800080) >> 8) & 0xff00ff) + ((pixelAlpha * alpha + pixelGreen * green + 0x800080) & 0xff00ff00);
			++src;
			++dst;
		} while (--n);
		dst = (uint32_t *)((char *)dst + target.pitch);
		src = (const uint32_t *)((const char *)src + source.pitch);
	} while (--last.height);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
