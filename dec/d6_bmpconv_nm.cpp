// flags: o1
// NM 00977487 cBmpConv::Pal8To32: orig 260 B, ours 247 B, 24 diff lines
// NM 0097758B cBmpConv::Pal8To16: orig 257 B, ours 246 B, 24 diff lines
// NM 009776FD cBmpConv::Rgb24To16: orig 174 B, ours 171 B, 28 diff lines
// NM 009777AB cBmpConv::Rgb24SwapRB: orig 171 B, ours 144 B, 19 diff lines
// NM 00977856 cBmpConv::Rgb24To32: orig 162 B, ours 146 B, 24 diff lines
// NM 0097822A cBmpConv::Rgb24To16Dither: orig 545 B, ours 516 B, 16 diff lines
// NM 0097844B cBmpConv::Argb32To4444Dither: orig 575 B, ours 525 B, 20 diff lines
// NM 0097868A cBmpConv::Convert: orig 258 B, ours 254 B, 30 diff lines
// NM 0097878C cBmpConv::LoadBmpFile: orig 733 B, ours 705 B, 21 diff lines
// NM 00978A69 cBmpConv::LoadTga: orig 972 B, ours 822 B, 26 diff lines
// NM 00978E35 cBmpConv::LoadBmpStream: orig 696 B, ours 664 B, 18 diff lines
// Scanline converters from a decoded bitmap into the destination surface (names inferred).
#include <stdio.h>
#include <string.h>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
extern "C" void *__cdecl memset(void *, int, unsigned int);   // 0x009F1870

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};

