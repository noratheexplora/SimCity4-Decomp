// flags: o1
// Gimex codec pixel-format conversion (cClassA2FFB5D3 helpers): register-argument
// static converters between 16-bit surface formats and 32-bit ARGB, and the row
// copy/convert members that call them (names inferred).
#include <string.h>

struct GRect { int left, top, right, bottom; };
struct GSurfInfo
{
	int format;
	unsigned bits;
	GSurfInfo(unsigned v);   // 0x0044A490
	GSurfInfo() {}
};
class cIGimexSurface
{
public:
	virtual void S0();
	virtual void S1();
	virtual void S2();
	virtual bool Create(int w, int h, GSurfInfo fmt);        // 3 (+0x0C)
	virtual void S4();                                       // 4 (+0x10)
	virtual void S5();
	virtual bool Lock(unsigned flags);                       // 6 (+0x18)
	virtual bool Unlock(unsigned flags);                     // 7 (+0x1C)
	virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11();
	virtual void S12(); virtual void S13();
	virtual void SetInfo(GSurfInfo *info);                   // 14 (+0x38)
	virtual void GetInfo(GSurfInfo *info);                   // 15 (+0x3C)
	virtual int GetBpp();                                    // 16 (+0x40)
	virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20();
	virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24();
	virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28();
	virtual void S29(); virtual void S30(); virtual void S31(); virtual void S32();
	virtual void S33();
	virtual char *GetBits();                                 // 34 (+0x88)
	virtual unsigned GetStride();                            // 35 (+0x8C)
	virtual void S36(); virtual void S37(); virtual void S38();
	virtual bool IsLocked();                                 // 39 (+0x9C)
};

struct GImage
{
	int pad[4];
	int width;      // +0x10
	int height;     // +0x14
	int bitCount;   // +0x18
	int pad2[3];
	unsigned char palette[256][4];   // +0x28
};

class cClassCA316C55
{
public:
	virtual void P0(); virtual void P1();
	virtual unsigned Release();
	virtual void P3(); virtual void P4(); virtual void P5();
	virtual bool Begin(int kind, int one);          // 6 (+0x18)
	virtual bool Write(void *desc, void *buf, unsigned rowBytes);   // 7 (+0x1C)
	virtual void End();                             // 8 (+0x20)
};
class cClass2A316C02
{
public:
	virtual void P0(); virtual void P1();
	virtual unsigned Release();
	virtual void P3(); virtual void P4(); virtual void P5();
	virtual bool Begin(int kind, unsigned *count);  // 6 (+0x18)
	virtual GImage *GetImage(unsigned index);       // 7 (+0x1C)
	virtual bool Read(GImage *img, void *buf, unsigned rowBytes);   // 8 (+0x20)
	virtual void FreeImage(GImage *img);            // 9 (+0x24)
	virtual void End();                             // 10 (+0x28)
};

struct tRZFileBuffer
{
	char *b;
	char *e;
	char *c;
	void ResizeNotInline(unsigned n);   // 0x00478AA0
};

struct GBmpDesc
{
	int f0;
	int size;
	int kind;
	int f0c;
	int width;
	int height;
	int bpp;
	int bpp2;
	int f20;
	int f24;
	char pad[0x428 - 0x28];
	int f428;
	int f42c;
	int f430;
	int dataSize;
	int alphaBits;
	int rBits;
	int gBits;
	int bBits;
	char tail[0x2a70 - 0x448];
};

unsigned PackRGB565(unsigned char r, unsigned char g, unsigned char b);     // 0x0090AE0E
unsigned PackRGB555(unsigned char r, unsigned char g, unsigned char b);     // 0x0090AE31
unsigned PackARGB4444(unsigned char r, unsigned char g, unsigned char b);   // 0x0090AE54
unsigned PackRGB555B(unsigned char r, unsigned char g, unsigned char b);    // 0x0090AE31 (the same code under another name)

#define R5(s) ((((s) >> 10) & 0x1f) * 255 / 31)

// 16-bit to 32-bit ARGB converters (register arguments: count, dst, src); the first six are
// compiled for speed (16-byte aligned)
#pragma optimize("t", on)
#pragma code_seg(".text$0090AE80")
static void Conv1555ToArgb(unsigned count, unsigned *dst, const unsigned short *src)
{
	unsigned *q = dst;
	const unsigned short *p = src;
	while (count--)
	{
		unsigned s = *p;
		unsigned r = ((s >> 10) & 0x1f) * 255 / 31;
		unsigned g = ((s >> 5) & 0x1f) * 255 / 31;
		unsigned b = (s & 0x1f) * 255 / 31;
		*q = (((0xff << 8 | r) << 8 | g) << 8) | b;
		p++;
		q++;
	}
}

