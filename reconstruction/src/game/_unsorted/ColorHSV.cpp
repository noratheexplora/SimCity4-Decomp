// RGB -> HSV wrapper (inferred); the implementation (0x00989EF0) is a near miss
typedef unsigned char u8;
void __cdecl RgbToHsvImpl(u8 r, u8 g, u8 b, u8 *h, u8 *s, u8 *v);   // 0x00989EF0
#pragma code_seg(".text$00989EC0")
void __stdcall RgbToHsv(u8 r, u8 g, u8 b, u8 *h, u8 *s, u8 *v)
{
	RgbToHsvImpl(r, g, b, h, s, v);
}
#pragma code_seg()
