// flags: o1
// 16-bit drawing buffer row converters (inferred), converter class with vtables 0xAD94A8/0xAD9484.
#include "gzcom.h"

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<2> { virtual void f(Idx<2>) = 0; virtual void g(Idx<3>) = 0; };

struct tBufFull : Fill<30>
{
	virtual uint32_t MakeColor(uint8_t r, uint8_t g, uint8_t b) = 0;   // +0x78
	virtual void PutPixel(uint32_t c, int32_t x, int32_t y) = 0;      // +0x7C
	virtual void s32() = 0;
	virtual void s33() = 0;
	virtual uint8_t *Bits() = 0;    // +0x88
	virtual int32_t Pitch() = 0;    // +0x8C
};

struct tDib
{
	uint32_t pad0;
	int32_t width;     // +4
	int32_t height;    // +8
	char pad[0x1C];
	uint8_t pal[4];    // +0x28
};

#pragma code_seg(".text$0097C646")
static void MakePalette16(uint16_t *dst, int count, tBufFull *buf, const uint8_t *pal)
{
	while (count--)
	{
		*dst++ = (uint16_t)buf->MakeColor(pal[2], pal[1], pal[0]);
		pal += 4;
	}
}

struct tConv16
{
	char pad[0x1C];
	tBufFull *buf;     // +0x1C
	bool Conv4(const tDib *dib, const uint8_t *src);
	bool Conv8(const tDib *dib, const uint8_t *src);
	bool Conv8b(const tDib *dib, const uint8_t *src);
	bool Conv24(const tDib *dib, const uint8_t *src);
	bool Fill24(const tDib *dib, const uint8_t *src);

	int32_t GetPitch() { return buf->Pitch(); }
	uint8_t *GetBits() { return buf->Bits(); }
};

#pragma code_seg(".text$0097C71A")
bool tConv16::Conv4(const tDib *dib, const uint8_t *src)
{
	uint16_t pal[16];
	MakePalette16(pal, 16, buf, dib->pal);
	int32_t w = dib->width;
	int32_t pad = (((w * 4 - 1) | 7) + 1) / 8 - 1;
	pad = (pad | 3) - (pad + 1) + 1;
	int32_t pitch = buf->Pitch() / 2;
	int32_t rows = dib->height;
	uint16_t *row = (uint16_t *)buf->Bits() + (rows - 1) * pitch;
	if (rows)
	{
		do
		{
			int32_t x = 0;
			while (x < w)
			{
				row[x] = pal[*src >> 4];
				x++;
				row[x] = pal[*src & 0xF];
				x++;
				src++;
			}
			src += pad;
			row -= pitch;
		} while (--rows);
	}
	return true;
}

#pragma code_seg(".text$0097C7CE")
bool tConv16::Conv8(const tDib *dib, const uint8_t *src)
{
	uint16_t pal[256];
	MakePalette16(pal, 256, buf, dib->pal);
	int32_t w = dib->width;
	int32_t pad = ((w - 1) | 3) - w + 1;
	int32_t pitch = buf->Pitch() / 2;
	int32_t rows = dib->height;
	uint16_t *row = (uint16_t *)buf->Bits() + (rows - 1) * pitch;
	if (rows)
	{
		do
		{
			int32_t x = 0;
			while (x < w)
			{
				row[x] = pal[*src++];
				x++;
			}
			src += pad;
			row -= pitch;
		} while (--rows);
	}
	return true;
}

#pragma code_seg(".text$0097C86A")
bool tConv16::Conv8b(const tDib *dib, const uint8_t *src)
{
    int32_t w = dib->width;
    int32_t pad = ((w - 1) | 3) - w + 1;
    int32_t pitch = buf->Pitch();
    int32_t rows = dib->height;
    tBufFull * c_14;
    c_14 = buf;
    uint8_t *row = c_14->Bits() + (rows - 1) * pitch;
    do
    {
        int32_t x = 0;
        int32_t c_33 = w;
        int32_t c_28 = c_33;
        while (x < c_28)
        {
            row[x] = *src++;
            x++;
        }
        row -= pitch;
        src += pad;
    }
    while (--rows != 0);
    if (rows)
    {
        return true;
    }
    else
    {
        return true;
    }
}


#pragma code_seg(".text$0097C8D8")
bool tConv16::Conv24(const tDib *dib, const uint8_t *src)
{
	int32_t w = dib->width;
	int32_t pad = ((w * 3 - 1) | 3) - w * 3 + 1;
	uint32_t pitch = buf->Pitch();
	int32_t h = dib->height;
	pitch >>= 1;
	uint16_t *row = (uint16_t *)buf->Bits() + (h - 1) * pitch;
	if (h)
	{
		int32_t y = h;
		do
		{
			int32_t x = 0;
			if (w > 0)
			{
				do
				{
					uint8_t b = src[0];
					uint8_t g = src[1];
					uint8_t r = src[2];
					src += 3;
					row[x] = (uint16_t)buf->MakeColor(r, g, b);
					x++;
				} while (x < dib->width);
			}
			row -= pitch;
			src += pad;
		} while (--y);
	}
	return true;
}

#pragma code_seg(".text$0097C995")
bool tConv16::Fill24(const tDib *dib, const uint8_t *src)
{
	int32_t w = dib->width;
	int32_t h = dib->height;
	int32_t pitch = buf->Pitch();
	uint8_t *bits = buf->Bits();
	if (h > 0)
	{
		int32_t ofs = (h - 1) * pitch;
		int32_t y = h;
		do
		{
			if (w > 0)
			{
				uint8_t *p = bits + ofs;
				int32_t n = w;
				do
				{
					p[0] = 0xFF;
					p[1] = 0xFF;
					p[2] = 0xFF;
					p += 3;
				} while (--n);
			}
			ofs -= pitch;
		} while (--y);
	}
	return true;
}
#pragma code_seg()
#pragma code_seg()
