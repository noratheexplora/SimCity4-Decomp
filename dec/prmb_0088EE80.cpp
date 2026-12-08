// NM 0088D8F0 PixelProc 1555->4444: orig 217 B
// NM 0088D9D0 PixelProc 4444?->4444 (opaque): orig 200 B
// NM 0088DAE0..0088E9F0 and 0088ECB0..0088F130 (same scaffold, one body each): ~200-240 B each
// All: row loop runs from the last row down (rows pre-decremented), flag byte cleared on first use.
// Bodies decoded from the shifts/masks; the scaffolding is shared by macro.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

namespace nSGLDX7
{
extern bool gF88D8F0;   // 0x00B133FF
extern bool gF88D9D0;   // 0x00B13400
extern bool gF88DAE0;   // 0x00B13402
extern bool gF88E0B0;   // 0x00B1340A
extern bool gF88E250;   // 0x00B1340C
extern bool gF88E340;   // 0x00B1340D
extern bool gF88E420;   // 0x00B1340E
extern bool gF88E4F0;   // 0x00B1340F
extern bool gF88E5C0;   // 0x00B13410
extern bool gF88E690;   // 0x00B13411
extern bool gF88E770;   // 0x00B13412
extern bool gF88E840;   // 0x00B13413
extern bool gF88E900;   // 0x00B13414
extern bool gF88E9F0;   // 0x00B13415

#define PIXPROC16(NAME, FLAG, EXPR) \
void NAME(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height) \
{ \
	if (FLAG) FLAG = false; \
	int y = height; \
	while (y--) \
	{ \
		const uint16_t *s = (const uint16_t *)(src + y * srcStride); \
		uint16_t *d = (uint16_t *)(dst + y * dstStride); \
		for (int x = width; x; x--) \
		{ \
			uint32_t v = *s++; \
			*d++ = (uint16_t)(EXPR); \
		} \
	} \
}
#define PIXPROC24(NAME, FLAG, EXPR) \
void NAME(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height) \
{ \
	if (FLAG) FLAG = false; \
	int y = height; \
	while (y--) \
	{ \
		const uint8_t *s = src + y * srcStride; \
		uint16_t *d = (uint16_t *)(dst + y * dstStride); \
		for (int x = width; x; x--) \
		{ \
			uint32_t v = (((s[2] << 8) + s[1]) << 8) + s[0]; \
			*d++ = (uint16_t)(EXPR); \
			s += 3; \
		} \
	} \
}
#define PIXPROC32(NAME, FLAG, EXPR) \
void NAME(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height) \
{ \
	if (FLAG) FLAG = false; \
	int y = height; \
	while (y--) \
	{ \
		const uint32_t *s = (const uint32_t *)(src + y * srcStride); \
		uint16_t *d = (uint16_t *)(dst + y * dstStride); \
		for (int x = width; x; x--) \
		{ \
			uint32_t v = *s++; \
			*d++ = (uint16_t)(EXPR); \
		} \
	} \
}

#pragma code_seg(".text$0088D8F0")
PIXPROC16(PixelProc0088D8F0, gF88D8F0, ((v >> 2) & 0xF0) + (-(int)((v >> 15) & 1) & 0xF000) + ((v >> 3) & 0xF00) + ((v >> 1) & 0xF))
#pragma code_seg(".text$0088D9D0")
PIXPROC16(PixelProc0088D9D0, gF88D9D0, ((v >> 4) & 0xF00) + ((v >> 3) & 0xF0) + ((v >> 1) & 0xF) - 0x1000)
#pragma code_seg(".text$0088DAE0")
PIXPROC24(PixelProc0088DAE0, gF88DAE0, ((v >> 12) & 0xF00) + ((v >> 8) & 0xF0) + ((v >> 4) & 0xF) - 0x1000)
#pragma code_seg(".text$0088E0B0")
PIXPROC16(PixelProc0088E0B0, gF88E0B0, ((v >> 1) & 0x3E0) + ((v >> 11) & 0x1F) + (((v & 0x1F) << 10) & 0x7C00) + 0x8000)
#pragma code_seg(".text$0088E250")
PIXPROC24(PixelProc0088E250, gF88E250, ((v >> 6) & 0x3E0) + ((v >> 19) & 0x1F) + (((v & 0xF8) << 7) & 0x7C00) + 0x8000)
#pragma code_seg(".text$0088E340")
PIXPROC32(PixelProc0088E340, gF88E340, ((v >> 6) & 0x3E0) + ((v >> 19) & 0x1F) + ((v >> 16) & 0x8000) + (((v & 0xF8) << 7) & 0x7C00))
#pragma code_seg(".text$0088E420")
PIXPROC16(PixelProc0088E420, gF88E420, ((((v & 0x3E0) << 1) + (((v & 0x3E0) << 1) >> 5)) & 0x7E0) + ((v >> 10) & 0x1F) + (((v & 0x1F) << 11) & 0xF800))
#pragma code_seg(".text$0088E5C0")
PIXPROC32(PixelProc0088E5C0, gF88E5C0, ((v >> 5) & 0x7E0) + ((v >> 19) & 0x1F) + (((v & 0xF8) << 8) & 0xF800))
#pragma code_seg(".text$0088E690")
PIXPROC16(PixelProc0088E690, gF88E690, (-(int)((v >> 15) & 1) & 0xF000) + ((v >> 2) & 0xF0) + (((v & 0x1E) << 7) & 0xF00) + ((v >> 11) & 0xF))
#pragma code_seg(".text$0088E770")
PIXPROC16(PixelProc0088E770, gF88E770, (((v & 0x1E) << 7) & 0xF00) + ((v >> 3) & 0xF0) + ((v >> 12) & 0xF) - 0x1000)
#pragma code_seg(".text$0088E840")
PIXPROC16(PixelProc0088E840, gF88E840, (v & 0xF0F0) + (((v & 0xF) << 8) & 0xF00) + ((v >> 8) & 0xF))
#pragma code_seg(".text$0088E900")
PIXPROC24(PixelProc0088E900, gF88E900, (((v & 0xF0) << 4) & 0xF00) + ((v >> 8) & 0xF0) + ((v >> 20) & 0xF) - 0x1000)
#pragma code_seg(".text$0088E9F0")
PIXPROC32(PixelProc0088E9F0, gF88E9F0, (((v & 0xF0) << 4) & 0xF00) + ((v >> 8) & 0xF0) + ((v >> 20) & 0xF) + ((v >> 16) & 0xF000))
extern bool gF88ECB0;   // 0x00B13418
extern bool gF88F040;   // 0x00B1341C
#pragma code_seg(".text$0088ECB0")
void PixelProc0088ECB0(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gF88ECB0) gF88ECB0 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint8_t *d = dst + y * dstStride;
		for (int x = width; x; x--)
		{
			uint32_t v = *s++;
			uint32_t t = ((((v & 0xF) << 12) + (v & 0xF0)) << 8) + ((v >> 4) & 0xF0);
			t = (t + ((t >> 4) & 0xF0F0F)) | 0xFF000000;
			d[0] = (uint8_t)t;
			d[1] = (uint8_t)(t >> 8);
			d[2] = (uint8_t)(t >> 16);
			d += 3;
		}
	}
}
#pragma code_seg(".text$0088F040")
void PixelProc0088F040(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gF88F040) gF88F040 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint32_t *d = (uint32_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s++;
			uint32_t g = (v & 0x7E0) << 5;
			uint32_t t = (((g >> 6) + g) & 0xFF00) + (((v & 0x1F) + 0x1FE0) << 19) + ((v >> 8) & 0xF8);
			*d++ = t + ((t >> 5) & 0x70007);
		}
	}
}
extern bool gF88E4F0;   // 0x00B1340F
extern bool gF88ED90;   // 0x00B13419
extern bool gF88EE80;   // 0x00B1341A
#pragma code_seg(".text$0088E4F0")
void PixelProc0088E4F0(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gF88E4F0) gF88E4F0 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s++;
			uint32_t e = (v & 0xF0) << 3;
			uint32_t t = (((e >> 4) + e) & 0x7E0) + ((v & 0xF) << 12) + ((v >> 7) & 0x1E);
			*d++ = (uint16_t)(t + ((t >> 4) & 0x801));
		}
	}
}
#pragma code_seg(".text$0088ED90")
void PixelProc0088ED90(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gF88ED90) gF88ED90 = false;
	int y = height;
	while (y--)
	{
		const uint8_t *s = src + y * srcStride;
		uint8_t *d = dst + y * dstStride;
		for (int x = width; x; x--)
		{
			uint32_t v = (((s[2] << 8) + s[1]) << 8) + s[0];
			uint32_t t = ((v >> 16) & 0xFF) + ((v & 0xFF) << 16) + (v & 0xFF00);
			d[0] = (uint8_t)t;
			d[1] = (uint8_t)(t >> 8);
			d[2] = (uint8_t)(t >> 16);
			s += 3;
			d += 3;
		}
	}
}
#pragma code_seg(".text$0088EE80")
void PixelProc0088EE80(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
    if (gF88EE80)
    {
        gF88EE80 = false;
    }
    int y = height;
    while (y--)
    {
        const uint32_t *s = (const uint32_t *)(src + y * srcStride);
        uint8_t *d = dst + y * dstStride;
        int x = width;
        if (x)
        {
            do
            {
                uint32_t v = *s++;
                uint32_t t = ((v >> 16) & 0xFF) + ((v & 0xFF) << 16) + (v & 0xFF00);
                d[0] = (uint8_t)t;
                d[1] = (uint8_t)(t >> 8);
                d[2] = (uint8_t)(t >> 16);
                d += 3;
                x--;
            }
            while (x);
        }
    }
}

#pragma code_seg()
}
#pragma code_seg()
