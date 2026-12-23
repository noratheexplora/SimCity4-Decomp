// Software rasterizer: 16-bit to 32-bit pixel expansion tables (names inferred).
typedef unsigned char u8;
typedef unsigned int u32;

struct sB { u8 v; };   // one-byte struct passed by value (pushed as a dword)

extern u32 gTab1555Hi[256];   // 0x00B61BE0
extern u32 gTab1555Lo[256];   // 0x00B61FE0
extern u32 gTab5551Hi[256];   // 0x00B613E0
extern u32 gTab5551Lo[256];   // 0x00B617E0
extern u32 gTab4444AHi[256];  // 0x00B60BE0
extern u32 gTab4444ALo[256];  // 0x00B60FE0
extern u32 gTab4444BHi[256];  // 0x00B603E0
extern u32 gTab4444BLo[256];  // 0x00B607E0
extern u8 gTabsReady;         // 0x00B623E0

inline u32 Dup5(u32 v, u32 mask)
{
	return (v + (v >> 5)) & mask;
}

#pragma code_seg(".text$008EA400")
static __declspec(noinline) u32 Expand4444A(u32 c, sB, sB)
{
	u32 a = (c << 28);
	a += a >> 4;
	a &= 0xff000000;
	u32 b = (c & 0xf0) << 16;
	b += b >> 4;
	b &= 0xff0000;
	u32 g = (c & 0xf00) << 4;
	g += g >> 4;
	u32 r = (c >> 8) & 0xf0;
	r += r >> 4;
	return (g & 0xff00) + (r & 0xff) + b + a;
}

#pragma code_seg(".text$008EA470")
static __declspec(noinline) u32 Expand4444B(u32 c, sB, sB)
{
	u32 a = (c & 0xfffff000) << 16;
	a += a >> 4;
	a &= 0xff000000;
	u32 b = (c & 0xf00) << 12;
	b += b >> 4;
	b &= 0xff0000;
	u32 g = (c & 0xf0) << 8;
	g += g >> 4;
	u32 r = (c & 0xf) << 4;
	r += r >> 4;
	return (g & 0xff00) + (r & 0xff) + b + a;
}

#pragma code_seg(".text$008EA4E0")
void BuildPixelTables()
{
	if (!gTabsReady)
	{
		for (u32 i = 0; i < 256; i++)
		{
			u32 hi = i << 8;
			sB z;
			z.v = 0;
			u32 r = (hi & 0x7c00) << 9;
			r += r >> 5;
			u32 g = (hi & 0x3e0) << 6;
			g += g >> 5;
			u32 b = (hi & 0x1f) << 3;
			b += b >> 5;
			gTab1555Hi[i] = (b & 0xff) + (g & 0xff00) + (r & 0xff0000) + (-(int)((hi >> 15) & 1) & 0xff000000);
			r = (i & 0x7c00) << 9;
			r += r >> 5;
			g = (i & 0x3e0) << 6;
			g += g >> 5;
			b = (i & 0x1f) << 3;
			b += b >> 5;
			gTab1555Lo[i] = (b & 0xff) + (g & 0xff00) + (r & 0xff0000) + (-(int)((i >> 15) & 1) & 0xff000000);
			r = (hi & 0xf800) << 8;
			r += r >> 5;
			g = (hi & 0x7c0) << 5;
			g += g >> 5;
			b = (hi & 0x3e) << 2;
			b += b >> 5;
			gTab5551Hi[i] = (b & 0xff) + (g & 0xff00) + (r & 0xff0000) + (-(int)(hi & 1) & 0xff000000);
			r = (i & 0xf800) << 8;
			r += r >> 5;
			g = (i & 0x7c0) << 5;
			g += g >> 5;
			b = (i & 0x3e) << 2;
			b += b >> 5;
			gTab5551Lo[i] = (b & 0xff) + (g & 0xff00) + (r & 0xff0000) + (-(int)(i & 1) & 0xff000000);
			gTab4444AHi[i] = Expand4444A(hi, z, z);
			gTab4444ALo[i] = Expand4444A(i, z, z);
			gTab4444BHi[i] = Expand4444B(hi, z, z);
			gTab4444BLo[i] = Expand4444B(i, z, z);
		}
		gTabsReady = 1;
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008EA4E0 008EA400 008EA470
