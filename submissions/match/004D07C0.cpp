#include <string>
#include <vector>
// The game's STLport copies char* ranges with a __copy byte loop, not memmove.
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#include "gzcom.h"
#include "cRZAutoRefCount.h"

// (game-code lineage: the interface's base has no vtable store either)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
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
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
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
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

// localized string: a cRZString plus a three-word key (ctor 0x00603580)
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, bool load);   // 0x00603580
	int32_t keyA, keyB, keyC;
};

class cIGZWin : public cIGZUnknown {};
// 0x009AFEBC
extern "C" bool nsGZWinUtils_GetButtonToggleState(cIGZWin *window, uint32_t id);

class cISC4NetworkOccupant_004D07C0
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4();
	virtual void Release();   // +0x8
	virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsOfType(int type);   // +0x58
};

class cISC4Occupant_004D07C0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // +0x0
	virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetBoundingCityCells(int *cell);   // +0x2c
};

struct cTrafficInfo_004D07C0
{
	char pad_0x0[0x20];
	uint16_t count;   // +0x20
};

class cISC4TrafficSimulator_004D07C0
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual cTrafficInfo_004D07C0 *GetTrafficEdgeDensity(int x, int z, int mode, char toggle);   // +0x30
};
extern cISC4TrafficSimulator_004D07C0 *DAT_00b43da8;

struct sTrafficLine_004D07C0
{
	int mode;
	uint32_t textId;
};

class cSC4ViewInputControlQuery
{
public:
	char pad_0x0[0x2c];
	cISC4Occupant_004D07C0 *highlighted;   // +0x2c
	char pad_0x30[0x18];
	cRZAutoRefCount<cIGZWin> window;       // +0x48 (released by the destructor at 0x004C5776)
	void GetNetworkOccupantTrafficInfo(cRZString &name, cRZString &out);
};

#pragma code_seg(".text$004D07C0")
void cSC4ViewInputControlQuery::GetNetworkOccupantTrafficInfo(cRZString &name, cRZString &out)
{
	cISC4NetworkOccupant_004D07C0 *occ;
	if (highlighted->QueryInterface(0xa821ef94, (void **)&occ))
	{
		cISC4TrafficSimulator_004D07C0 *sim = DAT_00b43da8;
		cRZString unused;
		char toggle = 0;
		if (nsGZWinUtils_GetButtonToggleState(window, 0xebb0f666))
			toggle = 1;
		sTrafficLine_004D07C0 lines[12];
		lines[0].mode = 0;  lines[0].textId = 0x2b8b39fe;
		lines[1].mode = 1;  lines[1].textId = 0x2b8b3a10;
		lines[2].mode = 2;  lines[2].textId = 0x8b8b3a1a;
		lines[3].mode = 4;  lines[3].textId = 0x8b8b3ab4;
		lines[4].mode = 7;  lines[4].textId = 0x2bc7e0d2;
		lines[5].mode = 8;  lines[5].textId = 0xcc05a60f;
		lines[6].mode = 9;  lines[6].textId = 0;
		lines[7].mode = 6;  lines[7].textId = 0xab8b3a4a;
		lines[8].mode = 9;  lines[8].textId = 0;
		lines[9].mode = 3;  lines[9].textId = 0x4b8b4693;
		lines[10].mode = 5; lines[10].textId = 0xcb8c5c08;
		lines[11].mode = 9; lines[11].textId = 0;
		int cell[4];
		highlighted->GetBoundingCityCells(cell);
		sTrafficLine_004D07C0 *line;
		if (occ->IsOfType(0))
		{
			name = cSLString(0xea5524eb, 0x6a5589d4, true);
			line = lines;
		}
		else if (occ->IsOfType(1))
		{
			name = cSLString(0xea5524eb, 0x4a5589f3, true);
			line = &lines[9];
		}
		else if (occ->IsOfType(2))
		{
			name = cSLString(0xea5524eb, 0xaa5589fb, true);
			line = lines;
		}
		else if (occ->IsOfType(3))
		{
			name = cSLString(0xea5524eb, 0x8a558a04, true);
			line = lines;
		}
		else if (occ->IsOfType(7))
		{
			name = cSLString(0xea5524eb, 0x8a558a10, true);
			line = &lines[7];
		}
		else if (occ->IsOfType(6))
		{
			name = cSLString(0xea5524eb, 0x8b8c5cd0, true);
			line = lines;
		}
		else if (occ->IsOfType(8))
		{
			name = cSLString(0xea5524eb, 0x8b8c5cbd, true);
			line = lines;
		}
		else if (occ->IsOfType(9))
		{
			name = cSLString(0xea5524eb, 0x0be09ca2, true);
			line = lines;
		}
		else if (occ->IsOfType(10))
		{
			name = cSLString(0xea5524eb, 0x4bd9fdd8, true);
			line = lines;
		}
		else if (occ->IsOfType(11))
		{
			name = cSLString(0xea5524eb, 0xcbe09c9b, true);
			line = lines;
		}
		else if (occ->IsOfType(12))
		{
			name = cSLString(0xea5524eb, 0x2be09c9e, true);
			line = lines;
		}
		else
			goto done;
		for (; line->textId; ++line)
		{
			cTrafficInfo_004D07C0 *info = sim->GetTrafficEdgeDensity(cell[0], cell[1], line->mode, toggle);
			if (info->count > 0)
			{
				cRZString text;
				cRZString label(cSLString(0xea5524eb, line->textId, true));
				text.Sprintf("%s: %d", label.ToChar(), info->count);
				if (!out.empty())
					out.push_back('\n');
				out.append(text.begin(), text.end());
			}
		}
	done:
		if (out.empty())
			out = cSLString(0xea5524eb, 0x2baab5c0, true);
		occ->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
