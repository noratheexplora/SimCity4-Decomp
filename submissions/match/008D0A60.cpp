// Software copy with a tint for the Direct3D 7 driver (names inferred): every pixel is multiplied by the colour, channel by channel.
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

// the arguments are one struct passed by value
struct TintArgs
{
	uint16_t *dst;
	int dstPitch;      // bytes; the function turns both pitches into row skips
	const uint16_t *src;
	int srcPitch;
	int width;
	int height;
	uint32_t color;    // 8888
};

#pragma code_seg(".text$008D0A60")
void __cdecl Tint4444(TintArgs args)
{
	const uint16_t *src = args.src;
	uint16_t *dst = args.dst;
	args.dstPitch -= args.width * 4;
	args.srcPitch -= args.width * 4;
	uint32_t alpha = args.color >> 28;
	uint32_t red = (args.color >> 20) & 0xf;
	uint32_t green = (args.color >> 12) & 0xf;
	uint32_t blue = (args.color >> 4) & 0xf;
	do
	{
		int n = args.width;
		do
		{
			uint32_t pixel = *src;
			uint32_t alphaGreen = (pixel & 0xf000) * alpha + (pixel & 0xf0) * green + 0x808;
			uint32_t redBlue = (pixel & 0xf00) * red + (pixel & 0xf) * blue + 0x808;
			*dst = (uint16_t)(((alphaGreen & 0xf0f00) + (redBlue & 0xf0f0)) >> 4);
			++src;
			++dst;
		} while (--n);
		dst = (uint16_t *)((char *)dst + args.dstPitch);
		src = (const uint16_t *)((const char *)src + args.srcPitch);
	} while (--args.height);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
