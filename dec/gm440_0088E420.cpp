typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
extern bool gFirstB1340E;
#pragma code_seg(".text$0088E420")
void Conv_88E420(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height) {
	if (gFirstB1340E)
		gFirstB1340E = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			uint32_t g = (v & 0x3E0) << 1;
			*d = (uint16_t)((((g >> 5) + g) & 0x7E0) + (((v >> 10) & 0x1F) & 0x1F) + (((v & 0x1F) << 11) & 0xF800));
			d++; s++;
		}
	}
}
#pragma code_seg()

