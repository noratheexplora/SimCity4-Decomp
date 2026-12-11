// flags: o1
// NM 00977487 cBmpConv_0097758B::Pal8To32_0097758B: orig 260 B, ours 247 B, 24 diff lines
// NM 0097758B cBmpConv_0097758B::Pal8To16: orig 257 B, ours 246 B, 24 diff lines
// NM 009776FD cBmpConv_0097758B::Rgb24To16_0097758B: orig 174 B, ours 171 B, 28 diff lines
// NM 009777AB cBmpConv_0097758B::Rgb24SwapRB_0097758B: orig 171 B, ours 144 B, 19 diff lines
// NM 00977856 cBmpConv_0097758B::Rgb24To32_0097758B: orig 162 B, ours 146 B, 24 diff lines
// NM 0097822A cBmpConv_0097758B::Rgb24To16Dither_0097758B: orig 545 B, ours 516 B, 16 diff lines
// NM 0097844B cBmpConv_0097758B::Argb32To4444Dither_0097758B: orig 575 B, ours 525 B, 20 diff lines
// NM 0097868A cBmpConv_0097758B::Convert: orig 258 B, ours 254 B, 30 diff lines
// NM 0097878C cBmpConv_0097758B::LoadBmpFile_0097758B: orig 733 B, ours 705 B, 21 diff lines
// NM 00978A69 cBmpConv_0097758B::LoadTga_0097758B: orig 972 B, ours 822 B, 26 diff lines
// NM 00978E35 cBmpConv_0097758B::LoadBmpStream_0097758B: orig 696 B, ours 664 B, 18 diff lines
// Scanline converters from a decoded bitmap into the destination surface (names inferred).
#include <stdio.h>
#include <string.h>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
extern "C" void *__cdecl memset(void *, int, unsigned int);   // 0x009F1870

template<int N> struct Idx_0097758B {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx_0097758B<N>) = 0; };
template<> struct Fill<0> {};

