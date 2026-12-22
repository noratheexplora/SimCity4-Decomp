//@@block 006866E0
#include <string.h>
#include <string>
#include <vector>
#include "gzcom.h"

// codegen-only: include/cIGZString.h with novtable on both interfaces; the
// original's inlined string constructors store no interface vptr
class __declspec(novtable) cIGZUnknownBase_006866E0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
class __declspec(novtable) cIGZString : public cIGZUnknownBase_006866E0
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

// codegen-only: the range constructor copies with a byte loop in the original
// (0x408420 and its inlined copies); the shared STLport header calls memmove.
// Written after 0x408420's code, not byte-verified here.
namespace std
{
	template <> template <>
	inline void basic_string<char, char_traits<char>, allocator<char> >::_M_range_initialize(char *first, char *last, const forward_iterator_tag &)
	{
		ptrdiff_t length = last - first;
		_M_allocate_block(length + 1);
		_M_finish = __copy(first, last, _M_start, random_access_iterator_tag(), (ptrdiff_t *)0);
		_M_terminate_string();
	}
}


// The shared cRZString.h class with the default and std::string constructors
// inline, as this function expands them.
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
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();
	void LTrim();                                     // 0x90E869
	void RTrim();                                     // 0x90E887
	cRZString SplitToken(const char *separators);     // 0x90E98C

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

template <class T> class cAutoRef_006866E0
{
public:
	cAutoRef_006866E0() : object(0) {}
	cAutoRef_006866E0(T *source) : object(source) { if (object) object->AddRef(); }
	~cAutoRef_006866E0() { if (object) object->Release(); }
	cAutoRef_006866E0 &operator=(const cAutoRef_006866E0 &source)
	{
		if (&source != this)
		{
			if (source.object != object)
			{
				T *previous = object;
				if (source.object)
					source.object->AddRef();
				object = source.object;
				if (previous)
					previous->Release();
			}
		}
		return *this;
	}
	T *object;
};

