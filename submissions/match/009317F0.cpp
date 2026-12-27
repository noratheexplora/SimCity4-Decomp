// flags: o2
// cRZRGBColorConverter::Convert: table-driven pixel format converter. Each
// destination pixel is the sum of one 256-entry table per source byte
// (built by 0x9313B0); source and destination are 2, 3 or 4 bytes per pixel.
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

class cRZRGBColorConverter
{
public:
	void Convert(uint8_t *dst, int dstStride, const uint8_t *src, int srcStride, uint32_t width, uint32_t height);

	uint32_t table[4][256];   // one table per source byte
	int srcBytes;             // +0x1000
	int dstBytes;             // +0x1004
};

#define STORE4(v) ((uint32_t *)d)[x] = v
#define STORE3(v) d[x * 3] = (uint8_t)(v), d[x * 3 + 1] = (uint8_t)((v) >> 8), d[x * 3 + 2] = (uint8_t)((v) >> 16)
#define STORE2(v) ((uint16_t *)d)[x] = (uint16_t)(v)
#define SUM4 (table[0][s[x * 4]] + table[1][s[x * 4 + 1]] + table[2][s[x * 4 + 2]] + table[3][s[x * 4 + 3]])
#define SUM3 (table[0][s[x * 3]] + table[1][s[x * 3 + 1]] + table[2][s[x * 3 + 2]])
#define SUM2 (table[0][s[x * 2]] + table[1][s[x * 2 + 1]])
#define ROWS(SUM, STORE) \
	for (y = 0; y < height; y++) \
	{ \
		for (x = 0; x < width; x++) \
		{ \
			uint32_t value = SUM; \
			STORE(value); \
		} \
		s += srcStride; \
		d += dstStride; \
	} \
	break;

#pragma code_seg(".text$009317F0")
void cRZRGBColorConverter::Convert(uint8_t *dst, int dstStride, const uint8_t *src, int srcStride, uint32_t width, uint32_t height)
{
	// One set of variables for all nine loops: with counters or a destination pointer declared per loop or per case,
	// cl adds the table entries of one or more loops in another order.
	const uint8_t *s = src;
	uint8_t *d;
	uint32_t x, y;
	switch (dstBytes)
	{
	case 4:
		d = dst;
		switch (srcBytes)
		{
		case 4: ROWS(SUM4, STORE4)
		case 3: ROWS(SUM3, STORE4)
		case 2: ROWS(SUM2, STORE4)
		}
		break;
	case 3:
		d = dst;
		switch (srcBytes)
		{
		case 4: ROWS(SUM4, STORE3)
		case 3: ROWS(SUM3, STORE3)
		case 2: ROWS(SUM2, STORE3)
		}
		break;
	case 2:
		d = dst;
		switch (srcBytes)
		{
		case 4: ROWS(SUM4, STORE2)
		case 3: ROWS(SUM3, STORE2)
		case 2: ROWS(SUM2, STORE2)
		}
		break;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6
