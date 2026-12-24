// Software rasterizer: tables that expand 16-bit pixels to 32 bits, one table per byte of the
// source pixel (names inferred).
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct PixelBGRA4444 {};
struct PixelARGB4444 {};
struct PixelARGB1555 {};
struct PixelRGBA5551 {};
struct PixelARGB8888 {};

extern uint32_t gExpand1555High[256];    // 0x00B61BE0
extern uint32_t gExpand1555Low[256];     // 0x00B61FE0
extern uint32_t gExpand5551High[256];    // 0x00B613E0
extern uint32_t gExpand5551Low[256];     // 0x00B617E0
extern uint32_t gExpandBGRA4444High[256];   // 0x00B60BE0
extern uint32_t gExpandBGRA4444Low[256];    // 0x00B60FE0
extern uint32_t gExpandARGB4444High[256];   // 0x00B603E0
extern uint32_t gExpandARGB4444Low[256];    // 0x00B607E0
extern bool gExpandTablesReady;          // 0x00B623E0

// One colour component of a pixel, count bits wide at bit from, widened to 8 bits at bit to.
// A single bit becomes 0 or 0xff; the top bits of a wider one are repeated below it.
inline uint32_t ConvertComponent(uint32_t pixel, int from, int count, int to)
{
	if (count == 1)
		return -(int)((pixel >> from) & 1) & (0xffu << to);
	uint32_t value = ((pixel >> from) & ((1 << count) - 1)) << (to + 8 - count);
	if (count < 8)
		value += value >> count;
	return value & (0xffu << to);
}

#pragma code_seg(".text$008EA400")
static __declspec(noinline) uint32_t ConvertPixel(uint32_t pixel, PixelBGRA4444, PixelARGB8888)
{
	return ConvertComponent(pixel, 0, 4, 24) + ConvertComponent(pixel, 4, 4, 16)
		+ ConvertComponent(pixel, 8, 4, 8) + ConvertComponent(pixel, 12, 4, 0);
}
#pragma code_seg(".text$008EA470")
static __declspec(noinline) uint32_t ConvertPixel(uint32_t pixel, PixelARGB4444, PixelARGB8888)
{
	return ConvertComponent(pixel, 12, 4, 24) + ConvertComponent(pixel, 8, 4, 16)
		+ ConvertComponent(pixel, 4, 4, 8) + ConvertComponent(pixel, 0, 4, 0);
}
#pragma code_seg()
inline uint32_t ConvertPixel(uint32_t pixel, PixelARGB1555, PixelARGB8888)
{
	return ConvertComponent(pixel, 15, 1, 24) + ConvertComponent(pixel, 10, 5, 16)
		+ ConvertComponent(pixel, 5, 5, 8) + ConvertComponent(pixel, 0, 5, 0);
}
inline uint32_t ConvertPixel(uint32_t pixel, PixelRGBA5551, PixelARGB8888)
{
	return ConvertComponent(pixel, 0, 1, 24) + ConvertComponent(pixel, 11, 5, 16)
		+ ConvertComponent(pixel, 6, 5, 8) + ConvertComponent(pixel, 1, 5, 0);
}

#pragma code_seg(".text$008EA4E0")
void BuildExpandTables()
{
	if (!gExpandTablesReady)
	{
		for (int i = 0; i < 256; ++i)
		{
			gExpand1555High[i] = ConvertPixel(i << 8, PixelARGB1555(), PixelARGB8888());
			gExpand1555Low[i] = ConvertPixel(i, PixelARGB1555(), PixelARGB8888());
			gExpand5551High[i] = ConvertPixel(i << 8, PixelRGBA5551(), PixelARGB8888());
			gExpand5551Low[i] = ConvertPixel(i, PixelRGBA5551(), PixelARGB8888());
			gExpandBGRA4444High[i] = ConvertPixel(i << 8, PixelBGRA4444(), PixelARGB8888());
			gExpandBGRA4444Low[i] = ConvertPixel(i, PixelBGRA4444(), PixelARGB8888());
			gExpandARGB4444High[i] = ConvertPixel(i << 8, PixelARGB4444(), PixelARGB8888());
			gExpandARGB4444Low[i] = ConvertPixel(i, PixelARGB4444(), PixelARGB8888());
		}
		gExpandTablesReady = true;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// helpers-match: 008EA400 008EA470 (file-static; integrated with their caller 008EA4E0 once it matches)
// improves: 008EA400 008EA470 008EA4E0
