// flags: o1
// Saves a rectangle of a surface as a 32-bit image: the pixels are converted to
// ARGB in a work buffer and handed to the image encoder (class and member names
// inferred; declarations shared with F170_gimexpix.cpp and GimexCodec2.cpp).
#include <string.h>
#include <vector>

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

// byte buffer whose one-argument resize is a call in the binary
struct tRZFileBuffer : public std::vector<char>
{
	void ResizeNotInline(unsigned n);   // 0x00478AA0
};

class cClassA2FFB5D3
{
public:
	bool ReadSurface(cIGimexSurface *surf, const GRect *rect, GBmpDesc *desc, void *buf);   // 0x0090BA37
	bool SaveWith(cClassCA316C55 *p, int kind, cIGimexSurface *surf, const GRect *rect, unsigned e);   // 0x0090BD07

	char pad_0x00[0x18];       // two interface bases and the reference count
	unsigned field18;          // +0x18
	bool field1C;              // +0x1C
	tRZFileBuffer bufA;    // +0x20
	tRZFileBuffer bufB;    // +0x2C
};

#pragma code_seg(".text$0090BD07")
bool cClassA2FFB5D3::SaveWith(cClassCA316C55 *p, int kind, cIGimexSurface *surf, const GRect *rect, unsigned e)
{
	bool result = false;
	if (p->Begin(kind, 1))
	{
		GBmpDesc desc;
		memset(&desc, 0, sizeof(desc));
		int width = rect->right - rect->left;
		int height = rect->bottom - rect->top;
		desc.f0c = 0;
		desc.height = height;
		desc.bpp = 0x20;
		desc.bpp2 = 0x20;
		desc.size = sizeof(desc);
		desc.kind = 0x157;
		desc.width = width;
		bool alpha = false;   // set before SetInfo: the original keeps it in bl across the call
		GSurfInfo info;
		info.format = 3;
		info.bits = 0x10;
		surf->SetInfo(&info);
		switch (info.format)
		{
		case 6:
		case 7:
		case 9:
			alpha = true;
			break;
		}
		desc.alphaBits = alpha ? 8 : 0;
		desc.gBits = 8;
		desc.rBits = 8;
		desc.bBits = 8;
		desc.dataSize = height * width * 4;
		desc.f430 = e;
		desc.f24 = 0;
		desc.f428 = 0;
		bufA.ResizeNotInline(desc.bpp / 8 * height * width);
		memset(&bufA[0], 0, bufA.size());
		ReadSurface(surf, rect, &desc, &bufA[0]);
		result = p->Write(&desc, &bufA[0], desc.bpp * desc.width / 8);
	}
	p->End();
	p->Release();
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0090BD07