#pragma code_seg(".text$0090AF20")
static void Conv565ToArgb(unsigned count, unsigned *dst, const unsigned short *src)
{
	unsigned *q = dst;
	const unsigned short *p = src;
	while (count--)
	{
		unsigned s = *p;
		unsigned r = ((s >> 11) & 0x1f) * 255 / 31;
		unsigned g = ((s >> 5) & 0x3f) * 255 / 63;
		unsigned b = (s & 0x1f) * 255 / 31;
		*q = (((0xff << 8 | r) << 8 | g) << 8) | b;
		p++;
		q++;
	}
}

#pragma code_seg(".text$0090AFC0")
static void Conv1555AToArgb(unsigned count, unsigned *dst, const unsigned short *src)
{
	unsigned *q = dst;
	const unsigned short *p = src;
	while (count--)
	{
		unsigned s = *p;
		unsigned r = ((s >> 10) & 0x1f) * 255 / 31;
		unsigned g = ((s >> 5) & 0x1f) * 255 / 31;
		unsigned b = (s & 0x1f) * 255 / 31;
		unsigned a = -(int)((s >> 15) & 1);
		unsigned t = ((r << 8) | g) << 8;
		t |= a << 24;
		*q = t | b;
		p++;
		q++;
	}
}

#pragma code_seg(".text$0090B070")
static void ConvArgbTo1555(unsigned count, const unsigned *src, unsigned short *dst)
{
	unsigned short *q = dst;
	const unsigned *p = src;
	while (count--)
	{
		unsigned v = *p;
		*q = (unsigned short)(((v >> 9) & 0xfc00) | ((v >> 6) & 0x3e0) | ((v >> 3) & 0x1f) | 0x8000);
		p++;
		q++;
	}
}

#pragma code_seg(".text$0090B0C0")
static void ConvArgbTo565(unsigned count, const unsigned *src, unsigned short *dst)
{
	unsigned short *q = dst;
	const unsigned *p = src;
	while (count--)
	{
		unsigned v = *p;
		*q = (unsigned short)(((v >> 8) & 0xf800) | ((v >> 6) & 0x3e0) | ((v >> 3) & 0x1f));
		p++;
		q++;
	}
}

#pragma code_seg(".text$0090B110")
static void ConvArgbTo1555A(unsigned count, const unsigned *src, unsigned short *dst)
{
	unsigned short *q = dst;
	const unsigned *p = src;
	while (count--)
	{
		unsigned v = *p;
		*q = (unsigned short)(((v >> 9) & 0x7c00) | ((v >> 6) & 0x3e0) | ((v >> 3) & 0x1f) | ((v >> 16) & 0x8000));
		p++;
		q++;
	}
}

#pragma optimize("t", off)
#pragma code_seg(".text$0090B3C1")
static void ConvArgbTo4444(unsigned count, const unsigned *src, unsigned short *dst)
{
	while (count--)
	{
		unsigned v = *src;
		*dst = (unsigned short)(((v >> 16) & 0xfffff000) | ((v >> 12) & 0xffff0f00) | ((v >> 8) & 0xffff00f0) | ((v >> 4) & 0xf));
		src++;
		dst++;
	}
}

#pragma code_seg(".text$0090B408")
static void Conv4444ToArgb(unsigned count, const unsigned short *src, unsigned *dst)
{
	while (count--)
	{
		unsigned w = *src;
		*dst = (((((w & 0xf00000) | (w >> 20)) >> 4) | (w & 0xf000)) >> 4) | (w & 0xf0);
		src++;
		dst++;
	}
}

#pragma optimize("t", off)
class cClassA2FFB5D3
{
public:
	char pad[0x18];
	int field18;
	bool field1C;
	tRZFileBuffer bufA;   // +0x20

	bool CopyRowsX(const GImage *img, const char *src, cIGimexSurface *surf);   // 0x0090B448
	bool ExpandPal16(const GImage *img, const unsigned char *src, cIGimexSurface *surf);   // 0x0090B49C
	bool ExpandPal32(const GImage *img, const unsigned char *src, cIGimexSurface *surf);   // 0x0090B5F1
	bool ReadSurface(cIGimexSurface *surf, const GRect *rect, GBmpDesc *desc, void *buf);   // 0x0090BA37
	bool Dither(const GImage *img, const char *src, cIGimexSurface *surf);   // 0x0090BF3C
	bool WriteSurface(const GImage *img, const char *src, cIGimexSurface *surf);   // 0x0090C1D4
	bool SaveWith(cClassCA316C55 *p, int kind, cIGimexSurface *surf, const GRect *rect, unsigned e);
	bool LoadWith(cClass2A316C02 *p, int kind, cIGimexSurface *surf, unsigned y);
};

