typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
extern bool gFirstB13411;
#pragma code_seg(".text$0088E690")
void Conv_88E690(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height) {
	if (gFirstB13411)
		gFirstB13411 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			*d = (uint16_t)((((v >> 2) & 0xF0) & 0xF0) + ((0u - ((v >> 15) & 1)) & 0xF000) + ((((v & 0x1E) << 7)) & 0xF00) + (((v >> 11) & 0xF) & 0xF));
			d++; s++;
		}
	}
}
#pragma code_seg()

