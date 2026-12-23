// flags: o1
// cGZWinCtrlMgr::CreateDefaultCtrl (0x00997DD1): creates the default control
// for a control class id (buttons, scrollbars, line inputs, labels, list
// boxes, text edits, option groups, bitmaps), styles it with the system fonts
// and colours, and returns the interface asked for. The method overrides the
// cIGZWinCtrlMgr interface at +0x1C, so `this` arrives adjusted.
#include "gzcom.h"
#include "cRZString.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>); };
template <> struct Fill<0> {};

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

// a window as the factory styles it (slots by offset)
class cIGZWin : public cIGZUnknown
{
};
class cIGZFont : public Fill<0x94 / 4>
{
public:
	virtual int32_t GetHeight(uint32_t a, uint32_t b);   // +0x94
};
class cIGZWinBMPImage : public Fill<0x2C / 4>
{
public:
	virtual void GetRect(int32_t *rect);   // +0x2C
};
class cIGZWinFrame : public Fill<0x1AC / 4>
{
public:
	virtual void SetColor(uint32_t r, uint32_t g, uint32_t b);   // +0x1AC
};

class cIGZWinListBox : public cIGZUnknown
{
public:
	virtual cIGZWinFrame *AsIGZWin();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void SetFont(cIGZFont *font);                   // +0x98
	virtual void SetColor(uint32_t which, uint32_t color);  // +0x9C
	virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void SetBackgroundColor(uint32_t color);        // +0xA8
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void SetRowSpacing(float spacing);              // +0xB8
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void SetFlagCC(bool on);                        // +0xCC
	virtual void vfn_0xd0();
	virtual void SetFlagD4(bool on);                        // +0xD4
	virtual void vfn_0xd8();
	virtual void SetHighlightColors(uint32_t text, uint32_t back);   // +0xDC
};

class cIGZWinTextEdit : public cIGZUnknown
{
public:
	virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void SetMargins(int32_t l, int32_t t, int32_t r, int32_t b);   // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void SetFont(cIGZFont *font);                    // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void SetColor(uint32_t which, uint32_t color);   // +0x30
	virtual void SetCaretColor(uint32_t color);              // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void SetSelectionColor(uint32_t color);          // +0x48
	virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void SetBackgroundColor(uint32_t color);         // +0x54
	virtual void vfn_0x58();
	virtual void SetBorderColor(uint32_t color);             // +0x5C
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void SetTextColor(uint32_t which, uint32_t color);   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void SetReadOnlyStyle();                         // +0xAC
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
	virtual void SetStyle130(uint32_t flags);                // +0x130
	virtual void vfn_0x134();
	virtual void SetStyle138(uint32_t flags);                // +0x138
};

