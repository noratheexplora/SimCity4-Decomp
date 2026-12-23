// flags: o1
// Gimex codec: expands an 8-bit palette image to a 16-bit surface (names inferred).
#include <string.h>

struct GRect_0090B49C { int left, top, right, bottom; };
struct GSurfInfo_0090B49C
{
	int format;
	unsigned bits;
	GSurfInfo_0090B49C(unsigned v);   // 0x0044A490
	GSurfInfo_0090B49C() {}
};
class cIGimexSurface_0090B49C
{
public:
	virtual void S0_0090B49C();
	virtual void S1_0090B49C();
	virtual void S2_0090B49C();
	virtual bool Create(int w, int h, GSurfInfo_0090B49C fmt);        // 3 (+0x0C)
	virtual void S4();                                       // 4 (+0x10)
	virtual void S5_0090B49C();
	virtual bool Lock(unsigned flags);                       // 6 (+0x18)
	virtual bool Unlock(unsigned flags);                     // 7 (+0x1C)
	virtual void S8(); virtual void S9_0090B49C(); virtual void S10_0090B49C(); virtual void S11_0090B49C();
	virtual void S12(); virtual void S13_0090B49C();
	virtual void SetInfo_0090B49C(GSurfInfo_0090B49C *info);                   // 14 (+0x38)
	virtual void GetInfo(GSurfInfo_0090B49C *info);                   // 15 (+0x3C)
	virtual int GetBpp_0090B49C();                                    // 16 (+0x40)
	virtual void S17_0090B49C(); virtual void S18(); virtual void S19(); virtual void S20();
	virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24();
	virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28();
	virtual void S29(); virtual void S30_0090B49C(); virtual void S31_0090B49C(); virtual void S32();
	virtual void S33();
	virtual char *GetBits();                                 // 34 (+0x88)
	virtual unsigned GetStride();                            // 35 (+0x8C)
	virtual void S36(); virtual void S37_0090B49C(); virtual void S38();
	virtual bool IsLocked();                                 // 39 (+0x9C)
};

struct GImage_0090B49C
{
	int pad[4];
	int width;      // +0x10
	int height;     // +0x14
	int bitCount;   // +0x18
	int pad2[3];
	unsigned char palette[256][4];   // +0x28
};

// (register-argument pixel packers; 0x0090AE31 is reached under two names because cl does not merge the two cases)
unsigned PackRGB565_0090B49C(unsigned char r, unsigned char g, unsigned char b);     // 0x0090AE0E
unsigned PackRGB555_0090B49C(unsigned char r, unsigned char g, unsigned char b);     // 0x0090AE31
unsigned PackARGB4444_0090B49C(unsigned char r, unsigned char g, unsigned char b);   // 0x0090AE54
unsigned PackRGB555B_0090B49C(unsigned char r, unsigned char g, unsigned char b);    // 0x0090AE31 (the same code under another name)

class cClassA2FFB5D3_0090B49C
{
public:
	bool ExpandPal16(const GImage_0090B49C *image, const unsigned char *src, cIGimexSurface_0090B49C *surface);   // 0x0090B49C
};

#pragma code_seg(".text$0090B49C")
bool cClassA2FFB5D3_0090B49C::ExpandPal16(const GImage_0090B49C *image, const unsigned char *src, cIGimexSurface_0090B49C *surface)
{
	unsigned cache[256];   // (the converted colour of each index, bit 31 set while it is unknown)
	memset(cache, 0xff, sizeof(cache));
	int width = image->width;
	int height = image->height;
	unsigned pitch = surface->GetStride() >> 1;
	GSurfInfo_0090B49C info;
	surface->GetInfo(&info);
	unsigned short *bits = reinterpret_cast<unsigned short *>(surface->GetBits());
	const unsigned char *pixel = src;
	for (int y = 0; y < height; y++)
	{
		unsigned short *dst = bits + y * pitch;
		for (int x = 0; x < width; x++)
		{
			unsigned index = *pixel++;
			unsigned *entry = &cache[index];
			if (*entry & 0x80000000)
			{
				switch (info.format)
				{
				case 4:
					*entry = (unsigned short)PackRGB555_0090B49C(image->palette[index][2], image->palette[index][1], image->palette[index][0]);
					break;
				case 5:
					*entry = (unsigned short)PackRGB565_0090B49C(image->palette[index][2], image->palette[index][1], image->palette[index][0]);
					break;
				case 6:
					*entry = (unsigned short)PackRGB555B_0090B49C(image->palette[index][2], image->palette[index][1], image->palette[index][0]);
					break;
				case 7:
					*entry = (unsigned short)PackARGB4444_0090B49C(image->palette[index][2], image->palette[index][1], image->palette[index][0]);
					break;
				}
			}
			*dst++ = (unsigned short)*entry;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
