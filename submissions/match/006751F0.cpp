// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it). Plain form tested: one extra store.
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


// codegen-only: as cRZString.h, with the constructors from a string and from cIGZString inline, because they
// are expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};


#include <vector>
#include <map>
#include <algorithm>

struct cRZRect { int32_t left, top, right, bottom; };

class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C();
	virtual bool Init();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual bool ChildAdd(cIGZWin *win);   // +0x38
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual int32_t GetW() const;   // +0xA4
	virtual int32_t GetH() const;   // +0xA8
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);   // +0xDC
	virtual void GZWinMoveTo(int32_t x, int32_t y);   // +0xE0
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0();
	virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void SetID(uint32_t id);   // +0x100
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual uint32_t SetFlag(uint32_t flag, bool value);   // +0x110
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140();
	virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C(); virtual void vfn_0x160();
	virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C(); virtual void vfn_0x170();
	virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17C(); virtual void vfn_0x180();
	virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18C(); virtual void vfn_0x190();
	virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19C(); virtual void vfn_0x1A0();
	virtual void vfn_0x1A4();
	virtual void SetFillColorNative(uint32_t color);   // +0x1A8
	virtual void vfn_0x1AC();
	virtual uint32_t MakeColor(uint8_t red, uint8_t green, uint8_t blue);   // +0x1B0
};
class cGZWin : public cIGZWin
{
public:
	virtual bool Init();                    // 0x0099C2C3
	bool IsInitialized();                   // 0x0099BC31
protected:
	char pad_0x04[0x48 - 0x04];
	cIGZWin *parent;                        // +0x48
	char pad_0x4c[0xA8 - 0x4C];
	cRZRect area;                           // +0xA8
	char pad_0xb8[0xD8 - 0xB8];
};
class cIGZWinText
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual cIGZWin *AsIGZWin();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void SetColor(uint32_t color);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void SetStyle(uint32_t style);   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48(uint32_t value);   // +0x48
};
class cIGZWinBtn
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual cIGZWin *AsIGZWin();   // +0x0C
};
// The property list (class 0x59B).
class cIGZWinItemList
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual cIGZWin *AsIGZWin();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void SetTextColor(uint32_t index, uint32_t color);   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void SetSelectionColor(uint32_t color);   // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(uint32_t value);   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void InsertItem(const cIGZString &text, int32_t position);   // +0x6C
	virtual void Select(int32_t index, bool notify);   // +0x70
	virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual bool GetItemText(uint32_t index, cIGZString &text);   // +0x7C
};
class cISCPropertyEditor
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual cIGZWin *AsIGZWin();   // +0x0C
};
class cIGZCOM
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **ppvObj);   // +0x0C
};
cIGZCOM *GZCOM();                               // 0x0090DDF1

#include "cRZAutoRefCount.h"
bool operator<(const std::string &left, const std::string &right);   // 0x004B5CA0, the game code copy

class cRZVariant
{
public:
	cRZVariant();
	cRZVariant(const cRZVariant &src);
	~cRZVariant();
private:
	char pad_0x00[0x14];                    // TODO(layout)
};
struct SCPropertyInfo
{
	SCPropertyInfo();
	SCPropertyInfo(const SCPropertyInfo &src);
	~SCPropertyInfo();
	uint32_t id;
	int32_t type;
	uint32_t count;
	int32_t filter;
	cRZString name;                         // +0x10
	cRZString description;                  // +0x24
	int32_t field_0x38;
	int32_t field_0x3C;
	cRZString text;                         // +0x40
	uint32_t field_0x54;
	int32_t field_0x58;
	cRZVariant defaultValue;                // +0x5C
};
typedef std::map<unsigned long, SCPropertyInfo> SCPropertyInfoMap;
extern SCPropertyInfoMap gPropertyInfos;        // 0x00B4690C
extern bool gPropertyInfosLoaded;               // 0x00B468F0
void LoadPropertyInfos();                       // 0x00673CF0

void CreatePropertyButton(cIGZWinBtn **button, uint32_t id, uint32_t group, uint32_t instance, const cRZString &caption);   // 0x0066E9F0
void CreatePropertyLabel(cIGZWinText **label, const cRZString &text, uint32_t color, uint32_t font);   // 0x0066DDB0

class cSCPropertyView : public cGZWin
{
public:
	virtual bool Init();
private:
	void CreateEditors(int32_t left, int32_t top, int32_t right, int32_t bottom);   // 0x00672F70

	uint32_t pad_0xd8;
	std::vector<unsigned long> mPropertyIDs;                                     // +0xDC, in the order of the list
	std::map<unsigned long, cRZAutoRefCount<cISCPropertyEditor> > mEditors;      // +0xE8
};

