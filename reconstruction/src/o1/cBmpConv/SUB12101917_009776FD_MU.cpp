// flags: o1
// NM 00977487 cBmpConv_009776FD::Pal8To32_009776FD: orig 260 B, ours 247 B, 24 diff lines
// NM 0097758B cBmpConv_009776FD::Pal8To16_009776FD: orig 257 B, ours 246 B, 24 diff lines
// NM 009776FD cBmpConv_009776FD::Rgb24To16: orig 174 B, ours 171 B, 28 diff lines
// NM 009777AB cBmpConv_009776FD::Rgb24SwapRB_009776FD: orig 171 B, ours 144 B, 19 diff lines
// NM 00977856 cBmpConv_009776FD::Rgb24To32_009776FD: orig 162 B, ours 146 B, 24 diff lines
// NM 0097822A cBmpConv_009776FD::Rgb24To16Dither_009776FD: orig 545 B, ours 516 B, 16 diff lines
// NM 0097844B cBmpConv_009776FD::Argb32To4444Dither_009776FD: orig 575 B, ours 525 B, 20 diff lines
// NM 0097868A cBmpConv_009776FD::Convert: orig 258 B, ours 254 B, 30 diff lines
// NM 0097878C cBmpConv_009776FD::LoadBmpFile_009776FD: orig 733 B, ours 705 B, 21 diff lines
// NM 00978A69 cBmpConv_009776FD::LoadTga_009776FD: orig 972 B, ours 822 B, 26 diff lines
// NM 00978E35 cBmpConv_009776FD::LoadBmpStream_009776FD: orig 696 B, ours 664 B, 18 diff lines
// Scanline converters from a decoded bitmap into the destination surface (names inferred).
#include <stdio.h>
#include <string.h>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
extern "C" void *__cdecl memset(void *, int, unsigned int);   // 0x009F1870

template<int N> struct Idx_009776FD {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx_009776FD<N>) = 0; };
template<> struct Fill<0> {};

