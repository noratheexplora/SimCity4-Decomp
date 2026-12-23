// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
// codegen-only: a copy of models/RZString.h whose Sprintf returns the string (the original passes eax of the call on)
// and whose default constructor is inline, because it is expanded in this function.
#define SC4_MODEL_RZSTRING_H
#include <string>
#include "gzcom.h"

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
	virtual cIGZString &Sprintf(const char *format, ...) = 0;
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}   // (game code inlines it)
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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
	virtual cIGZString &Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};
#include "models/GZWinCore.h"

class cIGZWinGrid : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual cIGZWin *AsIGZWin();   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetOption(uint32_t option);   // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void SetTextColor(uint32_t color, bool selected);   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void SetHeaderSize(int32_t rows, int32_t columns);   // +0x9C
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void SetGridLineColor(uint32_t color);   // +0xE0
	virtual void vfn_0xE4();
	virtual void SetHeaderColors(uint32_t background, uint32_t text);   // +0xE8
	virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100();
	virtual void SetColumnWidths(int32_t first, int32_t count, int32_t width);   // +0x104
	virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110();
	virtual int32_t GetDefaultColumnWidth();   // +0x114
	virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124();
	virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void SetHeaderCellSize(int32_t width, int32_t height);   // +0x130
	virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void SetColumnHeader(int32_t column, const cIGZString &text);   // +0x13C
	virtual void vfn_0x140();
	virtual void SetRowHeader(int32_t row, const cIGZString &text);   // +0x144
	virtual void vfn_0x148(); virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154();
	virtual void vfn_0x158(); virtual void vfn_0x15C(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(); virtual void vfn_0x16C(); virtual void vfn_0x170(); virtual void vfn_0x174();
	virtual void vfn_0x178(); virtual void vfn_0x17C(); virtual void vfn_0x180(); virtual void vfn_0x184();
	virtual void vfn_0x188(); virtual void vfn_0x18C(); virtual void vfn_0x190(); virtual void vfn_0x194();
	virtual void vfn_0x198(); virtual void vfn_0x19C(); virtual void vfn_0x1A0(); virtual void vfn_0x1A4();
	virtual void vfn_0x1A8(); virtual void vfn_0x1AC(); virtual void vfn_0x1B0(); virtual void vfn_0x1B4();
	virtual void vfn_0x1B8(); virtual void vfn_0x1BC();
	virtual void SetCellText(int32_t column, int32_t row, const char *text, int32_t style, bool redraw, bool copyText);   // +0x1C0
};

// The value of the edited property (a variant): type, count and the typed array getters.
class cIGZVariantArray : public cIGZUnknown
{
public:
	virtual uint32_t GetType();   // +0x0C
	virtual uint32_t GetCount();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0();
	virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0();
	virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0();
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0();
	virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140();
	virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C(); virtual void vfn_0x160();
	virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C(); virtual void vfn_0x170();
	virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual uint8_t *RefUint8();   // +0x17C
	virtual void vfn_0x180();
	virtual int8_t *RefSint8();   // +0x184
	virtual void vfn_0x188();
	virtual uint16_t *RefUint16();   // +0x18C
	virtual void vfn_0x190();
	virtual int16_t *RefSint16();   // +0x194
	virtual void vfn_0x198();
	virtual uint32_t *RefUint32();   // +0x19C
	virtual void vfn_0x1A0();
	virtual int32_t *RefSint32();   // +0x1A4
	virtual void vfn_0x1A8(); virtual void vfn_0x1AC(); virtual void vfn_0x1B0(); virtual void vfn_0x1B4();
	virtual void vfn_0x1B8();
	virtual float *RefFloat32();   // +0x1BC
};

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);   // +0x0c
};
cIGZCOM *GZCOM();   // 0x0090DDF1

class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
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

enum { kColumnCount = 16 };

class cSC16ColumnGridEntryView : public cGZWin
{
public:
	virtual bool Init();
	void AddBackgroundFill();   // 0x00687960
	cIGZVariantArray *GetValue() { return reinterpret_cast<cIGZVariantArray *>(value); }
private:
	uint32_t unknownD8;                       // +0xD8
	uint8_t value[0x14];                      // +0xDC, a cRZVariant used only through its interface here
};

