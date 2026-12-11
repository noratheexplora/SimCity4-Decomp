// flags: o1
// NM 00977487 cBmpConv_00977856::Pal8To32_00977856: orig 260 B, ours 247 B, 24 diff lines
// NM 0097758B cBmpConv_00977856::Pal8To16_00977856: orig 257 B, ours 246 B, 24 diff lines
// NM 009776FD cBmpConv_00977856::Rgb24To16_00977856: orig 174 B, ours 171 B, 28 diff lines
// NM 009777AB cBmpConv_00977856::Rgb24SwapRB_00977856: orig 171 B, ours 144 B, 19 diff lines
// NM 00977856 cBmpConv_00977856::Rgb24To32: orig 162 B, ours 146 B, 24 diff lines
// NM 0097822A cBmpConv_00977856::Rgb24To16Dither_00977856: orig 545 B, ours 516 B, 16 diff lines
// NM 0097844B cBmpConv_00977856::Argb32To4444Dither_00977856: orig 575 B, ours 525 B, 20 diff lines
// NM 0097868A cBmpConv_00977856::Convert: orig 258 B, ours 254 B, 30 diff lines
// NM 0097878C cBmpConv_00977856::LoadBmpFile_00977856: orig 733 B, ours 705 B, 21 diff lines
// NM 00978A69 cBmpConv_00977856::LoadTga_00977856: orig 972 B, ours 822 B, 26 diff lines
// NM 00978E35 cBmpConv_00977856::LoadBmpStream_00977856: orig 696 B, ours 664 B, 18 diff lines
// Scanline converters from a decoded bitmap into the destination surface (names inferred).
#include <stdio.h>
#include <string.h>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
extern "C" void *__cdecl memset(void *, int, unsigned int);   // 0x009F1870

template<int N> struct Idx_00977856 {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx_00977856<N>) = 0; };
template<> struct Fill<0> {};

