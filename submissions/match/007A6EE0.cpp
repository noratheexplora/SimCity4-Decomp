// Copies an image enlarged four times in both directions (pitches and sizes in bytes of 32-bit pixels).
// (The class is not known here.)
struct cPixelScaler
{
	static void __cdecl Enlarge4x(unsigned int *dst, int dstPitch, unsigned int *src, int srcPitch, unsigned int width, unsigned int height);
};

#pragma code_seg(".text$007A6EE0")
void __cdecl cPixelScaler::Enlarge4x(unsigned int *dst, int dstPitch, unsigned int *src, int srcPitch, unsigned int width, unsigned int height)
{
	srcPitch >>= 2;   // from bytes to pixels
	dstPitch >>= 2;
	unsigned int *row2 = dst + dstPitch * 2;
	unsigned int *row1 = dst + dstPitch;
	unsigned int *row3 = dst + dstPitch * 3;
	height >>= 2;
	do
	{
		unsigned int count = width >> 2;
		do
		{
			unsigned int pixel = *src;
			row3[3] = pixel;
			row3[2] = pixel;
			row3[1] = pixel;
			row3[0] = pixel;
			row2[3] = pixel;
			row2[2] = pixel;
			row2[1] = pixel;
			row2[0] = pixel;
			row1[3] = pixel;
			row1[2] = pixel;
			row1[1] = pixel;
			row1[0] = pixel;
			dst[3] = pixel;
			dst[2] = pixel;
			dst[1] = pixel;
			dst[0] = pixel;
			src++;
			dst += 4;
			row1 += 4;
			row2 += 4;
			row3 += 4;
		}
		while (--count);
		src += srcPitch - (width >> 2);
		dst += dstPitch * 4 - width;
		row1 += dstPitch * 4 - width;
		row2 += dstPitch * 4 - width;
		row3 += dstPitch * 4 - width;
	}
	while (--height);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