#pragma code_seg(".text$00689E50")
bool cSC16ColumnGridEntryView::Init()
{
	if (IsInitialized())
		return true;

	SetFlag(0x800, false);
	SetFlag(0x10000, true);
	AddBackgroundFill();

	cIGZVariantArray *values = GetValue();
	int32_t rowCount = values->GetCount() / kColumnCount;

	cRZAutoRefCount<cIGZWinGrid> grid;
	if (GZCOM()->GetClassObject(0xdaa6b9bf, 0xdaa6b9be, grid.AsPPVoid()))
	{
		int32_t row, column;
		cIGZWin *gridWin = grid->AsIGZWin();
		gridWin->SetID(0xaa09aaf3);
		gridWin->SetArea(5, 5, GetW() - 5, GetH() - 0x17);

		cGraphicsServicePtr graphics;
		uint32_t black = graphics->MakeColor(0, 0, 0);
		uint32_t white = graphics->MakeColor(0xff, 0xff, 0xff);
		uint32_t gray = graphics->MakeColor(0xe0, 0xe0, 0xe0);

		grid->SetOption(8);
		grid->SetOption(0x10);
		grid->SetOption(1);
		grid->SetTextColor(black, false);
		grid->SetTextColor(white, true);
		grid->SetHeaderColors(black, black);
		grid->SetGridLineColor(gray);
		int32_t width = grid->GetDefaultColumnWidth();
		grid->SetHeaderCellSize(width, width);
		grid->SetColumnWidths(0, kColumnCount, width * 2);
		grid->SetHeaderSize(2, 1);

		for (row = 0; row < rowCount; row++)
			grid->SetRowHeader(row, cRZString().Sprintf("%d", row));
		for (column = 0; column < kColumnCount; column++)
			grid->SetColumnHeader(column, cRZString().Sprintf("%d", column));

		switch (values->GetType())
		{
		case 0x8002:   // uint8
		case 0x8004:   // uint16
		case 0x8006:   // uint32
		{
			std::vector<unsigned long> cells(rowCount * kColumnCount);
			switch (values->GetType())
			{
			case 0x8002:
				std::copy(values->RefUint8(), values->RefUint8() + rowCount * kColumnCount, cells.begin());
				break;
			case 0x8004:
				std::copy(values->RefUint16(), values->RefUint16() + rowCount * kColumnCount, cells.begin());
				break;
			case 0x8006:
				std::copy(values->RefUint32(), values->RefUint32() + rowCount * kColumnCount, cells.begin());
				break;
			}
			for (row = 0; row < rowCount; row++)
				for (column = 0; column < kColumnCount; column++)
					grid->SetCellText(column, row, cRZString().Sprintf("%u", cells[row * kColumnCount + column]).ToChar(), 0, true, true);
			break;
		}
		case 0x8003:   // sint8
		case 0x8005:   // sint16
		case 0x8007:   // sint32
		{
			std::vector<long> cells(rowCount * kColumnCount);
			switch (values->GetType())
			{
			case 0x8003:
				std::copy(values->RefSint8(), values->RefSint8() + rowCount * kColumnCount, cells.begin());
				break;
			case 0x8005:
				std::copy(values->RefSint16(), values->RefSint16() + rowCount * kColumnCount, cells.begin());
				break;
			case 0x8007:
				std::copy(values->RefSint32(), values->RefSint32() + rowCount * kColumnCount, cells.begin());
				break;
			}
			for (row = 0; row < rowCount; row++)
				for (column = 0; column < kColumnCount; column++)
					grid->SetCellText(column, row, cRZString().Sprintf("%d", cells[row * kColumnCount + column]).ToChar(), 0, true, true);
			break;
		}
		case 0x800a:   // float32
		{
			const float *cells = values->RefFloat32();
			for (row = 0; row < rowCount; row++)
				for (column = 0; column < kColumnCount; column++)
					grid->SetCellText(column, row, cRZString().Sprintf("%.3g", cells[row * kColumnCount + column]).ToChar(), 0, true, true);
			break;
		}
		}
		ChildAdd(gridWin);
	}
	return cGZWin::Init();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
