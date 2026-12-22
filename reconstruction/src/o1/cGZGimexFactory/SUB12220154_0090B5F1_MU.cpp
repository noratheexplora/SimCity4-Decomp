// flags: o1
// Gimex codec helper: expands an 8-bit palettised image into a 32-bit surface.
#include "gzcom.h"

// a pixel surface
struct GSurfInfo_0090B5F1 { int format; int a; };

class cIGimexSurface_0090B5F1 : public cIGZUnknown
{
public:
	virtual void M03_0090B5F1(); virtual void M04_0090B5F1(); virtual void M05_0090B5F1(); virtual void M06_0090B5F1();
	virtual void M07_0090B5F1(); virtual void M08_0090B5F1(); virtual void M09_0090B5F1(); virtual void M10_0090B5F1();
	virtual void M11_0090B5F1();
	virtual const struct GRect_0090B5F1 *GetRect_0090B5F1();
	virtual void M13_0090B5F1(); virtual void M14_0090B5F1();
	virtual void GetInfo(GSurfInfo_0090B5F1 *info);
	virtual void M16_0090B5F1();
	virtual void M17_0090B5F1();
	virtual void M18_0090B5F1();
	virtual void M19_0090B5F1();
	virtual void M20_0090B5F1();
	virtual void M21_0090B5F1();
	virtual void M22_0090B5F1();
	virtual void M23_0090B5F1();
	virtual void M24_0090B5F1();
	virtual void M25_0090B5F1();
	virtual void M26_0090B5F1();
	virtual void M27_0090B5F1();
	virtual void M28_0090B5F1();
	virtual void M29_0090B5F1();
	virtual void M30_0090B5F1();
	virtual void M31_0090B5F1();
	virtual void M32_0090B5F1();
	virtual void M33_0090B5F1();
	virtual char *GetBits();
	virtual unsigned GetStride();
};

// source image as the codec reads it: rows of bytes, a palette at +0x28
struct GImage_0090B5F1
{
	int pad[4];
	int rowBytes;      // +0x10
	int rows;          // +0x14
	int bitCount;      // +0x18
	int pad2[3];
	unsigned char palette[256][4];   // +0x28
};

// (Mac name: TranslateGimex8ToGZBuffer32)
#pragma code_seg(".text$0090B5F1")
bool __stdcall GimexExpandPalette_0090B5F1(const GImage_0090B5F1 *img, const unsigned char *src, cIGimexSurface_0090B5F1 *surf)
{
	int width = img->rowBytes;
	int height = img->rows;
	unsigned pitch = surf->GetStride() >> 2;
	GSurfInfo_0090B5F1 info;
	surf->GetInfo(&info);
	unsigned *bits = (unsigned *)surf->GetBits();
	bool isArgb = info.format == 9;
	const unsigned char *index = src;
	for (int y = 0; y < height; y++)
	{
		for (int x = 0; x < width; x++)
		{
			const unsigned char *entry = img->palette[*index++];
			bits[y * pitch + x] = isArgb
				? (entry[2] << 16 | entry[1] << 8 | entry[0])
				: (entry[2] << 24 | entry[1] << 16 | entry[0] << 8);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
