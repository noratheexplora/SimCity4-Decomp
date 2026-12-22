#include "models/GZWinCore.h"

// the edit window (iid 0x231A1C57)
class cIGZWinTextEdit : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cIGZWin *AsIGZWin();                              // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void SetFont(void *font);                         // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void SetColor(int index, uint32_t color);         // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void SetTextColor(uint32_t color);                // +0x48
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void SetCaretColor(uint32_t color);               // +0x5c
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void SetText(const cIGZString &text, bool notify);   // +0xc0
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
	virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0();
	virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
	virtual void SetOption(uint32_t option);                  // +0x130
};
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);   // +0x0c
};
cIGZCOM *GZCOM();   // 0x0090DDF1
class cIGZFontService
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void *GetFont(uint32_t id);   // +0x14
};
cIGZFontService *GetFontService();   // 0x00913C72
class cIGZFramework
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **outPtr);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cGraphicsServicePtr
{
public:
	cGraphicsServicePtr() : service(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0xc416025c, 0x73283c, (void **)&service);
	}
	~cGraphicsServicePtr();   // 0x004495C0
	cIGZGraphicSystem *operator->() const { return service; }
private:
	cIGZGraphicSystem *service;
};

#pragma code_seg(".text$0066DF60")
void CreateLineInput(int x, int y, cIGZWin *parent, uint32_t id, const cIGZString &text, uint32_t textColor)
{
	cIGZWinTextEdit *edit;
	if (GZCOM()->GetClassObject(0x231a1c58, 0x231a1c57, (void **)&edit))
	{
		uint32_t caretColor;
		uint32_t backColor;
		{
			cGraphicsServicePtr graphics;
			caretColor = graphics->MakeColor(0, 0, 0x80);
		}
		{
			cGraphicsServicePtr graphics;
			backColor = graphics->MakeColor(0xff, 0xff, 0xff);
		}
		edit->AsIGZWin()->SetArea(x, y, parent->GetW() - 10, y + 18);
		edit->SetFont(GetFontService()->GetFont(0xc8963c5c));
		edit->SetColor(0, textColor);
		edit->SetTextColor(textColor);
		edit->SetColor(4, backColor);
		edit->SetColor(5, caretColor);
		edit->SetCaretColor(caretColor);
		edit->SetText(text, false);
		edit->SetOption(1);
		edit->SetOption(0x200);
		edit->AsIGZWin()->SetID(id);
		edit->AsIGZWin()->SetFlag(0x10000, true);
		parent->ChildAdd(edit->AsIGZWin());
		edit->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
