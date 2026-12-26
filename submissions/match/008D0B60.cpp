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

#pragma code_seg(".text$008D0B60")
void __cdecl Tint1555(TintArgs args)
{
	const uint16_t *src = args.src;
	uint16_t *dst = args.dst;
	args.dstPitch -= args.width * 4;
	args.srcPitch -= args.width * 4;
	uint32_t alpha = (args.color >> 16) & 0x8000;
	uint32_t red = (args.color >> 19) & 0x1f;
	uint32_t green = (args.color >> 11) & 0x1f;
	uint32_t blue = (args.color >> 3) & 0x1f;
	do
	{
		int n = args.width;
		do
		{
			uint32_t pixel = *src;
			uint32_t redBlue = (pixel & 0x7c00) * red + (pixel & 0x1f) * blue + 0x4010;
			uint32_t greenSum = (pixel & 0x3e0) * green + 0x200;
			*dst = (uint16_t)((((redBlue & 0xf83e0) + (greenSum & 0x7c00)) >> 5) + (alpha & pixel));
			++src;
			++dst;
		} while (--n);
		dst = (uint16_t *)((char *)dst + args.dstPitch);
		src = (const uint16_t *)((const char *)src + args.srcPitch);
	} while (--args.height);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
