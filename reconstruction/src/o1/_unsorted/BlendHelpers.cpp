// flags: o1
// Per-pixel alpha blend helpers for 16-bit and 32-bit surfaces (inferred names).
// The 16-bit ones look every colour channel up in a 32 x 32 x 32 byte table
// (source channel, destination channel, alpha).
typedef unsigned int uint32_t;

extern unsigned char gBlendTable[0x8000];   // 0x00B63EE8
extern unsigned char gScaleTable[0x400];    // 0x00B63AE8

#pragma code_seg(".text$00985470")
uint32_t __cdecl Blend4444(uint32_t src, uint32_t dst, uint32_t alpha)
{
	uint32_t r = gBlendTable[((((src >> 8 & 0xF) << 5) + (dst >> 8 & 0xF)) << 5) + alpha];
	uint32_t g = gBlendTable[((((src >> 4 & 0xF) << 5) + (dst >> 4 & 0xF)) << 5) + alpha];
	uint32_t b = gBlendTable[((((src & 0xF) << 5) + (dst & 0xF)) << 5) + alpha];
	return ((((r | 0xF0) << 4) | g) << 4) | b;
}

#pragma code_seg(".text$009854F0")
uint32_t __cdecl Blend555(uint32_t src, uint32_t dst, uint32_t alpha)
{
	uint32_t sr = src >> 10, sg = src >> 5 & 0x1F, sb = src & 0x1F;
	uint32_t dr = dst >> 10, dg = dst >> 5 & 0x1F, db = dst & 0x1F;
	uint32_t g = gBlendTable[(((sg << 5) + dg) << 5) + alpha];
	uint32_t r = gBlendTable[(((sr << 5) + dr) << 5) + alpha];
	uint32_t b = gBlendTable[(((sb << 5) + db) << 5) + alpha];
	return (((r << 5) | g) << 5) | b;
}

#pragma code_seg(".text$00985560")
uint32_t __cdecl Blend565(uint32_t src, uint32_t dst, uint32_t alpha)
{
	uint32_t sr = src >> 11, sg = src >> 6 & 0x1F, sb = src & 0x1F;
	uint32_t dr = dst >> 11, dg = dst >> 6 & 0x1F, db = dst & 0x1F;
	uint32_t g = gBlendTable[(((sg << 5) + dg) << 5) + alpha];
	uint32_t r = gBlendTable[(((sr << 5) + dr) << 5) + alpha];
	uint32_t b = gBlendTable[(((sb << 5) + db) << 5) + alpha];
	return (((r << 5) | g) << 6) | b;
}

#pragma code_seg(".text$00985640")
uint32_t __cdecl Scale565(uint32_t src, uint32_t alpha)
{
	uint32_t sr = src >> 11, sg = src >> 6 & 0x1F, sb = src & 0x1F;
	uint32_t g = gScaleTable[(sg << 5) + alpha];
	uint32_t r = gScaleTable[(sr << 5) + alpha];
	uint32_t b = gScaleTable[(sb << 5) + alpha];
	return (((r << 5) | g) << 6) | b;
}

#pragma code_seg()
