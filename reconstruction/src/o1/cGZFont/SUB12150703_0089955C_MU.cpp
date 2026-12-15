// flags: o1
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

void *operator new(size_t size);   // 0x005E55E0
bool FontFileExists_0089955C(const cRZString *path);   // 0x00919E96
uint16_t T2K_GetGlyphIndex_0089955C(void *t2k, uint16_t ch, int *err);   // 0x0089F4B2

struct T2KFont_0089955C { char pad_0x00[0x5c]; int vertical; };

class cGZFontFace_0089955C
{
public:
	bool Open(const cRZString *path);              // 0x00898CD9
	bool GetText(cRZString *text, int which);      // 0x0089801E
	uint32_t GetStyleFlags();                      // 0x0089883F

	void *pad_0x00;
	void *pad_0x04;
	T2KFont_0089955C *t2k;   // +8
};

class cGZFontPageCache_0089955C
{
public:
	cGZFontPageCache_0089955C();   // 0x00897722
	virtual void vfn_0x00_0089955C();
	virtual void AddRef();
	void *pad_0x04;
};

class cGZFont_0089955C
{
public:
	virtual void vfn_0x00_0089955C(); virtual void vfn_0x04_0089955C(); virtual void vfn_0x08_0089955C(); virtual void vfn_0x0c_0089955C();
	virtual void vfn_0x10_0089955C(); virtual void vfn_0x14_0089955C(); virtual void vfn_0x18_0089955C(); virtual void vfn_0x1c_0089955C();
	virtual void vfn_0x20_0089955C(); virtual void vfn_0x24_0089955C(); virtual void vfn_0x28_0089955C();
	virtual bool SetSize(uint32_t size);   // +0x2c

	void Refresh_0089955C();   // 0x008993BB
	bool Init();

	bool ready;               // +4
	char pad_0x05[0xc - 5];
	cRZString path;           // +0xc
	cRZString name;           // +0x20
	uint32_t lineMode;        // +0x34
	uint32_t size;            // +0x38
	char pad_0x3c[4];
	uint32_t style;           // +0x40
	char pad_0x44[0x8c - 0x44];
	cGZFontPageCache_0089955C *cache;  // +0x8c
	char pad_0x90[0xe4 - 0x90];
	uint16_t defaultChar;     // +0xe4
	uint32_t defaultGlyph;    // +0xe8
	cGZFontFace_0089955C *face;        // +0xec
};

#pragma code_seg(".text$0089955C")
bool cGZFont_0089955C::Init()
{
	if (!ready && !path.empty())
	{
		cRZString *p = &path;
		if (FontFileExists_0089955C(p))
		{
			cGZFontFace_0089955C *f = face;
			if (f->Open(p))
			{
				int err = 0;
				if (!size || SetSize(size))
				{
					f->GetText(&name, 1);
					uint32_t keep = style & 0x3c;
					style = keep | f->GetStyleFlags();
					lineMode = (f->t2k->vertical != 0) + 1;
					defaultGlyph = T2K_GetGlyphIndex_0089955C(f->t2k, defaultChar, &err);
					if (err != 0)
						defaultGlyph = 0;
					ready = !name.empty();
				}
			}
			if (ready)
			{
				if (!cache)
				{
					cache = new cGZFontPageCache_0089955C;
					cache->AddRef();
				}
				Refresh_0089955C();
			}
		}
	}
	return ready;
}
#pragma code_seg()
// submitted: noratheexplora
