// flags: o1
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

struct FaceStyle_0089883F { char pad_0x00[0x30]; uint32_t flags; };   // +0x30: 1 bold, 2 italic
struct FaceRec_0089883F { char pad_0x00[0x3c]; FaceStyle_0089883F *style; };
__forceinline bool IsBold_0089883F(FaceRec_0089883F *face) { return face && face->style && (face->style->flags & 1); }
__forceinline bool IsItalic_0089883F(FaceRec_0089883F *face) { return face && face->style && (face->style->flags & 2); }
struct FontFile_0089883F { char pad_0x00[0x180]; FaceRec_0089883F *face; };

class cGZFontFace_0089883F
{
public:
	virtual void vfn_0x00_0089883F();
	bool GetText_0089883F(cRZString *text, int which);   // 0x0089801E
	uint32_t GetStyleFlags();

	void *pad_0x04;
	FontFile_0089883F *file;   // +8
};

#pragma code_seg(".text$0089883F")
uint32_t cGZFontFace_0089883F::GetStyleFlags()
{
	uint32_t flags = 0;
	if (file)
	{
		if (IsBold_0089883F(file->face))
			flags++;
		if (IsItalic_0089883F(file->face))
			flags |= 2;
		cRZString name;
		GetText_0089883F(&name, 2);
		if (!name.empty())
		{
			name.MakeLower();
			if (name.find("italic", 0) != std::string::npos)
				flags |= 2;
			if (name.find("bold", 0) != std::string::npos)
				flags |= 1;
		}
	}
	return flags;
}
#pragma code_seg()
// submitted: noratheexplora