struct sPixFmt0 { uint32_t code; };
struct cUnkB { virtual bool QI(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
struct cDstSurf : cUnkB
{
	virtual bool Init(uint32_t w, uint32_t h, uint32_t fmt, uint32_t flag) = 0;   // +0xC
	virtual void s10() = 0; virtual void s14() = 0;
	virtual bool Lock(uint32_t flags) = 0;     // +0x18
	virtual bool Unlock(uint32_t flags) = 0;   // +0x1C
	virtual void s20() = 0; virtual void s24() = 0; virtual void s28() = 0; virtual void s2c() = 0;
	virtual void s30() = 0; virtual void s34() = 0; virtual void s38() = 0;
	virtual sPixFmt0 *GetFormat(void *tmp) = 0;   // +0x3c
	virtual uint32_t GetBitsPerPixel() = 0;       // +0x40
	virtual void s44() = 0; virtual void s48() = 0; virtual void s4c() = 0; virtual void s50() = 0;
	virtual void s54() = 0; virtual void s58() = 0; virtual void s5c() = 0; virtual void s60() = 0;
	virtual void s64() = 0; virtual void s68() = 0; virtual void s6c() = 0; virtual void s70() = 0;
	virtual void s74() = 0;
	virtual uint32_t MakeColor(uint32_t r, uint32_t g, uint32_t b) = 0;   // +0x78
	virtual void s7c() = 0; virtual void s80() = 0; virtual void s84() = 0;
	virtual uint8_t *GetBits() = 0;       // +0x88
	virtual int GetPitch() = 0;           // +0x8c
};

struct cStrS { virtual bool QI(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; virtual void s3() = 0; virtual void s4() = 0;
	virtual const char *ToChar() = 0; virtual void s6() = 0; virtual uint32_t Strlen() = 0; };

struct cStreamR : cUnkB
{
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0;
	virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0;
	virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0;
	virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0;
	virtual bool ReadBytes(const void *p, uint32_t n) = 0;   // +0x6C
	virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0;
	virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0; virtual void s37() = 0;
	virtual void s38() = 0; virtual void s39() = 0; virtual void s40() = 0; virtual void s41() = 0; virtual void s42() = 0;
	virtual void s43() = 0; virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0;
	virtual void s48() = 0; virtual void s49() = 0; virtual void s50() = 0; virtual void s51() = 0; virtual void s52() = 0;
	virtual uint32_t Size() = 0;     // +0xD0
	virtual void s53() = 0;
	virtual uint32_t Tell() = 0;     // +0xD8
	virtual void s55() = 0;
	virtual bool SetMode(uint32_t m) = 0;   // +0xDC
	virtual bool Skip(uint32_t n) = 0;      // +0xE0
};
struct sTgaHdr
{
	uint8_t idLen, cmType, imgType, pad3;
	uint16_t cmFirst, cmLen;
	uint8_t cmBits, pad9;
	uint16_t xOrg, yOrg;   // +0xA, +0xC
	uint16_t width, height;
	uint8_t bpp, desc;
};
bool ReadTgaHeader(sTgaHdr *h, cStreamR *s);   // 0x009778F8 (cdecl)
struct sPixDesc { uint32_t bits, alphaMask, rMask, gMask, bMask; };
struct sFmtObj { char b[20]; sFmtObj(void *fmt); };   // 0x009312C0
struct sBlitter
{
	char work[0x1000];
	void Setup(sPixDesc *src, uint8_t *dstBits, uint32_t dstPitch, uint8_t *srcBits, int srcStride, uint32_t w, uint32_t h, sFmtObj *dstFmt);   // 0x00931FD0
	void Run();   // 0x009317F0
};
struct sVec8
{
	uint8_t *b, *e, *c;
	sVec8(uint32_t n);   // 0x00608EC0
	~sVec8();            // (inline: frees b)
};

struct sBmpInfoW
{
	uint32_t size;
	int width, height;
	uint16_t planes, bitCount;
	uint32_t compression, sizeImage, xppm, yppm, clrUsed, clrImportant;
	uint8_t palette[256][4];
};

struct sBmpInfo
{
	uint32_t unk0;
	int width;
	int height;
	char pad0[2];
	uint16_t bitCount;   // +0xE
	char pad[0x28 - 0x10];
	uint8_t palette[256][4];   // +0x28 (b,g,r,x)
};

class cBmpConv
{
public:
	char pad[0x1c];
	cDstSurf *surf;
	bool Pal8To32(const sBmpInfo *info, const uint8_t *src);
	bool Pal8To16(const sBmpInfo *info, const uint8_t *src);
	bool Rgb24To16(const sBmpInfo *info, const uint8_t *src);
	bool Rgb24SwapRB(const sBmpInfo *info, const uint8_t *src);
	bool Rgb24To32(const sBmpInfo *info, const uint8_t *src);
	bool Rgb24To16Dither(const sBmpInfo *info, const uint8_t *src);
	bool Argb32To4444Dither(uint32_t w, uint32_t h, const uint8_t *src, uint32_t srcStride);
	bool Convert(const sBmpInfo *info, const uint8_t *src);
	bool LoadBmpFile(struct cStrS *path, uint32_t unk, uint32_t fmt, uint32_t flag);
	bool ParseInfo(sBmpInfo *info);   // 0x00977372
	bool LoadTga(struct cStreamR *s, uint32_t a, uint32_t b);
	bool LoadBmpStream(struct cStreamR *s, uint32_t unused);
	bool Pal8To8(const sBmpInfo *info, const uint8_t *src);    // 0x0097768C
	bool Pal4To16(const sBmpInfo *info, const uint8_t *src);   // 0x0097739E
	char pad1[0x24 - 0x20];
	int ditherMode;                // +0x24
	char pad2[0x2c - 0x28];
	uint32_t *errBegin;            // +0x2c (a vector<uint32_t>; resize is out of line)
	uint32_t *errEnd;
	uint32_t *errCap;
	void ResizeErr(uint32_t n, const uint32_t *fill);   // 0x006BDF10
};
void *RZNew428();   // 0x005E55E0
void *RZNewN(uint32_t n);   // 0x005E55E0
void RZDelete(void *p);   // 0x005E5620
extern "C" void *__cdecl memset0(void *, int, unsigned int);   // 0x00910003

#pragma code_seg(".text$00977487")
bool cBmpConv::Pal8To32(const sBmpInfo *info, const uint8_t *src)
{
	uint32_t cache[256];
	memset(cache, 0xff, 0x400);
	int w = info->width;
	int h = info->height;
	int stride = surf->GetPitch() >> 2;
	uint32_t *row = (uint32_t *)surf->GetBits();
	int pad = ((w - 1) | 3) - w + 1;
	if (h > 0)
	{
		row += (h - 1) * stride;
		do
		{
			uint32_t *d = row;
			if (w > 0)
			{
				int n = w;
				do
				{
					uint32_t i = *src++;
					uint32_t *c = &cache[i];
					if (((uint8_t *)c)[3] & 0x80)
						*c = surf->MakeColor(info->palette[i][2], info->palette[i][1], info->palette[i][0]);
					*d++ = *c;
				} while (--n);
			}
			src += pad;
			row -= stride;
		} while (--h);
	}
	return true;
}

#pragma code_seg(".text$0097758B")
bool cBmpConv::Pal8To16(const sBmpInfo *info, const uint8_t *src)
{
	uint32_t cache[256];
	memset(cache, 0xff, 0x400);
	int w = info->width;
	int h = info->height;
	int stride = surf->GetPitch() >> 1;
	uint16_t *row = (uint16_t *)surf->GetBits();
	int pad = ((w - 1) | 3) - w + 1;
	if (h > 0)
	{
		row += (h - 1) * stride;
		do
		{
			uint16_t *d = row;
			if (w > 0)
			{
				int n = w;
				do
				{
					uint32_t i = *src++;
					uint32_t *c = &cache[i];
					if (((uint8_t *)c)[3] & 0x80)
						*c = surf->MakeColor(info->palette[i][2], info->palette[i][1], info->palette[i][0]);
					*d++ = *(uint16_t *)c;
				} while (--n);
			}
			src += pad;
			row -= stride;
		} while (--h);
	}
	return true;
}

#pragma code_seg(".text$009776FD")
bool cBmpConv::Rgb24To16(const sBmpInfo *info, const uint8_t *src)
{
	int w = info->width;
	int h = info->height;
	int pad = w & 3;
	int stride = surf->GetPitch() >> 1;
	uint16_t *row = (uint16_t *)surf->GetBits();
	if (h > 0)
	{
		row += (h - 1) * stride;
		do
		{
			uint16_t *d = row;
			if (w > 0)
			{
				int n = w;
				do
				{
					uint8_t b = *src++;
					uint8_t g = *src++;
					uint8_t r = *src++;
					*d++ = (uint16_t)surf->MakeColor(r, g, b);
				} while (--n);
			}
			src += pad;
			row -= stride;
		} while (--h);
	}
	return true;
}

#pragma code_seg(".text$009777AB")
bool cBmpConv::Rgb24SwapRB(const sBmpInfo *info, const uint8_t *src)
{
	int w = info->width;
	int pad = w % 4;
	int h = info->height;
	int stride = surf->GetPitch();
	uint8_t *base = surf->GetBits();
	if (h > 0)
	{
		uint8_t *row = base + (h - 1) * stride;
		do
		{
			uint8_t *d = row;
			if (w > 0)
			{
				int n = w;
				do
				{
					uint8_t b = src[0];
					uint8_t g = src[1];
					d[0] = src[2];
					d[1] = g;
					d[2] = b;
					src += 3;
					d += 3;
				} while (--n);
			}
			src += pad;
			row -= stride;
		} while (--h);
	}
	return true;
}

#pragma code_seg(".text$00977856")
bool cBmpConv::Rgb24To32(const sBmpInfo *info, const uint8_t *src)
{
	uint8_t *base = surf->GetBits();
	int w = info->width;
	int h = info->height;
	int pad = ((w * 3 + 3) & ~3) ;
	int stride = surf->GetPitch() - w * 4;
	if (h)
	{
		const uint8_t *s = src + (h - 1) * pad;
		do
		{
			if (w)
			{
				int n = w;
				do
				{
					uint32_t v = s[0] + (s[1] << 8) + (s[2] << 16) + 0xff000000;
					*(uint32_t *)base = v;
					base += 4;
					s += 3;
				} while (--n);
			}
			base += stride;
			s -= pad;
		} while (--h);
	}
	return true;
}

#pragma code_seg(".text$0097822A")
bool cBmpConv::Rgb24To16Dither(const sBmpInfo *info, const uint8_t *src)
{
	int w = info->width;
	int h = info->height;
	int rowBytes = (w * 3 + 3) & ~3;
	int pitch16 = surf->GetPitch() >> 1;
	uint16_t *dst = (uint16_t *)surf->GetBits();
	uint32_t zero = 0;
	ResizeErr(w * 2 + 4, &zero);
	memset0(errBegin, 0, w * 2 + 4);
	uint32_t *cur = errBegin + 1;
	uint32_t *nxt = cur + w + 2;
	int x0 = 0, x1 = w, dir = 1;
	src += (h - 1) * rowBytes;
	for (; h; h--)
	{
		cur[x0] = 0;
		nxt[x0 - dir] = 0;
		nxt[x0] = 0;
		if (x0 != w * 0 + x1 || true)
		{
			for (int x = x0; x != x1; x += dir)
			{
				uint32_t e = cur[x];
				uint32_t v0 = src[x * 3] + ((e >> 4) & 0xf);
				uint32_t v1 = src[x * 3 + 1] + ((e >> 12) & 0xf);
				uint32_t v2 = src[x * 3 + 2] + ((e >> 20) & 0xf);
				if (v0 > 0xff) v0 = 0xff;
				if (v1 > 0xff) v1 = 0xff;
				if (v2 > 0xff) v2 = 0xff;
				dst[x] = (uint16_t)((((v2 & 0xfff0) | 0xff00) << 4) | (v0 >> 4) | (v1 & 0xffff00f0));
				uint32_t n = ((((v2 & 0xf) << 8) | (v1 & 0xf)) << 8) | (v0 & 0xf);
				cur[x + dir] += n * 7;
				nxt[x + dir] = n;
				nxt[x] += n * 5;
				nxt[x - dir] += n * 3;
			}
		}
		src -= rowBytes;
		dst += pitch16;
		uint32_t *t = cur; cur = nxt; nxt = t;
		int ns = x1 - dir;
		int ne = x0 - dir;
		(void)ns;
		dir = -dir;
		int nx0 = x1 + dir;
		x1 = x0 + dir;
		x0 = nx0;
	}
	return true;
}

#pragma code_seg(".text$0097844B")
bool cBmpConv::Argb32To4444Dither(uint32_t w, uint32_t h, const uint8_t *src, uint32_t srcStride)
{
	int pitch16 = surf->GetPitch() >> 1;
	uint16_t *dst = (uint16_t *)surf->GetBits();
	uint32_t zero = 0;
	ResizeErr(w * 2 + 4, &zero);
	memset0(errBegin, 0, w * 2 + 4);
	uint32_t *cur = errBegin + 1;
	uint32_t *nxt = cur + w + 2;
	int x0 = 0, x1 = w, dir = 1;
	for (; (int)h > 0; h--)
	{
		cur[x0] = 0;
		nxt[x0 - dir] = 0;
		nxt[x0] = 0;
		for (int x = x0; x != x1; x += dir)
		{
			uint32_t e = cur[x];
			const uint8_t *p = src + x * 4;
			uint32_t v0 = p[0] + ((e >> 4) & 0xf);
			uint32_t v1 = p[1] + ((e >> 12) & 0xf);
			uint32_t v2 = p[2] + ((e >> 20) & 0xf);
			uint32_t v3 = p[3] + ((e >> 28) & 0xf);
			if (v0 > 0xff) v0 = 0xff;
			if (v1 > 0xff) v1 = 0xff;
			if (v2 > 0xff) v2 = 0xff;
			if (v3 > 0xff) v3 = 0xff;
			dst[x] = (uint16_t)(((((v3 & 0xfff0) << 4) | (v2 & 0xf0)) << 4) | (v0 >> 4) | (v1 & 0xffff00f0));
			uint32_t n = ((((((v3 & 0xf) << 8) | (v2 & 0xf)) << 8) | (v1 & 0xf)) << 8) | (v0 & 0xf);
			cur[x + dir] += n * 7;
			nxt[x + dir] = n;
			nxt[x] += n * 5;
			nxt[x - dir] += n * 3;
		}
		src += srcStride;
		dst += pitch16;
		uint32_t *t = cur; cur = nxt; nxt = t;
		dir = -dir;
		int nx0 = x1 + dir;
		x1 = x0 + dir;
		x0 = nx0;
	}
	return true;
}

#pragma code_seg(".text$0097868A")
bool cBmpConv::Convert(const sBmpInfo *info, const uint8_t *src)
{
	uint32_t dst = surf->GetBitsPerPixel();
	uint32_t sb = info->bitCount;
	if (sb == 4)
	{
		if (dst != 4 && dst != 8 && dst == 0x10)
			return Pal4To16(info, src);
	}
	else if (sb == 8)
	{
		if (dst != 4)
		{
			if (dst == 8)
				return Pal8To8(info, src);
			if (dst == 0x10)
				return Pal8To16(info, src);
			if (dst == 0x20)
				return Pal8To32(info, src);
		}
	}
	else if (sb == 0x18)
	{
		if (dst != 4 && dst != 8)
		{
			if (dst == 0x10)
			{
				char tmp[8];
				if (ditherMode == 1 && surf->GetFormat(tmp)->code == 7)
					return Rgb24To16Dither(info, src);
				return Rgb24To16(info, src);
			}
			if (dst == sb)
				return Rgb24SwapRB(info, src);
			if (dst == 0x20)
				return Rgb24To32(info, src);
		}
	}
	return false;
}

#pragma code_seg(".text$0097878C")
bool cBmpConv::LoadBmpFile(cStrS *path, uint32_t unk, uint32_t fmt, uint32_t flag)
{
	uint8_t *pixels = 0;
	sBmpInfo *info = 0;
	bool result = false;
	if (!path->Strlen())
		return false;
	FILE *fp = fopen(path->ToChar(), "rb");
	if (!fp)
		return false;
	uint8_t hdr[0xe];
	if (fread(hdr, 0xe, 1, fp) == 1 && *(uint16_t *)hdr == 0x4d42)
	{
		info = (sBmpInfo *)RZNew428();
		fread(info, 0x428, 1, fp);
		if (ParseInfo(info))
		{
			uint32_t rowBytes;
			if (info->bitCount == 4)
				rowBytes = (((info->width + (info->width & 1)) / 2 - 1) | 3) + 1;
			else
				rowBytes = ((((info->bitCount >> 3) * info->width) - 1) | 3) + 1;
			uint32_t size = info->height * rowBytes;
			pixels = (uint8_t *)RZNewN(size);
			if (*(int *)((char *)info + 0x10) != 1)
			{
				if (fseek(fp, *(long *)(hdr + 0xa), 0) == 0 && fread(pixels, 1, size, fp) == size)
					goto decoded;
			}
			else
			{
				uint8_t *rle = (uint8_t *)RZNewN(size * 2);
				bool done = false;
				if (fseek(fp, *(long *)(hdr + 0xa), 0) == 0 && fread(rle, 1, size * 2, fp) != 0)
				{
					memset(pixels, 0, size);
					uint32_t pos = 0, rowNo = 0, col = 0, left = size;
					uint32_t ip = 0;
					while (left > 0 && !done)
					{
						uint8_t c = rle[ip];
						uint8_t v = rle[ip + 1];
						if (c)
						{
							memset(pixels + pos, v, c);
							pos += c;
							col += c;
							ip += 2;
						}
						else if (v == 0)
						{
							rowNo++;
							col = 0;
							pos = rowNo * rowBytes;
							ip += 2;
						}
						else if (v == 1)
							done = true;
						else if (v == 2)
						{
							col += rle[ip + 2];
							rowNo += rle[ip + 3];
							pos = rowNo * rowBytes + col;
							ip += 4;
						}
						else
						{
							for (uint32_t i = 0; i < v; i++)
								pixels[pos + i] = rle[ip + 2 + i];
							pos += v;
							col += v;
							ip += 2 + v;
							if (v & 1)
								ip++;
						}
					}
				}
				RZDelete(rle);
				if (done)
					goto decoded;
			}
		}
	}
	goto cleanup;
decoded:
	if (surf->Init(info->width, info->height, fmt, flag))
	{
		if (surf->Lock(0x8040))
		{
			result = Convert(info, pixels);
			surf->Unlock(0x8040);
		}
	}
cleanup:
	fclose(fp);
	RZDelete(pixels);
	RZDelete(info);
	return result;
}

#pragma code_seg(".text$00978A69")
bool cBmpConv::LoadTga(cStreamR *s, uint32_t fmtArg, uint32_t flagArg)
{
	sTgaHdr h;
	if (!s->SetMode(0))
		return false;
	if (!ReadTgaHeader(&h, s))
		return false;
	if (!s->Skip(h.idLen + h.cmLen * ((h.cmBits + 7) >> 3)))
		return false;
	bool rle = (h.imgType >> 3) & 1;
	if ((h.imgType & ~8) != 2)
		return false;
	uint32_t bytesPP = (h.bpp + 7) >> 3;
	uint32_t size = h.width * h.height * bytesPP;
	sVec8 pix(size);
	uint8_t *data;
	if (!rle)
	{
		if (!s->ReadBytes(pix.b, size))
			return false;
		data = pix.b;
	}
	else
	{
		uint32_t pos = s->Tell();
		sVec8 packed(s->Size() - pos);
		if (!s->ReadBytes(packed.b, packed.e - packed.b))
			return false;
		uint8_t *src = packed.b;
		uint8_t *dst = pix.b;
		int left = size;
		while (left > 0)
		{
			uint8_t c = *src++;
			for (uint32_t i = 0; i < bytesPP; i++)
				*dst++ = *src++;
			const uint8_t *from;
			if (c & 0x80)
			{
				from = dst - bytesPP;
				c &= 0x7f;
			}
			else
				from = src;
			uint32_t n = c * bytesPP;
			if (!(c & 0x80) && from == src)
				src += n;
			left -= n + bytesPP;
			while (n--)
				*dst++ = *from++;
		}
		data = pix.b;
	}
	if (!surf->Init(h.width, h.height, fmtArg, flagArg))
		return false;
	if (!surf->Lock(0x8080))
		return false;
	uint8_t alphaBits = h.bpp == 0 ? 0 : (h.desc & 0xf);
	uint8_t *dstBits = surf->GetBits();
	int dstPitch = surf->GetPitch();
	int stride = h.width * bytesPP;
	uint8_t *srcBits = data;
	if (!(h.desc & 0x20))
	{
		srcBits = data + (h.height - 1) * stride;
		stride = -stride;
	}
	char tmp[8];
	if (h.bpp == 0x20)
	{
		if (ditherMode == 1 && surf->GetFormat(tmp)->code == 7)
			Argb32To4444Dither(h.width, h.height, srcBits, stride);
		else
		{
			sFmtObj fm(surf->GetFormat(tmp));
			sPixDesc d;
			d.bits = 0x20;
			d.alphaMask = ~(0xffffffffu >> alphaBits);
			d.rMask = 0xff0000;
			d.gMask = 0xff00;
			d.bMask = 0xff;
			sBlitter b;
			b.Setup(&d, dstBits, dstPitch, srcBits, stride, h.width, h.height, &fm);
			b.Run();
		}
	}
	else if (h.bpp == 0x18)
	{
		sFmtObj fm(surf->GetFormat(tmp));
		sPixDesc d;
		d.bits = 0x18;
		d.alphaMask = 0;
		d.rMask = 0xff0000;
		d.gMask = 0xff00;
		d.bMask = 0xff;
		sBlitter b;
		b.Setup(&d, dstBits, dstPitch, srcBits, stride, h.width, h.height, &fm);
		b.Run();
	}
	else if (h.bpp == 0x10)
	{
		sFmtObj fm(surf->GetFormat(tmp));
		sPixDesc d;
		d.bits = 0x10;
		d.alphaMask = alphaBits ? 0x8000 : 0;
		d.rMask = 0x7c00;
		d.gMask = 0x3e0;
		d.bMask = 0x1f;
		sBlitter b;
		b.Setup(&d, dstBits, dstPitch, srcBits, stride, h.width, h.height, &fm);
		b.Run();
	}
	surf->Unlock(0x8080);
	return true;
}

#pragma code_seg(".text$00978E35")
bool cBmpConv::LoadBmpStream(cStreamR *s, uint32_t unused)
{
	uint8_t hdr[0xe];
	sBmpInfoW info;
	if (s->ReadBytes(hdr, 0xe) != true || *(uint16_t *)hdr != 0x4d42)
		return false;
	if (s->ReadBytes(&info, 0x28) != true)
		return false;
	if (!ParseInfo((sBmpInfo *)&info))
		return false;
	uint32_t rowBytes = ((((info.bitCount >> 3) * info.width) - 1) | 3) + 1;
	uint32_t size = info.height * rowBytes;
	sVec8 pixels(size);
	uint32_t clr = info.clrUsed;
	if (clr == 0)
	{
		if (info.compression == 1 || info.bitCount == 8)
			clr = 0x100;
	}
	if (clr)
		s->ReadBytes(info.palette, clr * 4);
	uint32_t offBits = *(uint32_t *)(hdr + 0xa);
	if (offBits + 0xe < 0x36)
		return false;
	bool ok;
	if (info.compression != 1)
		ok = s->ReadBytes(pixels.b, size);
	else
	{
		uint32_t n = info.sizeImage;
		if (!n)
		{
			n = *(uint32_t *)(hdr + 2) - offBits;
			if (n >= *(uint32_t *)(hdr + 2))
				return false;
		}
		uint8_t *rle = (uint8_t *)RZNewN(n);
		s->ReadBytes(rle, n);
		ok = true;
		memset(pixels.b, 0, size);
		uint32_t pos = 0, rowNo = 0, col = 0, ip = 0;
		bool done = false;
		while (pos < size && !done)
		{
			uint8_t c = rle[ip];
			uint8_t v = rle[ip + 1];
			if (c)
			{
				memset(pixels.b + pos, v, c);
				pos += c;
				col += c;
				ip += 2;
			}
			else if (v == 0)
			{
				rowNo++;
				col = 0;
				pos = rowNo * rowBytes;
				if (rowNo > (uint32_t)info.height)
					done = true;
				ip += 2;
			}
			else if (v == 1)
				done = true;
			else if (v == 2)
			{
				col += rle[ip + 2];
				rowNo += rle[ip + 3];
				pos = rowNo * rowBytes + col;
				ip += 4;
			}
			else
			{
				for (uint32_t i = 0; i < v; i++)
					pixels.b[pos + i] = rle[ip + 2 + i];
				pos += v;
				col += v;
				ip += 2 + v;
				if (v & 1)
					ip++;
			}
		}
		RZDelete(rle);
	}
	if (ok)
	{
		ok = surf->Init(info.width, info.height, ditherMode, *(uint32_t *)((char *)this + 0x28));
		if (ok)
		{
			ok = surf->Lock(0x8040);
			if (ok)
			{
				ok = Convert((sBmpInfo *)&info, pixels.b);
				surf->Unlock(0x8040);
			}
		}
	}
	return ok;
}

#pragma code_seg()
