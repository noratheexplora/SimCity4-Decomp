// Software copy with a tint for the Direct3D 7 driver (names inferred): every pixel is multiplied by the colour, channel by channel.
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

// the arguments are one struct passed by value
struct TintArgs
{
	uint32_t *dst;
	int dstPitch;      // bytes; the function turns both pitches into row skips
	const uint32_t *src;
	int srcPitch;
	int width;
	int height;
	uint32_t color;    // 8888
};

#pragma code_seg(".text$008D08E0")
void __cdecl Tint8888(TintArgs args)
{
	const uint32_t *src = args.src;
	uint32_t *dst = args.dst;
	args.dstPitch -= args.width * 4;
	args.srcPitch -= args.width * 4;
	uint32_t alpha = args.color >> 24;
	uint32_t red = (args.color >> 16) & 0xff;
	uint32_t green = (args.color >> 8) & 0xff;
	uint32_t blue = args.color & 0xff;
	do
	{
		int n = args.width;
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
		dst = (uint32_t *)((char *)dst + args.dstPitch);
		src = (const uint32_t *)((const char *)src + args.srcPitch);
	} while (--args.height);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
