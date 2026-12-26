// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.
#include <string.h>
#include <algorithm>
#include <string>
#include <vector>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"
#include "cRZAutoRefCount.h"

// codegen-only: copies of cIGZString.h (novtable added: no interface vtable store in the inlined constructor)
// and cRZString.h; with the plain interface rel is 0.009 instead of 0.004.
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

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}  // expanded at every string of the function
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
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

class cIGZWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual bool Shutdown();   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **object);   // +0x90
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **object);   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual int GetW();   // +0xA4
	virtual int GetH();   // +0xA8
	virtual int GetL();   // +0xAC
	virtual int GetT();   // +0xB0
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0();
	virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0();
	virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void GZWinMoveTo(int x, int y);   // +0xE0
};
class cIGZWinBtn
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();   // +0x08
	virtual cIGZWin *AsIGZWin();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void SetChecked(bool on);   // +0x24
	virtual bool IsChecked();   // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0();
	virtual void SetCaption(const cIGZString &caption);   // +0xC4
};
class cIGZWinSpinner
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void SetSpinnerFlag(uint32_t flag, bool on);   // +0x18
	virtual void vfn_0x1C();
	virtual int GetValue();   // +0x20
	virtual void SetValue(int value);   // +0x24
};
class cIGZWinOptGrp
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual int GetValue();   // +0x34
	virtual void SetValue(int value);   // +0x38
};
struct cGridCell { int column, row; };
class cIGZWinGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void ActLikeAListbox(int count, int width, int flags);   // +0x78
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual void GetSelection(cGridCell *cells, int &count);   // +0xA4
	virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void AddCellToSelection(int column, int row, bool on);   // +0xB0
	virtual void vfn_0xB4();
	virtual void ClearSelection();   // +0xB8
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10C(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12C(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13C(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15C(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual void vfn_0x16C(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void vfn_0x17C(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188();
	virtual void vfn_0x18C(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198();
	virtual void vfn_0x19C(); virtual void vfn_0x1A0(); virtual void vfn_0x1A4(); virtual void vfn_0x1A8();
	virtual void vfn_0x1AC(); virtual void vfn_0x1B0(); virtual void vfn_0x1B4(); virtual void vfn_0x1B8();
	virtual void vfn_0x1BC();
	virtual void SetCellTextValue(int column, int row, const char *text, uint32_t length, int kind, int data);   // +0x1C0
};
class cModalWindowHost
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void EndModal(cIGZWin *window);   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void BeginModal(cIGZWin *window, bool on);   // +0x28
};
extern cModalWindowHost *gModalWindowHost;  // 0xB43CE0
class cIGZWinMgr
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90();
	virtual void GZSetFocus(void *target);   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual uint32_t DoModalWin(cIGZWin *window);   // +0xA4
};

struct cResourceKey { uint32_t type, group, instance; cResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {} };
extern cIGZWin *gUIParent;                                                    // 0xB43DC8
cIGZWin *CreateDialog(const cResourceKey &key, cIGZWin *parent, uint32_t windowID);  // 0x005F9390
extern const char *gNetworkNames[16];                                          // 0xB094E8

// Four virtuals, 0x6C bytes: integrated constructor 0x00499E00
class cSC4NetworkLotConfiguration : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();             // +0x0C
	char pad_0x04[0x28];
	uint8_t connections[4];          // +0x2C
	uint8_t variant;                 // +0x30
	char pad_0x31[3];
	std::vector<bool> networks;      // +0x34
	std::vector<bool> wealths;       // +0x48
	float minSlope, maxSlope;        // +0x5C
	uint8_t edges;                   // +0x64
	uint8_t stages;                  // +0x65
};

// Bases and members as in the integrated constructor 0x00499E00: vtables at 0, +0xD8 and +0x128, four smart
// pointers from +0x1E8 on.
class cSC4LotEditorWindow
{
public:
	virtual void vfn_0x00();
	cIGZWinMgr *mWindowManager;          // +0x04
	char pad_0x08[0xd0];
};
class cSC4LotEditorSecondBase        // +0xD8
{
public:
	virtual void vfn_0x00();
	char pad_0x04[0x4c];
};
class cSC4LotEditorWinProc           // +0x128
{
public:
	virtual void vfn_0x00();
	char pad_0x04[0xbc];
};
class cSC4WinLotConfigurationEditor : public cSC4LotEditorWindow, public cSC4LotEditorSecondBase, public cSC4LotEditorWinProc
{
public:
	void SetChanged(bool changed);   // 0x00480590
};
class cSC4WinNetworkLotEditor : public cSC4WinLotConfigurationEditor
{
public:
	void DoNetworkCompatibilitiesUI();

private:
	cRZAutoRefCount<cIGZUnknown> field_0x1E8;
	cRZAutoRefCount<cSC4NetworkLotConfiguration> mData;  // +0x1EC, read through operator-> (member addresses fold as for this)
	cRZAutoRefCount<cIGZUnknown> field_0x1F0;
	cRZAutoRefCount<cIGZUnknown> field_0x1F4;
};

#pragma code_seg(".text$0049B070")
void cSC4WinNetworkLotEditor::DoNetworkCompatibilitiesUI()
{
	cResourceKey key(0, 0x96a006b0, 0x49d55c68);
	// The parent is a local of its own, as in the matched dialogs of the lot editor (0x0047CC30, 0x00480D10): at
	// 0x0049B085 the key's address goes to eax while ecx still holds this, which is copied only afterwards.
	// With the global written as the argument, this is copied first and the address goes to ecx.
	cIGZWin *parent = gUIParent;
	cIGZWin *dialog = CreateDialog(key, parent, 0x49d55c68);
	if (!dialog)
		return;

	cIGZWinBtn *button = 0;
	cIGZWinGrid *networkList = 0;
	cIGZWinGrid *wealthList = 0;
	cIGZWinSpinner *variantSpinner = 0;
	cIGZWinSpinner *minSpinner = 0;
	cIGZWinSpinner *maxSpinner = 0;
	cIGZWinBtn *edgeButton = 0;
	cIGZWinOptGrp *stageOptions = 0;
	int left, top, width, height;
	for (int row = 0; row < 4; ++row)
	{
		for (int column = 0; column < 4; ++column)
		{
			if (dialog->GetChildAsRecursive(0x49d56570 + row * 4 + column, 0x8810, (void **)&button))
			{
				if (row == 0 && column == 0)
				{
					left = button->AsIGZWin()->GetL();
					top = button->AsIGZWin()->GetT();
					width = button->AsIGZWin()->GetW();
					height = button->AsIGZWin()->GetH();
				}
				else
					button->AsIGZWin()->GZWinMoveTo(left + width * column, top + height * row);
				cRZString caption;
				caption.Sprintf("%d:%d", column, row);
				button->SetCaption(caption);
				button->SetChecked((mData->connections[row] & (1 << column)) != 0);
				button->Release();
			}
		}
	}
	for (int edge = 0; edge < 4; ++edge)
	{
		if (dialog->GetChildAsRecursive(0x8c3bd6d9 + edge, 0x8810, (void **)&edgeButton))
		{
			edgeButton->SetChecked((mData->edges & (1 << edge)) != 0);
			edgeButton->Release();
		}
	}
	if (dialog->GetChildAsRecursive(0x2c3e4529, 0xa1336cc0, (void **)&stageOptions))
	{
		stageOptions->SetValue(mData->stages + 1);
		stageOptions->Release();
	}
	if (dialog->GetChildAs(0xaa81ba76, 0x612ce0c3, (void **)&variantSpinner))
	{
		variantSpinner->SetValue(mData->variant);
		variantSpinner->SetSpinnerFlag(0x4000, false);
	}
	if (dialog->GetChildAs(0x49405340, 0xdaa6b9be, (void **)&networkList))
	{
		int row = 0;
		cRZString number;
		cRZString name;
		networkList->ActLikeAListbox(2, 32, 0);
		networkList->ClearSelection();
		for (int i = 0; i < 16; ++i)
		{
			number.Sprintf("%d", i);
			name = gNetworkNames[i];
			networkList->SetCellTextValue(0, row, number.data(), number.size(), 1, 0);
			networkList->SetCellTextValue(1, row, name.data(), name.size(), 1, 0);
			++row;
			if (mData->networks[i])
				networkList->AddCellToSelection(0, row - 1, true);
		}
	}
	if (dialog->GetChildAs(0x49405342, 0xdaa6b9be, (void **)&wealthList))
	{
		cRZString number;
		cRZString name;
		wealthList->ActLikeAListbox(2, 32, 0);
		wealthList->ClearSelection();
		number.Sprintf("%d", 0);
		name = "No Wealth";
		wealthList->SetCellTextValue(0, 0, number.data(), number.size(), 1, 0);
		wealthList->SetCellTextValue(1, 0, name.data(), name.size(), 1, 0);
		if (mData->wealths[0])
			wealthList->AddCellToSelection(0, 0, true);
		number.Sprintf("%d", 1);
		name = "Low Wealth";
		wealthList->SetCellTextValue(0, 1, number.data(), number.size(), 1, 0);
		wealthList->SetCellTextValue(1, 1, name.data(), name.size(), 1, 0);
		if (mData->wealths[1])
			wealthList->AddCellToSelection(0, 1, true);
		number.Sprintf("%d", 2);
		name = "Medium Wealth";
		wealthList->SetCellTextValue(0, 2, number.data(), number.size(), 1, 0);
		wealthList->SetCellTextValue(1, 2, name.data(), name.size(), 1, 0);
		if (mData->wealths[2])
			wealthList->AddCellToSelection(0, 2, true);
		number.Sprintf("%d", 3);
		name = "High Wealth";
		wealthList->SetCellTextValue(0, 3, number.data(), number.size(), 1, 0);
		wealthList->SetCellTextValue(1, 3, name.data(), name.size(), 1, 0);
		if (mData->wealths[3])
			wealthList->AddCellToSelection(0, 3, true);
	}
	if (dialog->GetChildAs(0xaa11986e, 0x612ce0c3, (void **)&minSpinner))
	{
		minSpinner->SetValue((int)mData->minSlope);
		minSpinner->SetSpinnerFlag(0x4000, false);
	}
	if (dialog->GetChildAs(0xaa11986f, 0x612ce0c3, (void **)&maxSpinner))
	{
		maxSpinner->SetValue((int)mData->maxSlope);
		maxSpinner->SetSpinnerFlag(0x4000, false);
	}

	gModalWindowHost->BeginModal(dialog, true);
	uint32_t result = mWindowManager->DoModalWin(dialog);
	gModalWindowHost->EndModal(dialog);
	mWindowManager->GZSetFocus(this);
	if (result == 0x42b7c356)
	{
		int count = 0;  // the binary stores 0 in this slot before the loops (0x0049BA34) and 32 before each GetSelection
		for (int row = 0; row < 4; ++row)
		{
			mData->connections[row] = 0;
			for (int column = 0; column < 4; ++column)
			{
				if (dialog->GetChildAsRecursive(0x49d56570 + row * 4 + column, 0x8810, (void **)&button))
				{
					if (button->IsChecked())
						mData->connections[row] |= 1 << column;
					button->Release();
				}
			}
		}
		mData->variant = variantSpinner->GetValue();

		cGridCell cells[32];
		count = 32;
		networkList->GetSelection(cells, count);
		std::fill(mData->networks.begin(), mData->networks.end(), false);
		for (int i = 0; i < count; ++i)
			mData->networks[cells[i].row] = true;
		count = 32;
		wealthList->GetSelection(cells, count);
		std::fill(mData->wealths.begin(), mData->wealths.end(), false);
		for (int i = 0; i < count; ++i)
			mData->wealths[cells[i].row] = true;

		mData->minSlope = (float)minSpinner->GetValue();
		mData->maxSlope = (float)maxSpinner->GetValue();
		mData->edges = 0;
		for (int edge = 0; edge < 4; ++edge)
		{
			if (dialog->GetChildAsRecursive(0x8c3bd6d9 + edge, 0x8810, (void **)&edgeButton))
			{
				if (edgeButton->IsChecked())
					mData->edges |= 1 << edge;
				edgeButton->Release();
			}
		}
		if (dialog->GetChildAsRecursive(0x2c3e4529, 0xa1336cc0, (void **)&stageOptions))
		{
			mData->stages = stageOptions->GetValue() - 1;
			stageOptions->Release();
		}
		SetChanged(true);
	}
	if (networkList)
	{
		networkList->Release();
		networkList = 0;
	}
	if (wealthList)
	{
		wealthList->Release();
		wealthList = 0;
	}
	dialog->Shutdown();
	dialog->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