struct sPixFmt0_009776FD { uint32_t code; };
struct cUnkB_009776FD { virtual bool QI_009776FD(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
struct cDstSurf_009776FD : cUnkB_009776FD
{
	virtual bool Init(uint32_t w, uint32_t h, uint32_t fmt, uint32_t flag) = 0;   // +0xC
	virtual void s10_009776FD() = 0; virtual void s14_009776FD() = 0;
	virtual bool Lock(uint32_t flags) = 0;     // +0x18
	virtual bool Unlock(uint32_t flags) = 0;   // +0x1C
	virtual void s20_009776FD() = 0; virtual void s24_009776FD() = 0; virtual void s28_009776FD() = 0; virtual void s2c_009776FD() = 0;
	virtual void s30_009776FD() = 0; virtual void s34_009776FD() = 0; virtual void s38_009776FD() = 0;
	virtual sPixFmt0_009776FD *GetFormat_009776FD(void *tmp) = 0;   // +0x3c
	virtual uint32_t GetBitsPerPixel_009776FD() = 0;       // +0x40
	virtual void s44_009776FD() = 0; virtual void s48_009776FD() = 0; virtual void s4c_009776FD() = 0; virtual void s50_009776FD() = 0;
	virtual void s54_009776FD() = 0; virtual void s58_009776FD() = 0; virtual void s5c_009776FD() = 0; virtual void s60_009776FD() = 0;
	virtual void s64_009776FD() = 0; virtual void s68_009776FD() = 0; virtual void s6c_009776FD() = 0; virtual void s70_009776FD() = 0;
	virtual void s74_009776FD() = 0;
	virtual uint32_t MakeColor8(uint8_t r, uint8_t g, uint8_t b) = 0;   // +0x78
	virtual void s7c_009776FD() = 0; virtual void s80_009776FD() = 0; virtual void s84_009776FD() = 0;
	virtual uint8_t *GetBits() = 0;       // +0x88
	virtual int GetPitch() = 0;           // +0x8c
};

struct cStrS_009776FD { virtual bool QI_009776FD(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; virtual void s3_009776FD() = 0; virtual void s4_009776FD() = 0;
	virtual const char *ToChar() = 0; virtual void s6_009776FD() = 0; virtual uint32_t Strlen() = 0; };

struct cStreamR_009776FD : cUnkB_009776FD
{
	virtual void s3_009776FD() = 0; virtual void s4_009776FD() = 0; virtual void s5_009776FD() = 0; virtual void s6_009776FD() = 0; virtual void s7_009776FD() = 0;
	virtual void s8_009776FD() = 0; virtual void s9_009776FD() = 0; virtual void s10_009776FD() = 0; virtual void s11_009776FD() = 0; virtual void s12_009776FD() = 0;
	virtual void s13_009776FD() = 0; virtual void s14_009776FD() = 0; virtual void s15_009776FD() = 0; virtual void s16_009776FD() = 0; virtual void s17_009776FD() = 0;
	virtual void s18_009776FD() = 0; virtual void s19_009776FD() = 0; virtual void s20_009776FD() = 0; virtual void s21_009776FD() = 0; virtual void s22_009776FD() = 0;
	virtual void s23_009776FD() = 0; virtual void s24_009776FD() = 0; virtual void s25_009776FD() = 0; virtual void s26_009776FD() = 0;
	virtual bool ReadBytes_009776FD(const void *p, uint32_t n) = 0;   // +0x6C
	virtual void s28_009776FD() = 0; virtual void s29_009776FD() = 0; virtual void s30_009776FD() = 0; virtual void s31_009776FD() = 0; virtual void s32_009776FD() = 0;
	virtual void s33_009776FD() = 0; virtual void s34_009776FD() = 0; virtual void s35_009776FD() = 0; virtual void s36_009776FD() = 0; virtual void s37_009776FD() = 0;
	virtual void s38_009776FD() = 0; virtual void s39_009776FD() = 0; virtual void s40_009776FD() = 0; virtual void s41_009776FD() = 0; virtual void s42_009776FD() = 0;
	virtual void s43_009776FD() = 0; virtual void s44_009776FD() = 0; virtual void s45_009776FD() = 0; virtual void s46_009776FD() = 0; virtual void s47_009776FD() = 0;
	virtual void s48_009776FD() = 0; virtual void s49_009776FD() = 0; virtual void s50_009776FD() = 0; virtual void s51_009776FD() = 0; virtual void s52_009776FD() = 0;
	virtual uint32_t Size() = 0;     // +0xD0
	virtual void s53_009776FD() = 0;
	virtual uint32_t Tell_009776FD() = 0;     // +0xD8
	virtual void s55_009776FD() = 0;
	virtual bool SetMode_009776FD(uint32_t m) = 0;   // +0xDC
	virtual bool Skip(uint32_t n) = 0;      // +0xE0
};
struct sTgaHdr_009776FD
{
	uint8_t idLen, cmType, imgType, pad3;
	uint16_t cmFirst, cmLen;
	uint8_t cmBits, pad9;
	uint16_t xOrg, yOrg;   // +0xA, +0xC
	uint16_t width, height;
	uint8_t bpp, desc;
};
bool ReadTgaHeader_009776FD(sTgaHdr_009776FD *h, cStreamR_009776FD *s);   // 0x009778F8 (cdecl)
struct sPixDesc_009776FD { uint32_t bits, alphaMask, rMask, gMask, bMask; };
struct sFmtObj_009776FD { char b[20]; sFmtObj_009776FD(void *fmt); };   // 0x009312C0
struct sBlitter_009776FD
{
	char work[0x1000];
	void Setup_009776FD(sPixDesc_009776FD *src, uint8_t *dstBits, uint32_t dstPitch, uint8_t *srcBits, int srcStride, uint32_t w, uint32_t h, sFmtObj_009776FD *dstFmt);   // 0x00931FD0
	void Run();   // 0x009317F0
};
struct sVec8_009776FD
{
	uint8_t *b, *e, *c;
	sVec8_009776FD(uint32_t n);   // 0x00608EC0
	~sVec8_009776FD();            // (inline: frees b)
};

struct sBmpInfoW_009776FD
{
	uint32_t size;
	int width, height;
	uint16_t planes, bitCount;
	uint32_t compression, sizeImage, xppm, yppm, clrUsed, clrImportant;
	uint8_t palette[256][4];
};

struct sBmpInfo_009776FD
{
	uint32_t unk0;
	int width;
	int height;
	char pad0[2];
	uint16_t bitCount;   // +0xE
	char pad[0x28 - 0x10];
	uint8_t palette[256][4];   // +0x28 (b,g,r,x)
};

class cBmpConv_009776FD
{
public:
	char pad[0x1c];
	cDstSurf_009776FD *surf;
	bool Pal8To32_009776FD(const sBmpInfo_009776FD *info, const uint8_t *src);
	bool Pal8To16_009776FD(const sBmpInfo_009776FD *info, const uint8_t *src);
	bool Rgb24To16(const sBmpInfo_009776FD *info, const uint8_t *src);
	bool Rgb24SwapRB_009776FD(const sBmpInfo_009776FD *info, const uint8_t *src);
	bool Rgb24To32_009776FD(const sBmpInfo_009776FD *info, const uint8_t *src);
	bool Rgb24To16Dither_009776FD(const sBmpInfo_009776FD *info, const uint8_t *src);
	bool Argb32To4444Dither_009776FD(uint32_t w, uint32_t h, const uint8_t *src, uint32_t srcStride);
	bool Convert(const sBmpInfo_009776FD *info, const uint8_t *src);
	bool LoadBmpFile_009776FD(struct cStrS_009776FD *path, uint32_t unk, uint32_t fmt, uint32_t flag);
	bool ParseInfo_009776FD(sBmpInfo_009776FD *info);   // 0x00977372
	bool LoadTga_009776FD(struct cStreamR_009776FD *s, uint32_t a, uint32_t b);
	bool LoadBmpStream_009776FD(struct cStreamR_009776FD *s, uint32_t unused);
	bool Pal8To8_009776FD(const sBmpInfo_009776FD *info, const uint8_t *src);    // 0x0097768C
	bool Pal4To16_009776FD(const sBmpInfo_009776FD *info, const uint8_t *src);   // 0x0097739E
	char pad1[0x24 - 0x20];
	int ditherMode;                // +0x24
	char pad2[0x2c - 0x28];
	uint32_t *errBegin;            // +0x2c (a vector<uint32_t>; resize is out of line)
	uint32_t *errEnd;
	uint32_t *errCap;
	void ResizeErr_009776FD(uint32_t n, const uint32_t *fill);   // 0x006BDF10
};
void *RZNew428_009776FD();   // 0x005E55E0
void *RZNewN_009776FD(uint32_t n);   // 0x005E55E0
void RZDelete_009776FD(void *p);   // 0x005E5620
extern "C" void *__cdecl memset0_009776FD(void *, int, unsigned int);   // 0x00910003



#pragma code_seg(".text$009776FD")
bool cBmpConv_009776FD::Rgb24To16(const sBmpInfo_009776FD *info, const uint8_t *src)
{
	int w = info->width;
	int h = info->height;
	int pad = w & 3;
	uint32_t stride = (uint32_t)surf->GetPitch() >> 1;
	uint16_t *bits = (uint16_t *)surf->GetBits();
	for (int y = 0; y < h; y++)
	{
		for (int x = 0; x < w; x++)
		{
			uint16_t *d = bits + (h - 1 - y) * stride + x;
			uint8_t b = *src++;
			uint8_t g = *src++;
			uint8_t r = *src++;
			*d = (uint16_t)surf->MakeColor8(r, g, b);
		}
		src += pad;
	}
	return true;
}








#pragma code_seg()
// submitted: f1-d; model claude-fable-5-2