struct cSCResourceViewBase_006866E0
{
	virtual void vfn_0x00_006866E0(); virtual void vfn_0x04_006866E0(); virtual void vfn_0x08_006866E0(); virtual void vfn_0x0c_006866E0(); virtual void vfn_0x10_006866E0();
	virtual void vfn_0x14_006866E0(); virtual void vfn_0x18_006866E0(); virtual void vfn_0x1c_006866E0(); virtual void vfn_0x20_006866E0(); virtual void vfn_0x24_006866E0();
	virtual void vfn_0x28_006866E0(); virtual void vfn_0x2c_006866E0(); virtual void vfn_0x30_006866E0(); virtual void vfn_0x34_006866E0(); virtual void vfn_0x38_006866E0();
	virtual void vfn_0x3c_006866E0(); virtual void vfn_0x40_006866E0(); virtual void vfn_0x44_006866E0(); virtual void vfn_0x48_006866E0(); virtual void vfn_0x4c_006866E0();
	virtual void vfn_0x50_006866E0(); virtual void vfn_0x54_006866E0(); virtual void vfn_0x58_006866E0(); virtual void vfn_0x5c_006866E0(); virtual void vfn_0x60_006866E0();
	virtual void vfn_0x64_006866E0(); virtual void vfn_0x68_006866E0(); virtual void vfn_0x6c_006866E0(); virtual void vfn_0x70_006866E0(); virtual void vfn_0x74_006866E0();
	virtual void vfn_0x78_006866E0(); virtual void vfn_0x7c_006866E0(); virtual void vfn_0x80_006866E0(); virtual void vfn_0x84_006866E0(); virtual void vfn_0x88_006866E0();
	virtual void vfn_0x8c_006866E0(); virtual void vfn_0x90_006866E0(); virtual void vfn_0x94_006866E0(); virtual void vfn_0x98_006866E0(); virtual void vfn_0x9c_006866E0();
	virtual void vfn_0xa0_006866E0(); virtual void vfn_0xa4_006866E0(); virtual void vfn_0xa8_006866E0(); virtual void vfn_0xac_006866E0(); virtual void vfn_0xb0_006866E0();
	virtual void vfn_0xb4_006866E0(); virtual void vfn_0xb8_006866E0(); virtual void vfn_0xbc_006866E0(); virtual void vfn_0xc0_006866E0(); virtual void vfn_0xc4_006866E0();
	virtual void vfn_0xc8_006866E0(); virtual void vfn_0xcc_006866E0(); virtual void vfn_0xd0_006866E0(); virtual void vfn_0xd4_006866E0(); virtual void vfn_0xd8_006866E0();
	virtual void vfn_0xdc_006866E0(); virtual void vfn_0xe0_006866E0(); virtual void vfn_0xe4_006866E0(); virtual void vfn_0xe8_006866E0(); virtual void vfn_0xec_006866E0();
	virtual void vfn_0xf0_006866E0(); virtual void vfn_0xf4_006866E0(); virtual void vfn_0xf8_006866E0(); virtual void vfn_0xfc_006866E0(); virtual void vfn_0x100_006866E0();
	virtual void vfn_0x104_006866E0(); virtual void vfn_0x108_006866E0(); virtual void vfn_0x10c_006866E0(); virtual void vfn_0x110_006866E0(); virtual void vfn_0x114_006866E0();
	virtual void vfn_0x118_006866E0(); virtual void vfn_0x11c_006866E0(); virtual void vfn_0x120_006866E0(); virtual void vfn_0x124_006866E0(); virtual void vfn_0x128_006866E0();
	virtual void vfn_0x12c_006866E0(); virtual void vfn_0x130_006866E0(); virtual void vfn_0x134_006866E0(); virtual void vfn_0x138_006866E0(); virtual void vfn_0x13c_006866E0();
	virtual void vfn_0x140_006866E0(); virtual void vfn_0x144_006866E0(); virtual void vfn_0x148_006866E0(); virtual void vfn_0x14c_006866E0(); virtual void vfn_0x150_006866E0();
	virtual void vfn_0x154_006866E0(); virtual void vfn_0x158_006866E0(); virtual void vfn_0x15c_006866E0(); virtual void vfn_0x160_006866E0(); virtual void vfn_0x164_006866E0();
	virtual void vfn_0x168_006866E0(); virtual void vfn_0x16c_006866E0(); virtual void vfn_0x170_006866E0(); virtual void vfn_0x174_006866E0(); virtual void vfn_0x178_006866E0();
	virtual void vfn_0x17c_006866E0(); virtual void vfn_0x180_006866E0(); virtual void vfn_0x184_006866E0(); virtual void vfn_0x188_006866E0(); virtual void vfn_0x18c_006866E0();
	virtual void vfn_0x190_006866E0(); virtual void vfn_0x194_006866E0(); virtual void vfn_0x198_006866E0(); virtual void vfn_0x19c_006866E0(); virtual void vfn_0x1a0_006866E0();
	virtual void vfn_0x1a4_006866E0(); virtual void vfn_0x1a8_006866E0(); virtual void vfn_0x1ac_006866E0(); virtual void vfn_0x1b0_006866E0(); virtual void vfn_0x1b4_006866E0();
	virtual void vfn_0x1b8_006866E0(); virtual void vfn_0x1bc_006866E0(); virtual void vfn_0x1c0_006866E0(); virtual void vfn_0x1c4_006866E0(); virtual void vfn_0x1c8_006866E0();
	virtual void vfn_0x1cc_006866E0(); virtual void vfn_0x1d0_006866E0(); virtual void vfn_0x1d4_006866E0(); virtual void vfn_0x1d8_006866E0(); virtual void vfn_0x1dc_006866E0();
	virtual void vfn_0x1e0_006866E0(); virtual void vfn_0x1e4_006866E0(); virtual void vfn_0x1e8_006866E0(); virtual void vfn_0x1ec_006866E0(); virtual void vfn_0x1f0_006866E0();
	virtual void vfn_0x1f4_006866E0(); virtual void vfn_0x1f8_006866E0(); virtual void vfn_0x1fc_006866E0(); virtual void vfn_0x200_006866E0(); virtual void vfn_0x204_006866E0();
	virtual void vfn_0x208_006866E0(); virtual void vfn_0x20c_006866E0(); virtual void vfn_0x210_006866E0(); virtual void vfn_0x214_006866E0(); virtual void vfn_0x218_006866E0();
	virtual void vfn_0x21c_006866E0(); virtual void vfn_0x220_006866E0(); virtual void vfn_0x224_006866E0(); virtual void vfn_0x228_006866E0(); virtual void vfn_0x22c_006866E0();
	virtual void vfn_0x230_006866E0(); virtual void vfn_0x234_006866E0(); virtual void vfn_0x238_006866E0(); virtual void vfn_0x23c_006866E0(); virtual void vfn_0x240_006866E0();
	virtual void vfn_0x244_006866E0(); virtual void vfn_0x248_006866E0(); virtual void vfn_0x24c_006866E0(); virtual void vfn_0x250_006866E0(); virtual void vfn_0x254_006866E0();
	virtual void vfn_0x258_006866E0();
	virtual void SetResourceType(uint32_t type);      // +0x25c
	virtual void SetResourceGroup(uint32_t group);    // +0x260
	char pad_0x04[0xe4 - 0x04];
};
struct cSCExemplarResourceView_006866E0 : cSCResourceViewBase_006866E0, cIGZUnknown   // cIGZUnknown at +0xe4
{
	cSCExemplarResourceView_006866E0();                        // 0x669C50
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0xe8[0x100 - 0xe8];
};