class cIGZWinOptGrp : public cIGZUnknown
{
public:
	virtual void vfn_0xc(); virtual void vfn_0x10();
	virtual void SetFlag(uint32_t flag, bool on);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void SetColors(uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // +0x54
};

class cIGZWinBtn : public cIGZUnknown
{
public:
	virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void SetImage(uint32_t states, cIGZWinBMPImage *image, int32_t *rect);   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void SetFont(cIGZFont *font);                    // +0x4C
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void SetColor(uint32_t which, uint32_t color);   // +0x5C
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void SetAlignment(uint32_t align);               // +0x6C
	virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void SetMargins(uint32_t x, uint32_t y);         // +0x78
};

// the default implementations (the interface sits at +0xD8 of each, except the button)
struct cGZWinBase { virtual void vfn_0(); char pad_0x4[0xD4]; };
class cGZWinListBox : public cGZWinBase, public cIGZWinListBox
{
public:
	cGZWinListBox(bool flag);
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();   // 0x009CA883
	char pad_0xdc[0x168 - 0xDC];
};
class cGZWinTextEdit : public cGZWinBase, public cIGZWinTextEdit
{
public:
	cGZWinTextEdit(uint32_t flags);
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();   // 0x009C01AF
	char pad_0xdc[0x290 - 0xDC];
};
class cGZWinOptGrp : public cGZWinBase, public cIGZWinOptGrp
{
public:
	cGZWinOptGrp();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();   // 0x009C7BB8
	char pad_0xdc[0x11C - 0xDC];
};
class cGZWinBMP : public cGZWinBase, public cIGZWin
{
public:
	cGZWinBMP();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();   // 0x009BC4BA
	char pad_0xdc[0xFC - 0xDC];
};
class cGZWinGen : public cGZWinBase, public cIGZWin
{
public:
	cGZWinGen();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();   // 0x0099B6A5
	char pad_0xdc[0x128 - 0xDC];
};
class cGZWinBtn : public cIGZWinBtn
{
public:
	cGZWinBtn();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();   // 0x009B1C27
	char pad_0x4[0x1B4 - 4];
};

class cIGZWinCtrlMgr : public cIGZUnknown
{
public:
	virtual bool Init();
	virtual bool Shutdown();
	virtual cIGZFont *SystemFont(uint32_t id);
	virtual void SetSystemFont(uint32_t id, cIGZFont *font);
	virtual cIGZWinBMPImage *SystemBMP(uint32_t id);
	virtual void SetSystemBMP(uint32_t id, cIGZWinBMPImage *bmp);
	// (overloads: cl puts the later declaration first, so the 6-argument one is +0x28)
	virtual cIGZWin *CreateButton(uint32_t kind, uint32_t a, const cIGZString &text, uint32_t b, uint32_t c, uint32_t d);
	virtual cIGZWin *CreateButton(uint32_t a, const cIGZString &text, uint32_t b, uint32_t c, uint32_t d);
	virtual cIGZWin *CreateToggleButton(uint32_t a, const cIGZString &text, uint32_t b, uint32_t c, uint32_t d);
	virtual cIGZWin *CreateRadioCheck(uint32_t a, const cIGZString &text, uint32_t b, uint32_t c, uint32_t d);
	virtual cIGZWin *CreateLabel(uint32_t a, const cIGZString &text);
	virtual cIGZWin *CreateOptGrp(uint32_t a, uint32_t b, uint32_t c);
	virtual cIGZWin *CreateWinBMP(uint32_t a, uint32_t b, uint32_t c);
	virtual cIGZWin *CreateSlider(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
	virtual cIGZWin *CreateScrollbar(uint32_t a, uint32_t orientation, uint32_t b, uint32_t range, uint32_t page);
	virtual cIGZWin *CreateSpinner(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f);
	virtual cIGZWin *CreateLineInput(uint32_t a, uint32_t b);
	virtual cIGZWin *CreateFixedButton(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
	virtual cIGZWin *CreateFixedToggleButton(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
	virtual cIGZWin *CreateCheckBox(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
	virtual cIGZWin *CreateRadioButton(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
	virtual bool RegisterCtrlCreator(void *creator);
	virtual bool RemoveCtrlCreator(void *creator);
	virtual bool CreateCtrl(uint32_t id, uint32_t riid, void **out);
	virtual void SetSystemSndVol(uint32_t vol);
	virtual uint32_t GetSystemSndVol();
	virtual uint32_t SystemSndID(uint32_t id);
	virtual void SetSystemSndID(uint32_t id, uint32_t snd);
	virtual void SystemColorRGB(uint32_t id, uint32_t *r, uint32_t *g, uint32_t *b);   // +0x7C
	virtual uint32_t SystemColor(uint32_t id);                                       // +0x80
	virtual void vfn_0x84(uint32_t, uint32_t, uint32_t, uint32_t);
	virtual void DefaultColor(uint32_t, uint32_t);
	virtual void *DefaultText(uint32_t id);
	virtual void SetDefaultText(uint32_t id, void *text);
	virtual void *GetFontMapping(uint32_t id);
	virtual uint32_t GetFontMappingID(uint32_t id);
	virtual void SetFontMapping(uint32_t id, void *font);
	virtual void *GetKeyboardAccelerator();
	virtual void SetDoubleClickTimeMilliseconds(uint32_t ms);
	virtual bool CreateDefaultCtrl(uint32_t id, uint32_t riid, void **out);   // +0xA8
};

class cGZWinCtrlMgrBase0 { public: virtual void vfn_0(); };
class cGZWinCtrlMgrBase4 { public: virtual void vfn_0(); char pad_0x4[0x14]; };
class cGZWinCtrlMgr : public cGZWinCtrlMgrBase0, public cGZWinCtrlMgrBase4, public cIGZWinCtrlMgr
{
public:
	cIGZFont *GetFont(uint32_t id);   // 0x00996D25
	virtual bool CreateDefaultCtrl(uint32_t id, uint32_t riid, void **out);
};

#pragma code_seg(".text$00997DD1")
bool cGZWinCtrlMgr::CreateDefaultCtrl(uint32_t id, uint32_t riid, void **out)
{
	switch (id)
	{
	case 0x28963E2C:
	{
		cIGZWin *win = CreateScrollbar(0, 1, 0, 200, 100);
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	case 0x48963E30:
	{
		cIGZWin *win = CreateScrollbar(0, 2, 0, 200, 100);
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	case 0x48963E28:
	{
		cIGZWin *win = CreateLineInput(0, 1);
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	case 0x48963E33:
	{
		cIGZWin *win = CreateLabel(0, cRZString());
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	case 0x68963E21:
	{
		cIGZWin *win = CreateToggleButton(0, cRZString(), 0, 0, 0);
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	case 0x88963E15:
	{
		cIGZWin *win = CreateButton(0, cRZString(), 0, 0, 0);
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	case 0xE8963E24:
	{
		cIGZWin *win = CreateButton(3, 0, cRZString(), 0, 0, 0);
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	case 0xC8963E1D:
	{
		cIGZWin *win = CreateButton(2, 0, cRZString(), 0, 0, 0);
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	case 0x28963E36:
	{
		bool result;
		cIGZWinListBox *list = 0;
		if (!GZCOM()->GetClassObject(0x598, 0x4132242B, (void **)&list))
		{
			list = new cGZWinListBox(false);
			list->AddRef();
		}
		result = list->QueryInterface(riid, out);
		if (result)
		{
			cIGZWinCtrlMgr *mgr = this;
			uint32_t r, g, b;
			mgr->SystemColorRGB(0xA8963FB2, &r, &g, &b);
			list->AsIGZWin()->SetColor(r, g, b);
			list->SetFont(mgr->SystemFont(0x68963C4C));
			list->SetColor(0, mgr->SystemColor(0x08963FB7));
			list->SetColor(2, mgr->SystemColor(0x28963FBC));
			list->SetColor(1, mgr->SystemColor(0x08963FB9));
			list->SetBackgroundColor(mgr->SystemColor(0x88963FB4));
			list->SetRowSpacing(1.0f);
			list->SetFlagCC(true);
			list->SetFlagD4(true);
			list->SetHighlightColors(mgr->SystemColor(0xA8963FAD), mgr->SystemColor(0x08963FAF));
		}
		list->Release();
		return result;
	}
	case 0xE8963E41:
	{
		bool result;
		cIGZWinTextEdit *edit = 0;
		if (!GZCOM()->GetClassObject(0x231A1C58, 0x231A1C57, (void **)&edit))
		{
			edit = new cGZWinTextEdit(0x11FF);
			edit->AddRef();
		}
		result = edit->QueryInterface(riid, out);
		if (result)
		{
			cIGZWinCtrlMgr *mgr = this;
			edit->SetFont(mgr->SystemFont(0x68963C4C));
			edit->SetStyle138(0x200);
			edit->SetBackgroundColor(mgr->SystemColor(0xA8963FB2));
			edit->SetBorderColor(mgr->SystemColor(0x88963FB4));
			edit->SetColor(4, mgr->SystemColor(0x28963FBC));
			uint32_t color = mgr->SystemColor(0x08963FB7);
			edit->SetColor(0, color);
			edit->SetCaretColor(color);
			edit->SetSelectionColor(color);
			edit->SetTextColor(1, color);
		}
		edit->Release();
		return result;
	}
	case 0xC8963E3C:
	{
		bool result;
		cIGZWinOptGrp *group = 0;
		if (!GZCOM()->GetClassObject(0xA1336CC1, 0xA1336CC0, (void **)&group))
		{
			group = new cGZWinOptGrp;
			group->AddRef();
		}
		result = group->QueryInterface(riid, out);
		if (result)
		{
			cIGZWinCtrlMgr *mgr = this;
			group->SetFlag(1, true);
			group->SetFlag(4, false);
			group->SetFlag(8, true);
			group->SetColors(mgr->SystemColor(0xA8963FAD), mgr->SystemColor(0xA8963FAD),
				mgr->SystemColor(0x08963FAF), mgr->SystemColor(0xA8963FAD));
		}
		group->Release();
		return result;
	}
	case 0x68963E45:
	{
		bool result = false;
		cIGZWinTextEdit *edit = 0;
		if (!CreateCtrl(0xE8963E41, 0x231A1C57, (void **)&edit))
			return result;
		result = edit->QueryInterface(riid, out);
		if (result)
		{
			cIGZFont *font = SystemFont(0x68963C4C);
			int32_t height;
			if (font)
				height = (int32_t)(font->GetHeight(0, 0) * 1.5f);
			else
				height = 16;
			edit->SetFont(font);
			edit->SetStyle130(0x200);
			edit->SetMargins(0, 0, 16, height);
			edit->SetReadOnlyStyle();
		}
		edit->Release();
		return result;
	}
	case 0x68963E48:
	case 0xA8963E4B:
	{
		bool result;
		cIGZWinBtn *button = 0;
		if (!GZCOM()->GetClassObject(0x22ECFC47, 0x8810, (void **)&button))
		{
			button = new cGZWinBtn;
			button->AddRef();
		}
		result = button->QueryInterface(riid, out);
		if (result)
		{
			cIGZWinBMPImage *image = SystemBMP(id == 0x68963E48 ? 0xA8963EF3 : 0xC8963EF6);
			cIGZFont *font = GetFont(0xC8963C5C);
			int32_t rect[4];
			if (image)
				image->GetRect(rect);
			else
			{
				int32_t height = font ? font->GetHeight(0, 0) : 32;
				rect[0] = 0;
				rect[1] = 0;
				rect[2] = 0x80;
				rect[3] = height;
			}
			button->SetFont(font);
			button->SetColor(4, SystemColor(0x08963FB9));
			button->SetColor(2, SystemColor(0x28963FBC));
			button->SetColor(0, SystemColor(0x08963FB7));
			button->SetAlignment(2);
			button->SetMargins(2, 2);
			button->SetImage(4, image, rect);
		}
		button->Release();
		return result;
	}
	case 0xE8963E4D:
	{
		cIGZWin *bmp = 0;
		if (!GZCOM()->GetClassObject(0x82FE68C4, 0xC12CEA13, (void **)&bmp))
		{
			bmp = new cGZWinBMP;
			bmp->AddRef();
		}
		bool result = bmp->QueryInterface(riid, out);
		bmp->Release();
		return result;
	}
	case 0x88963E39:
	{
		cIGZWin *win = 0;
		if (!GZCOM()->GetClassObject(0x4386D516, 0x5386D516, (void **)&win))
		{
			win = new cGZWinGen;
			win->AddRef();
		}
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	}
	return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old draft used volatile and vcall<> templates, mis-slotted the 6-argument CreateButton (+0x28) and SystemColor (+0x80) calls; rewrite with declared cIGZWinCtrlMgr/control interfaces
// improves: 00997DD1
