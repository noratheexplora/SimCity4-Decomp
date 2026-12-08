typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
extern bool gFirstB133FF;
#pragma code_seg(".text$0088D8F0")
void Conv_88D8F0(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height) {
	if (gFirstB133FF)
		gFirstB133FF = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			*d = (uint16_t)((((v >> 2) & 0xF0) & 0xF0) + ((0u - ((v >> 15) & 1)) & 0xF000) + (((v >> 3) & 0xF00) & 0xF00) + (((v >> 1) & 0xF) & 0xF));
			d++; s++;
		}
	}
}
#pragma code_seg()