struct tResourceViewType_006866E0
{
	uint32_t type;
	uint32_t group;
	cRZString name;
	cAutoRef_006866E0<cIGZUnknown> view;
	tResourceViewType_006866E0() {}
	// 0x686150; codegen-only: the body (as in the integrated source of
	// 0x686150) is visible so that cl sees the record does not escape
	tResourceViewType_006866E0(const tResourceViewType_006866E0 &source)
	{
		type = source.type;
		group = source.group;
		name = source.name;
		view = source.view;
	}
};
struct cSCResourceCatalogView_006866E0
{
	char pad_0x000[0x100];
	std::vector<tResourceViewType_006866E0> viewTypes;         // +0x100
};

std::string operator+(const std::string &left, const char *right);   // 0x41E270
int ParseInteger_006866E0(const char *text);                   // 0x90FE93

#pragma code_seg(".text$006866E0")
void RegisterTypesFromIni_006866E0(const cRZString &key, const cRZString &value, cSCResourceCatalogView_006866E0 *catalog)
{
	tResourceViewType_006866E0 viewType;
	cRZString remainder(value);
	cRZString parts[2];
	bool more = true;
	int index = 0;
	do
	{
		remainder.LTrim();
		cRZString token_006866E0(remainder.SplitToken(","));
		if (token_006866E0.empty())
		{
			more = false;
			remainder.RTrim();
			parts[index++] = remainder;
		}
		else
			parts[index++] = token_006866E0;
	}
	while (more);

	uint32_t exemplarGroup = ParseInteger_006866E0(parts[0].ToChar());
	uint32_t cohortGroup = ParseInteger_006866E0(parts[1].ToChar());

	cSCExemplarResourceView_006866E0 *exemplarView = new cSCExemplarResourceView_006866E0;
	viewType.type = 0x6534284a;
	viewType.group = exemplarGroup;
	viewType.name = key;
	viewType.view = cAutoRef_006866E0<cIGZUnknown>(exemplarView);
	exemplarView->SetResourceType(viewType.type);
	exemplarView->SetResourceGroup(cohortGroup);
	catalog->viewTypes.push_back(viewType);

	if (cohortGroup)
	{
		cSCExemplarResourceView_006866E0 *cohortView = new cSCExemplarResourceView_006866E0;
		viewType.type = 0x05342861;
		viewType.group = cohortGroup;
		viewType.name = key + " Cohort";
		viewType.view = cAutoRef_006866E0<cIGZUnknown>(cohortView);
		cohortView->SetResourceType(viewType.type);
		cohortView->SetResourceGroup(cohortGroup);
		catalog->viewTypes.push_back(viewType);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