struct sPixFmt0_0097758B { uint32_t code; };
struct cUnkB_0097758B { virtual bool QI_0097758B(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
struct cDstSurf_0097758B : cUnkB_0097758B
{
	virtual bool Init(uint32_t w, uint32_t h, uint32_t fmt, uint32_t flag) = 0;   // +0xC
	virtual void s10_0097758B() = 0; virtual void s14_0097758B() = 0;
	virtual bool Lock(uint32_t flags) = 0;     // +0x18
	virtual bool Unlock(uint32_t flags) = 0;   // +0x1C
	virtual void s20_0097758B() = 0; virtual void s24_0097758B() = 0; virtual void s28_0097758B() = 0; virtual void s2c_0097758B() = 0;
	virtual void s30_0097758B() = 0; virtual void s34_0097758B() = 0; virtual void s38_0097758B() = 0;
	virtual sPixFmt0_0097758B *GetFormat_0097758B(void *tmp) = 0;   // +0x3c
	virtual uint32_t GetBitsPerPixel_0097758B() = 0;       // +0x40
	virtual void s44_0097758B() = 0; virtual void s48_0097758B() = 0; virtual void s4c_0097758B() = 0; virtual void s50_0097758B() = 0;
	virtual void s54_0097758B() = 0; virtual void s58_0097758B() = 0; virtual void s5c_0097758B() = 0; virtual void s60_0097758B() = 0;
	virtual void s64_0097758B() = 0; virtual void s68_0097758B() = 0; virtual void s6c_0097758B() = 0; virtual void s70_0097758B() = 0;
	virtual void s74_0097758B() = 0;
	virtual uint32_t MakeColor8(uint8_t r, uint8_t g, uint8_t b) = 0;   // +0x78
	virtual void s7c_0097758B() = 0; virtual void s80_0097758B() = 0; virtual void s84_0097758B() = 0;
	virtual uint8_t *GetBits() = 0;       // +0x88
	virtual int GetPitch() = 0;           // +0x8c
};

struct cStrS_0097758B { virtual bool QI_0097758B(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; virtual void s3_0097758B() = 0; virtual void s4_0097758B() = 0;
	virtual const char *ToChar() = 0; virtual void s6_0097758B() = 0; virtual uint32_t Strlen() = 0; };

struct cStreamR_0097758B : cUnkB_0097758B
{
	virtual void s3_0097758B() = 0; virtual void s4_0097758B() = 0; virtual void s5_0097758B() = 0; virtual void s6_0097758B() = 0; virtual void s7_0097758B() = 0;
	virtual void s8_0097758B() = 0; virtual void s9_0097758B() = 0; virtual void s10_0097758B() = 0; virtual void s11_0097758B() = 0; virtual void s12_0097758B() = 0;
	virtual void s13_0097758B() = 0; virtual void s14_0097758B() = 0; virtual void s15_0097758B() = 0; virtual void s16_0097758B() = 0; virtual void s17_0097758B() = 0;
	virtual void s18_0097758B() = 0; virtual void s19_0097758B() = 0; virtual void s20_0097758B() = 0; virtual void s21_0097758B() = 0; virtual void s22_0097758B() = 0;
	virtual void s23_0097758B() = 0; virtual void s24_0097758B() = 0; virtual void s25_0097758B() = 0; virtual void s26_0097758B() = 0;
	virtual bool ReadBytes_0097758B(const void *p, uint32_t n) = 0;   // +0x6C
	virtual void s28_0097758B() = 0; virtual void s29_0097758B() = 0; virtual void s30_0097758B() = 0; virtual void s31_0097758B() = 0; virtual void s32_0097758B() = 0;
	virtual void s33_0097758B() = 0; virtual void s34_0097758B() = 0; virtual void s35_0097758B() = 0; virtual void s36_0097758B() = 0; virtual void s37_0097758B() = 0;
	virtual void s38_0097758B() = 0; virtual void s39_0097758B() = 0; virtual void s40_0097758B() = 0; virtual void s41_0097758B() = 0; virtual void s42_0097758B() = 0;
	virtual void s43_0097758B() = 0; virtual void s44_0097758B() = 0; virtual void s45_0097758B() = 0; virtual void s46_0097758B() = 0; virtual void s47_0097758B() = 0;
	virtual void s48_0097758B() = 0; virtual void s49_0097758B() = 0; virtual void s50_0097758B() = 0; virtual void s51_0097758B() = 0; virtual void s52_0097758B() = 0;
	virtual uint32_t Size() = 0;     // +0xD0
	virtual void s53_0097758B() = 0;
	virtual uint32_t Tell_0097758B() = 0;     // +0xD8
	virtual void s55_0097758B() = 0;
	virtual bool SetMode_0097758B(uint32_t m) = 0;   // +0xDC
	virtual bool Skip(uint32_t n) = 0;      // +0xE0
};
struct sTgaHdr_0097758B
{
	uint8_t idLen, cmType, imgType, pad3;
	uint16_t cmFirst, cmLen;
	uint8_t cmBits, pad9;
	uint16_t xOrg, yOrg;   // +0xA, +0xC
	uint16_t width, height;
	uint8_t bpp, desc;
};
bool ReadTgaHeader_0097758B(sTgaHdr_0097758B *h, cStreamR_0097758B *s);   // 0x009778F8 (cdecl)
struct sPixDesc_0097758B { uint32_t bits, alphaMask, rMask, gMask, bMask; };
struct sFmtObj_0097758B { char b[20]; sFmtObj_0097758B(void *fmt); };   // 0x009312C0
struct sBlitter_0097758B
{
	char work[0x1000];
	void Setup_0097758B(sPixDesc_0097758B *src, uint8_t *dstBits, uint32_t dstPitch, uint8_t *srcBits, int srcStride, uint32_t w, uint32_t h, sFmtObj_0097758B *dstFmt);   // 0x00931FD0
	void Run();   // 0x009317F0
};
struct sVec8_0097758B
{
	uint8_t *b, *e, *c;
	sVec8_0097758B(uint32_t n);   // 0x00608EC0
	~sVec8_0097758B();            // (inline: frees b)
};

struct sBmpInfoW_0097758B
{
	uint32_t size;
	int width, height;
	uint16_t planes, bitCount;
	uint32_t compression, sizeImage, xppm, yppm, clrUsed, clrImportant;
	uint8_t palette[256][4];
};

struct sBmpInfo_0097758B
{
	uint32_t unk0;
	int width;
	int height;
	char pad0[2];
	uint16_t bitCount;   // +0xE
	char pad[0x28 - 0x10];
	uint8_t palette[256][4];   // +0x28 (b,g,r,x)
};

class cBmpConv_0097758B
{
public:
	char pad[0x1c];
	cDstSurf_0097758B *surf;
	bool Pal8To32_0097758B(const sBmpInfo_0097758B *info, const uint8_t *src);
	bool Pal8To16(const sBmpInfo_0097758B *info, const uint8_t *src);
	bool Rgb24To16_0097758B(const sBmpInfo_0097758B *info, const uint8_t *src);
	bool Rgb24SwapRB_0097758B(const sBmpInfo_0097758B *info, const uint8_t *src);
	bool Rgb24To32_0097758B(const sBmpInfo_0097758B *info, const uint8_t *src);
	bool Rgb24To16Dither_0097758B(const sBmpInfo_0097758B *info, const uint8_t *src);
	bool Argb32To4444Dither_0097758B(uint32_t w, uint32_t h, const uint8_t *src, uint32_t srcStride);
	bool Convert(const sBmpInfo_0097758B *info, const uint8_t *src);
	bool LoadBmpFile_0097758B(struct cStrS_0097758B *path, uint32_t unk, uint32_t fmt, uint32_t flag);
	bool ParseInfo_0097758B(sBmpInfo_0097758B *info);   // 0x00977372
	bool LoadTga_0097758B(struct cStreamR_0097758B *s, uint32_t a, uint32_t b);
	bool LoadBmpStream_0097758B(struct cStreamR_0097758B *s, uint32_t unused);
	bool Pal8To8_0097758B(const sBmpInfo_0097758B *info, const uint8_t *src);    // 0x0097768C
	bool Pal4To16_0097758B(const sBmpInfo_0097758B *info, const uint8_t *src);   // 0x0097739E
	char pad1[0x24 - 0x20];
	int ditherMode;                // +0x24
	char pad2[0x2c - 0x28];
	uint32_t *errBegin;            // +0x2c (a vector<uint32_t>; resize is out of line)
	uint32_t *errEnd;
	uint32_t *errCap;
	void ResizeErr_0097758B(uint32_t n, const uint32_t *fill);   // 0x006BDF10
};
void *RZNew428_0097758B();   // 0x005E55E0
void *RZNewN_0097758B(uint32_t n);   // 0x005E55E0
void RZDelete_0097758B(void *p);   // 0x005E5620
extern "C" void *__cdecl memset0_0097758B(void *, int, unsigned int);   // 0x00910003


#pragma code_seg(".text$0097758B")
bool cBmpConv_0097758B::Pal8To16(const sBmpInfo_0097758B *info, const uint8_t *src)
{
	uint32_t cache[256];
	memset(cache, 0xff, 0x400);
	int w = info->width;
	int h = info->height;
	uint32_t stride = (uint32_t)surf->GetPitch() >> 1;
	uint16_t *bits = (uint16_t *)surf->GetBits();
	int pad = ((w - 1) | 3) - w + 1;
	for (int y = 0; y < h; y++)
	{
		for (int x = 0; x < w; x++)
		{
			uint16_t *d = bits + (h - 1 - y) * stride + x;
			uint32_t i = *src++;
			if (cache[i] & 0x80000000)
				cache[i] = surf->MakeColor8(info->palette[i][2], info->palette[i][1], info->palette[i][0]);
			*d = (uint16_t)cache[i];
		}
		src += pad;
	}
	return true;
}








#pragma code_seg()
// submitted: f1-d; model claude-fable-5-2
