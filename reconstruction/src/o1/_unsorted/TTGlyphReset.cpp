// flags: o1
// Font rasteriser: reset of a glyph state block (names inferred).
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
extern "C" {
void *memset(void *, int, unsigned);
#pragma code_seg(".text$008A46EE")
void Glyph_Reset(char *f)
{
	M(int, f, 0x294) = 0;
	M(int, f, 0x298) = 0;
	M(int, f, 0x29c) = 0;
	M(int, f, 0x2a0) = 0;
	M(short, f, 0x2e6) = 0;
	M(short, f, 0x2ee) = 0;
	M(short, f, 0x2d6) = 0;
	M(short, f, 0x2de) = 0;
	M(short, f, 0x34c) = 0;
	M(short, f, 0x332) = 0;
	M(short, f, 0x33a) = 0;
	M(short, f, 0x34e) = 0;
	M(short, f, 0x350) = 0;
	memset(M(void *, f, 0x2d8), 0, 0x28);
	memset(M(void *, f, 0x2d0), 0, 0x28);
	memset(M(void *, f, 0x2c8), 0, 0x28);
	memset(M(void *, f, 0x2c0), 0, 0x28);
	M(short, f, 0x2ac) = 0;
}
#pragma code_seg()
}