#pragma code_seg(".text$0090B49C")
bool cClassA2FFB5D3::ExpandPal16(const GImage *img, const unsigned char *src, cIGimexSurface *surf)
{
	unsigned cache[256];
	unsigned short *rowp;
	int rows;
	unsigned pitch;
	memset(cache, 0xff, sizeof(cache));
	int cols = img->width;
	rows = img->height;
	pitch = surf->GetStride() >> 1;
	GSurfInfo info;
	surf->GetInfo(&info);
	rowp = (unsigned short *)surf->GetBits();
	const unsigned char *s = src;
	for (; rows > 0; rows--)
	{
		unsigned short *d = rowp;
		for (int x = cols; x > 0; x--)
		{
			unsigned idx = *s++;
			unsigned *c = &cache[idx];
			if (*c & 0x80000000)
			{
				switch (info.format)
				{
				case 4:
					*c = (unsigned short)PackRGB555(img->palette[idx][2], img->palette[idx][1], img->palette[idx][0]);
					break;
				case 5:
					*c = (unsigned short)PackRGB565(img->palette[idx][2], img->palette[idx][1], img->palette[idx][0]);
					break;
				case 6:
					*c = (unsigned short)PackRGB555B(img->palette[idx][2], img->palette[idx][1], img->palette[idx][0]);
					break;
				case 7:
					*c = (unsigned short)PackARGB4444(img->palette[idx][2], img->palette[idx][1], img->palette[idx][0]);
					break;
				}
			}
			*d++ = (unsigned short)*c;
		}
		rowp += pitch;
	}
	return true;
}

#pragma code_seg(".text$0090BA37")
bool cClassA2FFB5D3::ReadSurface(cIGimexSurface *surf, const GRect *rect, GBmpDesc *desc, void *buf)
{
	if (!desc || !buf || !surf)
		return false;
	int height;
	int width;
	int pitch;
	GSurfInfo info;
	int stride;
	char *dst;
	width = desc->width;
	stride = surf->GetStride();
	height = desc->height;
	info.format = 3;
	info.bits = 0x10;
	pitch = desc->bpp / 8 * width;
	dst = (char *)buf;
	surf->SetInfo(&info);
	if (!surf->Lock(0x8040))
		return false;
	bool ok = true;
	char *src = surf->GetBits() + (info.bits >> 3) * rect->left + rect->top * stride;
	switch (info.format)
	{
	case 4:
		for (int y = height; y; y--)
		{
			Conv1555ToArgb(width, (unsigned *)dst, (const unsigned short *)src);
			dst += pitch;
			src += stride;
		}
		break;
	case 5:
		for (int y = height; y; y--)
		{
			Conv565ToArgb(width, (unsigned *)dst, (const unsigned short *)src);
			dst += pitch;
			src += stride;
		}
		break;
	case 6:
		for (int y = height; y; y--)
		{
			Conv1555AToArgb(width, (unsigned *)dst, (const unsigned short *)src);
			dst += pitch;
			src += stride;
		}
		break;
	case 7:
		for (int y = height; y; y--)
		{
			Conv4444ToArgb(width, (const unsigned short *)src, (unsigned *)dst);
			dst += pitch;
			src += stride;
		}
		break;
	case 8:
		for (int y = height; y; y--)
		{
			unsigned *d = (unsigned *)dst;
			const unsigned *s = (const unsigned *)src;
			for (int x = width; x; x--)
				*d++ = *s++;
			dst += pitch;
			src += stride;
		}
		break;
	case 9:
		for (int y = height; y; y--)
		{
			unsigned *d = (unsigned *)dst;
			const unsigned *s = (const unsigned *)src;
			for (int x = width; x; x--)
				*d++ = *s++;
			dst += pitch;
			src += stride;
		}
		break;
	default:
		ok = false;
		break;
	}
	surf->Unlock(0x8040);
	return ok;
}

