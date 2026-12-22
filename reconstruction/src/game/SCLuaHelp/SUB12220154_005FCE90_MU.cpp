#include <map>
#include <vector>

#include <ctype.h>
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

class cIGZString : public cIGZUnknown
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
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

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
	// codegen-only: noinline with a visible body (0x00408480), because the original calls it and still knows that the string does not escape
	__declspec(noinline) cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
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
struct IScriptStack_005FCE90
{
	virtual void vfn_0x00_005FCE90(); virtual void vfn_0x04_005FCE90(); virtual void vfn_0x08_005FCE90(); virtual void vfn_0x0c_005FCE90();
	virtual void vfn_0x10_005FCE90(); virtual void vfn_0x14_005FCE90(); virtual void vfn_0x18_005FCE90(); virtual void vfn_0x1c_005FCE90();
	virtual void vfn_0x20_005FCE90(); virtual void vfn_0x24_005FCE90(); virtual void vfn_0x28_005FCE90();
	virtual void Pop(int count);                                // +0x02C
	virtual void vfn_0x30_005FCE90(); virtual void vfn_0x34_005FCE90(); virtual void vfn_0x38_005FCE90(); virtual void vfn_0x3c_005FCE90();
	virtual void vfn_0x40_005FCE90(); virtual void vfn_0x44_005FCE90(); virtual void vfn_0x48_005FCE90(); virtual void vfn_0x4c_005FCE90();
	virtual void vfn_0x50_005FCE90(); virtual void vfn_0x54_005FCE90(); virtual void vfn_0x58_005FCE90(); virtual void vfn_0x5c_005FCE90();
	virtual const char *ToText(int index);                      // +0x060
	virtual void vfn_0x64_005FCE90(); virtual void vfn_0x68_005FCE90(); virtual void vfn_0x6c_005FCE90(); virtual void vfn_0x70_005FCE90();
	virtual void vfn_0x74_005FCE90(); virtual void vfn_0x78_005FCE90(); virtual void vfn_0x7c_005FCE90(); virtual void vfn_0x80_005FCE90();
	virtual void vfn_0x84_005FCE90(); virtual void vfn_0x88_005FCE90(); virtual void vfn_0x8c_005FCE90(); virtual void vfn_0x90_005FCE90();
	virtual void vfn_0x94_005FCE90(); virtual void vfn_0x98_005FCE90(); virtual void vfn_0x9c_005FCE90();
	virtual void PushElement(int tableIndex, int element);      // +0x0A0
	virtual void vfn_0xa4_005FCE90(); virtual void vfn_0xa8_005FCE90(); virtual void vfn_0xac_005FCE90(); virtual void vfn_0xb0_005FCE90();
	virtual void vfn_0xb4_005FCE90(); virtual void vfn_0xb8_005FCE90(); virtual void vfn_0xbc_005FCE90(); virtual void vfn_0xc0_005FCE90();
	virtual void vfn_0xc4_005FCE90(); virtual void vfn_0xc8_005FCE90(); virtual void vfn_0xcc_005FCE90(); virtual void vfn_0xd0_005FCE90();
	virtual void vfn_0xd4_005FCE90(); virtual void vfn_0xd8_005FCE90(); virtual void vfn_0xdc_005FCE90(); virtual void vfn_0xe0_005FCE90();
	virtual void vfn_0xe4_005FCE90(); virtual void vfn_0xe8_005FCE90(); virtual void vfn_0xec_005FCE90(); virtual void vfn_0xf0_005FCE90();
	virtual void vfn_0xf4_005FCE90(); virtual void vfn_0xf8_005FCE90(); virtual void vfn_0xfc_005FCE90();
	virtual int GetElementCount(int tableIndex);                // +0x100
	virtual void vfn_0x104_005FCE90(); virtual void vfn_0x108_005FCE90(); virtual void vfn_0x10c_005FCE90(); virtual void vfn_0x110_005FCE90();
	virtual void vfn_0x114_005FCE90(); virtual void vfn_0x118_005FCE90(); virtual void vfn_0x11c_005FCE90();
	virtual bool IsTable(int index);                            // +0x120
	virtual void vfn_0x124_005FCE90();
	virtual bool IsNil(int index);                              // +0x128
};
typedef std::vector<cRZString> StringVector_005FCE90;
#pragma code_seg(".text$005FCE90")
bool ReadTableAsArray_005FCE90(IScriptStack_005FCE90 *stack, StringVector_005FCE90 &values, int tableIndex)
{
	if (!stack->IsTable(tableIndex))
	{
		values.clear();
		cRZString text(stack->ToText(tableIndex));
		values.push_back(text);
		return true;
	}
	int count = stack->GetElementCount(tableIndex);
	if (count > 0)
	{
		values.resize(count);
		for (int i = 1; i <= count; ++i)
		{
			stack->PushElement(tableIndex, i);
			if (!stack->IsNil(-1))
			{
				cRZString text(stack->ToText(-1));
				values[i - 1] = text;
			}
			stack->Pop(1);
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
