// Software copy with a tint for the Direct3D 7 driver (names inferred): every pixel is multiplied by the colour, channel by channel.
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

// Parameters: the binary never reuses the slots of the two surfaces, of height and of color, but it does reuse the one of
// width (in 008D09C0). By-value structs give exactly that in all four tint functions; how the fields are grouped is inferred.
struct TintTarget
{
	uint8_t *bits;
	int pitch;         // bytes; turned into the row skip
};
struct TintSource
{
	const uint8_t *bits;
	int pitch;
};
struct TintHeightColor
{
	int height;
	uint32_t color;    // 8888
};

#pragma code_seg(".text$008D09C0")
void __cdecl Tint888(TintTarget target, TintSource source, int width, TintHeightColor last)
{
	const uint8_t *src = source.bits;
	uint8_t *dst = target.bits;
	target.pitch -= width * 3;
	source.pitch -= width * 3;
	uint32_t red = (last.color >> 16) & 0xff;
	uint32_t green = (last.color >> 8) & 0xff;
	uint32_t blue = last.color & 0xff;
	do
	{
		int n = width;
		do
		{
			dst[0] = (uint8_t)((src[0] * blue + 0x80) >> 8);
			dst[1] = (uint8_t)((src[1] * green + 0x80) >> 8);
			dst[2] = (uint8_t)((src[2] * red + 0x80) >> 8);
			dst += 3;
			src += 3;
		} while (--n);
		dst += target.pitch;
		src += source.pitch;
	} while (--last.height);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
