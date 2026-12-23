// Builds the YUV to RGB lookup tables of the movie player for 16 bpp (two 1555 pixels per entry) or 32 bpp output.
// The chroma tables hold clamp-table index offsets packed into one int; the clamp tables turn an index into a pixel part.
extern int gLumaTable[128];        // 0x00B4FA08
extern int gBlueChromaTable[128];  // 0x00B4F808 (Cb: green and blue terms)
extern int gRedChromaTable[128];   // 0x00B4F608 (Cr: red and green terms)
extern int gRedClamp[];            // 0x00B4F120
extern int gGreenClamp[];          // 0x00B4ECE8
extern int gBlueClamp[];           // 0x00B4E740
extern bool gTablesReady;          // 0x00B4FC08

inline int ClampByte(int value)
{
	int clamped = value;
	if (value < 0)
		clamped = 0;
	else if (value > 0xff)
		clamped = 0xff;
	return clamped;
}
#pragma code_seg(".text$0080EF40")
void __stdcall BuildColorTables(int bitsPerPixel)
{
	int chroma = -64;
	int luma = 0x2c821871;
	// the original walks the three tables with one byte offset (0 to 0x200) next to the chroma counter
	for (int offset = 0; offset < (int)sizeof(gLumaTable); offset += sizeof(int))
	{
		*(int *)((char *)gLumaTable + offset) = luma;
		float cb = (float)chroma + 0.5f;
		int green = (int)(-0.3441f * cb);
		int blue = (int)(cb * 1.772f);
		*(int *)((char *)gBlueChromaTable + offset) = ((green & 0x1ff) << 11) + (blue & 0x1ff);
		float cr = (float)chroma + 0.5f;
		int red = (int)(-1.402f * cr);
		green = (int)(cr * -0.7141f);
		*(int *)((char *)gRedChromaTable + offset) = ((green & 0x1ff) - (red << 12)) << 11;
		chroma++;
		luma += 0x800801;
	}
	int *entry = gRedClamp;
	for (int value = -0xb9; value < 0x1bb; value += 2)
	{
		int c = ClampByte(value);
		if (bitsPerPixel == 16)
			c = ((c >> 3) + 0x20) * 0x4000400;
		else
			c = (c + 0xff00) << 16;
		*entry++ = c;
	}
	entry = gGreenClamp;
	for (int value = -0x8d; value < 0x18f; value += 2)
	{
		int c = ClampByte(value);
		if (bitsPerPixel == 16)
			*entry++ = (c >> 3) * 0x200020;
		else
			*entry++ = c << 8;
	}
	entry = gBlueClamp;
	for (int value = -0xe9; value < 0x1eb; value += 2)
	{
		int c = ClampByte(value);
		if (bitsPerPixel == 16)
			c = (c >> 3) * 0x10001;
		*entry++ = c;
	}
	gTablesReady = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0080EF40
// cleaner: named YUV table builder with a clamp helper and typed table names instead of FUN_/DAT_ scaffolding