#pragma code_seg(".text$006751F0")
bool cSCPropertyView::Init()
{
	const uint32_t textColor = MakeColor(0, 0, 0);
	const uint32_t titleColor = MakeColor(0, 0, 0);
	const uint32_t backColor = MakeColor(0xe0, 0xe0, 0xe0);
	const uint32_t selectionColor = MakeColor(0, 0, 0x80);
	const uint32_t selectedTextColor = MakeColor(0xff, 0xff, 0xff);
	cRZString unused;
	if (IsInitialized())
		return true;
	if (!gPropertyInfosLoaded)
		LoadPropertyInfos();
	if (area.right - area.left == 0 || area.bottom - area.top == 0)
	{
		SetArea(0, 0, 400, 450);
		GZWinMoveTo((parent->GetW() - GetW()) / 2, (parent->GetH() - GetH()) / 2);
	}
	SetFlag(0x800, false);
	SetFlag(0x10000, true);
	{
		cIGZWinText *title = 0;
		if (GZCOM()->GetClassObject(0xc2afa76e, 0xc2afa76f, reinterpret_cast<void **>(&title)))
		{
			cIGZWin *win = title->AsIGZWin();
			win->SetArea(0, 0, GetW(), GetH());
			win->SetFillColorNative(backColor);
			win->SetFlag(0x800, false);
			title->SetColor(titleColor);
			title->vfn_0x48(0);
			title->SetStyle(0xf);
			ChildAdd(win);
			title->Release();
		}
	}
	int32_t x = GetW();
	int32_t y = GetH();
	{
		cIGZWinBtn *button;
		CreatePropertyButton(&button, 0x2001, 0x22dec92d, 0x24c93018, cRZString("Done"));
		cIGZWin *win = button->AsIGZWin();
		x += -5 - win->GetW();
		y += -5 - win->GetH();
		ChildAdd(win);
		win->GZWinMoveTo(x, y);
		win->Release();
		CreatePropertyButton(&button, 0x2007, 0x22dec92d, 0x24c93019, cRZString("Cancel"));
		win = button->AsIGZWin();
		x += -5 - win->GetW();
		ChildAdd(win);
		win->GZWinMoveTo(x, y);
		win->Release();
	}
	cIGZWinText *helpLabel;
	{
		cRZString help("<help>");
		CreatePropertyLabel(&helpLabel, help, textColor, 0);
	}
	helpLabel->AsIGZWin()->SetArea(5, y, x, GetH() - 5);
	helpLabel->AsIGZWin()->SetID(0x87c30d17);
	ChildAdd(helpLabel->AsIGZWin());
	helpLabel->Release();
	helpLabel = 0;
	int32_t labelRight = GetW() * 2 / 5;
	cIGZWinText *idLabel;
	CreatePropertyLabel(&idLabel, cRZString("Property ID"), textColor, 0);
	ChildAdd(idLabel->AsIGZWin());
	{
		cIGZWin *win = idLabel->AsIGZWin();
		idLabel->AsIGZWin()->GZWinMoveTo(labelRight - win->GetW(), 10);
	}
	idLabel->Release();
	idLabel = 0;
	CreateEditors(5, 0x21, GetW() - 5, GetH() - 0x2d);
	{
		cIGZWinItemList *list = 0;
		if (GZCOM()->GetClassObject(0x59b, 0x412ce496, reinterpret_cast<void **>(&list)))
		{
			cIGZWin *win = list->AsIGZWin();
			win->SetID(0xfa12b77f);
			win->SetArea(5, 10, GetW() - 5, 0x1c);
			list->vfn_0x54(0);
			uint32_t count = 0;
			for (std::map<unsigned long, cRZAutoRefCount<cISCPropertyEditor> >::iterator it = mEditors.begin(); it != mEditors.end(); ++it)
			{
				cISCPropertyEditor *editor = (*it).second;
				if (editor)
				{
					unsigned long id = (*it).first;
					cRZString name(gPropertyInfos[id].name);
					int32_t position = -2;
					for (uint32_t i = 0; i < count; ++i)
					{
						cRZString text;
						if (!list->GetItemText(i, text))
							break;
						if (!(text < name))
						{
							position = i;
							break;
						}
					}
					list->InsertItem(name, position);
					ChildAdd(editor->AsIGZWin());
					if (position != -2)
						mPropertyIDs.insert(std::find(mPropertyIDs.begin(), mPropertyIDs.end(), mPropertyIDs[position]), id);
					else
						mPropertyIDs.push_back(id);
					++count;
				}
			}
			win->SetFillColorNative(backColor);
			list->SetSelectionColor(selectionColor);
			ChildAdd(win);
			list->SetTextColor(0, textColor);
			list->SetTextColor(2, selectedTextColor);
			list->Select(0, true);
			list->Release();
		}
	}
	return cGZWin::Init();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
