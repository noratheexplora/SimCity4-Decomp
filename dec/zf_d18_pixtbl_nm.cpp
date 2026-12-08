// NM 009313B0 build the four 256-entry lookup tables of the pixel format converter (0x9317F0): for every source byte value in each byte position, remap the four channel masks (shift to the channel's low bit, scale to a full 32-bit fraction, shift to the destination channel's top bit, mask) and sum; then store the byte widths; draft, loops rolled
typedef unsigned int u32;
struct d18PixFmt { u32 bits; u32 mask[4]; };      // +0 bits per pixel, +4..+0x10 channel masks
int __cdecl d18LowBit(u32 m);                      // 0x9312A0
struct d18ConvB {
	u32 tbl[4][256];
	int srcBytes, dstBytes;                        // +0x1000 / +0x1004
	void Build(const d18PixFmt *dst, const d18PixFmt *src);   // 0x9313B0
};
static int HighBit(u32 m)
{
	int n = 31;
	if (m != 0)
		while ((int)m >= 0) {
			m <<= 1;
			n--;
		}
	return 31 - n;
}
#pragma code_seg(".text$009313B0")
void d18ConvB::Build(const d18PixFmt *dst, const d18PixFmt *src)
{
	u32 lo[4], scale[4], sh[4];
	for (int c = 0; c < 4; c++) {
		lo[c] = d18LowBit(src->mask[c]);
		scale[c] = src->mask[c] ? 0xffffffffu / (src->mask[c] >> lo[c]) : 0;
		sh[c] = HighBit(dst->mask[c]);
	}
	u32 step = 1;
	for (int t = 0; t < 4; t++) {
		u32 x = 0;
		for (int v = 0; v < 256; v++) {
			u32 sum = 0;
			for (int c = 0; c < 4; c++)
				sum += ((((x & src->mask[c]) >> lo[c]) * scale[c]) >> (31 - sh[c])) & dst->mask[c];
			tbl[t][v] = sum;
			x += step;
		}
		step <<= 8;
	}
	srcBytes = src->bits >> 3;
	dstBytes = dst->bits >> 3;
}
#pragma code_seg()
