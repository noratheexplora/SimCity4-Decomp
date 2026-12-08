// flags: o1
// Row converters of the first image family converter (cGZSCImageConv, see
// f79_tconv.cpp): copy a DIB's rows (bottom up) into the drawing buffer at +0x1C.
#include "gzcom.h"

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<2> { virtual void f(Idx<2>) = 0; virtual void g(Idx<3>) = 0; };

struct tBufFull : Fill<30>
{
	virtual uint32_t MakeColor(uint8_t r, uint8_t g, uint8_t b) = 0;   // +0x78
	virtual void s31() = 0;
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
};

struct tConvA
{
	char pad[0x1C];
	tBufFull *buf;     // +0x1C
	bool Copy8(const tDib *dib, const uint8_t *src);
	bool To16(const tDib *dib, const uint8_t *src);
};

#pragma code_seg(".text$0097768C")
bool tConvA::Copy8(const tDib *dib, const uint8_t *src)
{
	int32_t h = dib->height;
	int32_t w = dib->width;
	int32_t pitch = buf->Pitch();
	uint8_t *bits = buf->Bits();
	int32_t pad = ((w - 1) | 3) - w + 1;
	if (h > 0)
	{
		uint8_t *row = bits + (h - 1) * pitch;
		int32_t step = -pitch;
		int32_t n = h;
		do
		{
			int32_t x = 0;
			if (w > 0)
			{
				do
				{
					row[x] = *src++;
					x++;
				} while (x < w);
			}
			src += pad;
			row += step;
		} while (--n);
	}
	return true;
}
#pragma code_seg()
