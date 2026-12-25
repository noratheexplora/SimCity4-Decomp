//@@block 0059E600
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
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


// codegen-only: the string copy constructor stays out of line (0x00408A20) in this whole unit: its only callers
// are 0x0059DB00-0x005A1920; written as in the integrated sibling 0x005A0D40 (not byte-verified here)
namespace std
{
	template <> inline __declspec(noinline)
	basic_string<char, char_traits<char>, allocator<char> >::basic_string(const basic_string<char, char_traits<char>, allocator<char> > &source)
		: _String_base<char, allocator<char> >(source.get_allocator())
	{
		_M_range_initialize(source._M_start, source._M_finish);
	}
}

// cRZString as in include/cRZString.h, with the std::string constructor inline, as this function expands it.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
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
#include "cRZAutoRefCount.h"

// Effect sequence built by the "sequence" script command (0x1c bytes).
class cEffectSequence
{
public:
	cEffectSequence();   // 0x005BDF10
	static void *operator new(size_t size);   // 0x005E55E0
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void AddRef();
	virtual void Release();

	enum { kLoop = 1, kNoOverlap = 2, kHardStart = 4 };

	char pad_0x04[0x14];
	uint32_t flags;   // +0x18
};

struct cScriptBase1 { virtual void vfn_0x00(); };
struct cScriptBase2 { virtual void vfn_0x00(); };

// The effect script loader: the sequence being defined is kept here between commands.
class cEffectScriptLoader : public virtual cScriptBase1, public virtual cScriptBase2
{
public:
	virtual void vfn_loader_0x00();
	char pad_0x08[0x474];
	cRZString name;                              // +0x47c
	cRZAutoRefCount<cEffectSequence> sequence;   // +0x490
};

typedef std::vector<cRZString> ArgumentList;   // not const, as in the integrated sibling 0x005A0D40

extern std::vector<int> gArgumentIndices;   // 0x00B22D2C
void FindNonSwitchIndices(std::vector<int> *indices, ArgumentList &args, int count);   // 0x0067A660
bool HasSwitch(std::vector<int> *indices, ArgumentList &args, const char *name, int parameters);   // 0x0067A7D0

class cSequenceCommand
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void BeginBlock(cScriptBase2 *commands);
	virtual void vfn_0x10();
	virtual void Execute(ArgumentList &args, cEffectScriptLoader *loader);
};

#pragma code_seg(".text$0059E600")
void cSequenceCommand::Execute(ArgumentList &args, cEffectScriptLoader *loader)
{
	FindNonSwitchIndices(&gArgumentIndices, args, 1);
	// char * iterators (the range constructor then calls 0x00408420, not the const char * copy 0x00407FA0); one reference: the index is evaluated and the base conversion tested once for both ends
	std::string &argument = args[gArgumentIndices[0]];
	std::string name(argument.begin(), argument.end());
	loader->name = name;
	loader->sequence = new cEffectSequence;
	if (HasSwitch(&gArgumentIndices, args, "loop", 0))
		loader->sequence->flags |= cEffectSequence::kLoop;
	if (HasSwitch(&gArgumentIndices, args, "noOverlap", 0))
		loader->sequence->flags |= cEffectSequence::kNoOverlap;
	if (HasSwitch(&gArgumentIndices, args, "hardStart", 0))
		loader->sequence->flags |= cEffectSequence::kHardStart;
	BeginBlock(loader);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