#pragma code_seg(".text$0090B5F1")
bool cClassA2FFB5D3::ExpandPal32(const GImage *img, const unsigned char *src, cIGimexSurface *surf)
{
	int cols = img->width;
	int rows = img->height;
	unsigned pitch = surf->GetStride() >> 2;
	GSurfInfo info;
	surf->GetInfo(&info);
	unsigned *rowp = (unsigned *)surf->GetBits();
	bool swap = info.format == 9;
	const unsigned char *s = src;
	for (int y = rows; y > 0; y--)
	{
		unsigned *d = rowp;
		for (int x = cols; x > 0; x--)
		{
			const unsigned char *e = img->palette[*s++];
			unsigned v = (e[2] << 8 | e[1]) << 8;
			*d++ = swap ? (e[0] | v) : ((v | e[0]) << 8);
		}
		rowp += pitch;
	}
	return true;
}

#pragma code_seg(".text$0090C1D4")
bool cClassA2FFB5D3::WriteSurface(const GImage *img, const char *src, cIGimexSurface *surf)
{
	if (!surf || !img || !src)
		return false;
	if (img->bitCount == 0x20)
	{
		int height = img->height;
		int width = img->width;
		const unsigned *s = (const unsigned *)src;
		int stride = surf->GetStride();
		GSurfInfo info;
		info.format = 3;
		info.bits = 0x10;
		surf->SetInfo(&info);
		int fmt = info.format;
		if (!surf->Lock(0x8040))
			return false;
		bool ok = true;
		char *bits = surf->GetBits();
		if (field1C && field18 == 1 && fmt == 7)
			Dither(img, src, surf);
		else
		{
			switch (fmt)
			{
			case 4:
				for (int y = height; y; y--)
				{
					ConvArgbTo1555(width, (const unsigned *)s, (unsigned short *)bits);
					s += width;
					bits += stride;
				}
				break;
			case 5:
				for (int y = height; y; y--)
				{
					ConvArgbTo565(width, (const unsigned *)s, (unsigned short *)bits);
					s += width;
					bits += stride;
				}
				break;
			case 6:
				for (int y = height; y; y--)
				{
					ConvArgbTo1555A(width, (const unsigned *)s, (unsigned short *)bits);
					s += width;
					bits += stride;
				}
				break;
			case 7:
				for (int y = height; y; y--)
				{
					ConvArgbTo4444(width, (const unsigned *)s, (unsigned short *)bits);
					s += width;
					bits += stride;
				}
				break;
			case 8:
				for (int y = height; y; y--)
				{
					unsigned *d = (unsigned *)bits;
					const unsigned *t = s;
					for (int x = width; x; x--)
						*d++ = *t++;
					bits += stride;
					s += width;
				}
				break;
			case 9:
				for (int y = height; y; y--)
				{
					unsigned *d = (unsigned *)bits;
					const unsigned *t = s;
					for (int x = width; x; x--)
						*d++ = *t++;
					bits += stride;
					s += width;
				}
				break;
			default:
				ok = false;
				break;
			}
		}
		surf->Unlock(0x8040);
		return ok;
	}
	if (img->bitCount == 8)
	{
		switch (surf->GetBpp())
		{
		case 8:
			return CopyRowsX(img, src, surf);
		case 0x10:
			return ExpandPal16(img, (const unsigned char *)src, surf);
		case 0x20:
			return ExpandPal32(img, (const unsigned char *)src, surf);
		}
	}
	return false;
}

#pragma code_seg(".text$0090BD07")
bool cClassA2FFB5D3::SaveWith(cClassCA316C55 *p, int kind, cIGimexSurface *surf, const GRect *rect, unsigned e)
{
	bool result = false;
	if (p->Begin(kind, 1))
	{
		GBmpDesc d;
		memset(&d, 0, sizeof(d));
		int h = rect->bottom - rect->top;
		int w = rect->right - rect->left;
		d.f0c = 0;
		d.height = h;
		d.bpp = 0x20;
		d.bpp2 = 0x20;
		d.size = sizeof(d);
		d.kind = 0x157;
		d.width = w;
		GSurfInfo info;
		info.format = 3;
		info.bits = 0x10;
		surf->SetInfo(&info);
		bool alpha = false;
		if (info.format >= 6 && (info.format <= 7 || info.format == 9))
			alpha = true;
		d.alphaBits = alpha ? 8 : 0;
		d.rBits = 8;
		d.gBits = 8;
		d.bBits = 8;
		d.dataSize = h * w * 4;
		d.f430 = e;
		d.f24 = 0;
		d.f428 = 0;
		tRZFileBuffer *buf = &bufA;
		buf->ResizeNotInline(d.bpp / 8 * h * w);
		memset(buf->b, 0, buf->e - buf->b);
		ReadSurface(surf, rect, &d, buf->b);
		result = p->Write(&d, buf->b, d.bpp * d.width / 8);
	}
	p->End();
	p->Release();
	return result;
}

#pragma code_seg()