struct sPixFmt0_00977856 { uint32_t code; };
struct cUnkB_00977856 { virtual bool QI_00977856(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
struct cDstSurf_00977856 : cUnkB_00977856
{
	virtual bool Init(uint32_t w, uint32_t h, uint32_t fmt, uint32_t flag) = 0;   // +0xC
	virtual void s10_00977856() = 0; virtual void s14_00977856() = 0;
	virtual bool Lock(uint32_t flags) = 0;     // +0x18
	virtual bool Unlock(uint32_t flags) = 0;   // +0x1C
	virtual void s20_00977856() = 0; virtual void s24_00977856() = 0; virtual void s28_00977856() = 0; virtual void s2c_00977856() = 0;
	virtual void s30_00977856() = 0; virtual void s34_00977856() = 0; virtual void s38_00977856() = 0;
	virtual sPixFmt0_00977856 *GetFormat_00977856(void *tmp) = 0;   // +0x3c
	virtual uint32_t GetBitsPerPixel_00977856() = 0;       // +0x40
	virtual void s44_00977856() = 0; virtual void s48_00977856() = 0; virtual void s4c_00977856() = 0; virtual void s50_00977856() = 0;
	virtual void s54_00977856() = 0; virtual void s58_00977856() = 0; virtual void s5c_00977856() = 0; virtual void s60_00977856() = 0;
	virtual void s64_00977856() = 0; virtual void s68_00977856() = 0; virtual void s6c_00977856() = 0; virtual void s70_00977856() = 0;
	virtual void s74_00977856() = 0;
	virtual uint32_t MakeColor(uint32_t r, uint32_t g, uint32_t b) = 0;   // +0x78
	virtual void s7c_00977856() = 0; virtual void s80_00977856() = 0; virtual void s84_00977856() = 0;
	virtual uint8_t *GetBits() = 0;       // +0x88
	virtual int GetPitch() = 0;           // +0x8c
};

struct cStrS_00977856 { virtual bool QI_00977856(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; virtual void s3_00977856() = 0; virtual void s4_00977856() = 0;
	virtual const char *ToChar() = 0; virtual void s6_00977856() = 0; virtual uint32_t Strlen() = 0; };

struct cStreamR_00977856 : cUnkB_00977856
{
	virtual void s3_00977856() = 0; virtual void s4_00977856() = 0; virtual void s5_00977856() = 0; virtual void s6_00977856() = 0; virtual void s7_00977856() = 0;
	virtual void s8_00977856() = 0; virtual void s9_00977856() = 0; virtual void s10_00977856() = 0; virtual void s11_00977856() = 0; virtual void s12_00977856() = 0;
	virtual void s13_00977856() = 0; virtual void s14_00977856() = 0; virtual void s15_00977856() = 0; virtual void s16_00977856() = 0; virtual void s17_00977856() = 0;
	virtual void s18_00977856() = 0; virtual void s19_00977856() = 0; virtual void s20_00977856() = 0; virtual void s21_00977856() = 0; virtual void s22_00977856() = 0;
	virtual void s23_00977856() = 0; virtual void s24_00977856() = 0; virtual void s25_00977856() = 0; virtual void s26_00977856() = 0;
	virtual bool ReadBytes_00977856(const void *p, uint32_t n) = 0;   // +0x6C
	virtual void s28_00977856() = 0; virtual void s29_00977856() = 0; virtual void s30_00977856() = 0; virtual void s31_00977856() = 0; virtual void s32_00977856() = 0;
	virtual void s33_00977856() = 0; virtual void s34_00977856() = 0; virtual void s35_00977856() = 0; virtual void s36_00977856() = 0; virtual void s37_00977856() = 0;
	virtual void s38_00977856() = 0; virtual void s39_00977856() = 0; virtual void s40_00977856() = 0; virtual void s41_00977856() = 0; virtual void s42_00977856() = 0;
	virtual void s43_00977856() = 0; virtual void s44_00977856() = 0; virtual void s45_00977856() = 0; virtual void s46_00977856() = 0; virtual void s47_00977856() = 0;
	virtual void s48_00977856() = 0; virtual void s49_00977856() = 0; virtual void s50_00977856() = 0; virtual void s51_00977856() = 0; virtual void s52_00977856() = 0;
	virtual uint32_t Size() = 0;     // +0xD0
	virtual void s53_00977856() = 0;
	virtual uint32_t Tell_00977856() = 0;     // +0xD8
	virtual void s55_00977856() = 0;
	virtual bool SetMode_00977856(uint32_t m) = 0;   // +0xDC
	virtual bool Skip(uint32_t n) = 0;      // +0xE0
};
struct sTgaHdr_00977856
{
	uint8_t idLen, cmType, imgType, pad3;
	uint16_t cmFirst, cmLen;
	uint8_t cmBits, pad9;
	uint16_t xOrg, yOrg;   // +0xA, +0xC
	uint16_t width, height;
	uint8_t bpp, desc;
};
bool ReadTgaHeader_00977856(sTgaHdr_00977856 *h, cStreamR_00977856 *s);   // 0x009778F8 (cdecl)
struct sPixDesc_00977856 { uint32_t bits, alphaMask, rMask, gMask, bMask; };
struct sFmtObj_00977856 { char b[20]; sFmtObj_00977856(void *fmt); };   // 0x009312C0
struct sBlitter_00977856
{
	char work[0x1000];
	void Setup_00977856(sPixDesc_00977856 *src, uint8_t *dstBits, uint32_t dstPitch, uint8_t *srcBits, int srcStride, uint32_t w, uint32_t h, sFmtObj_00977856 *dstFmt);   // 0x00931FD0
	void Run();   // 0x009317F0
};
struct sVec8_00977856
{
	uint8_t *b, *e, *c;
	sVec8_00977856(uint32_t n);   // 0x00608EC0
	~sVec8_00977856();            // (inline: frees b)
};

struct sBmpInfoW_00977856
{
	uint32_t size;
	int width, height;
	uint16_t planes, bitCount;
	uint32_t compression, sizeImage, xppm, yppm, clrUsed, clrImportant;
	uint8_t palette[256][4];
};

struct sBmpInfo_00977856
{
	uint32_t unk0;
	int width;
	int height;
	char pad0[2];
	uint16_t bitCount;   // +0xE
	char pad[0x28 - 0x10];
	uint8_t palette[256][4];   // +0x28 (b,g,r,x)
};

class cBmpConv_00977856
{
public:
	char pad[0x1c];
	cDstSurf_00977856 *surf;
	bool Pal8To32_00977856(const sBmpInfo_00977856 *info, const uint8_t *src);
	bool Pal8To16_00977856(const sBmpInfo_00977856 *info, const uint8_t *src);
	bool Rgb24To16_00977856(const sBmpInfo_00977856 *info, const uint8_t *src);
	bool Rgb24SwapRB_00977856(const sBmpInfo_00977856 *info, const uint8_t *src);
	bool Rgb24To32(const sBmpInfo_00977856 *info, const uint8_t *src);
	bool Rgb24To16Dither_00977856(const sBmpInfo_00977856 *info, const uint8_t *src);
	bool Argb32To4444Dither_00977856(uint32_t w, uint32_t h, const uint8_t *src, uint32_t srcStride);
	bool Convert(const sBmpInfo_00977856 *info, const uint8_t *src);
	bool LoadBmpFile_00977856(struct cStrS_00977856 *path, uint32_t unk, uint32_t fmt, uint32_t flag);
	bool ParseInfo_00977856(sBmpInfo_00977856 *info);   // 0x00977372
	bool LoadTga_00977856(struct cStreamR_00977856 *s, uint32_t a, uint32_t b);
	bool LoadBmpStream_00977856(struct cStreamR_00977856 *s, uint32_t unused);
	bool Pal8To8_00977856(const sBmpInfo_00977856 *info, const uint8_t *src);    // 0x0097768C
	bool Pal4To16_00977856(const sBmpInfo_00977856 *info, const uint8_t *src);   // 0x0097739E
	char pad1[0x24 - 0x20];
	int ditherMode;                // +0x24
	char pad2[0x2c - 0x28];
	uint32_t *errBegin;            // +0x2c (a vector<uint32_t>; resize is out of line)
	uint32_t *errEnd;
	uint32_t *errCap;
	void ResizeErr_00977856(uint32_t n, const uint32_t *fill);   // 0x006BDF10
};
void *RZNew428_00977856();   // 0x005E55E0
void *RZNewN_00977856(uint32_t n);   // 0x005E55E0
void RZDelete_00977856(void *p);   // 0x005E5620
extern "C" void *__cdecl memset0_00977856(void *, int, unsigned int);   // 0x00910003





#pragma code_seg(".text$00977856")
bool cBmpConv_00977856::Rgb24To32(const sBmpInfo_00977856 *info, const uint8_t *src)
{
	uint32_t *dst = (uint32_t *)surf->GetBits();
	uint32_t w = info->width;
	uint32_t h = info->height;
	uint32_t pad = ((w * 3 + 3) & ~3) ;
	int stride = surf->GetPitch() - w * 4;
	for (uint32_t y = 0; y != h; y++)
	{
		const uint8_t *s = src + (h - 1 - y) * pad;
		for (uint32_t x = 0; x != w; x++)
		{
			uint32_t v = *s++;
			v += *s++ << 8;
			v += *s++ << 16;
			v += 0xff000000;
			*dst++ = v;
		}
		dst = (uint32_t *)((uint8_t *)dst + stride);
	}
	return true;
}






#pragma code_seg()
// submitted: e8-b; model claude-fable-5-2
