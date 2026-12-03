// flags: o1
// The framework's text-encoding helpers: character classification and the
// conversions between the RZ string encoding (8, UTF-8), UTF-16 (0x10) and
// the system code page (-1; -2 means "same as RZ"). The conversion itself is
// 0x00910E18 and is only declared here. Names are not known.
#include <stdlib.h>
#include <stdarg.h>
#include <process.h>
#include <string.h>
#include <locale.h>
#include <windows.h>
#include "gzcom.h"
#include <string>
#include <hash_map>
#include <hash_set>
#include <vector>
#include "cIGZString.h"

// (cRZString as it will be in cRZString.h)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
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
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};


uint32_t RZConvertText(const void *src, uint32_t srcLength, int srcEncoding,
	void *dest, uint32_t *destLength, int destEncoding);   // 0x00910E18

// (the code page of the C locale, from its name; cached, -3 = not yet known)
extern int gRZSystemCodePage;   // 0x00B1688C

int RZGetSystemCodePage();   // 0x00910014
// vector<char>::resize(n) is called out of line (0x0045C590, game code), so
// under its own name
class cRZCharVectorResize
{
public:
	void ResizeChars(uint32_t size);
};

// (converts between two encodings through UTF-16; the source length is passed
// in edi)
#pragma code_seg(".text$00910B3C")
static uint32_t RZConvertThroughUTF16(const void *src, uint32_t srcLength, int srcEncoding,
	void *dest, uint32_t *destLength, int destEncoding)
{
	char stackBuffer[0x400];
	uint32_t size = srcLength * 2 + 4;
	std::vector<char> heapBuffer;
	char *buffer = stackBuffer;
	if (size > sizeof(stackBuffer))
	{
		reinterpret_cast<cRZCharVectorResize *>(&heapBuffer)->ResizeChars(size);
		buffer = heapBuffer.begin();
	}
	if (RZConvertText(src, srcLength, srcEncoding, buffer, &size, 0x10) == srcLength &&
		RZConvertText(buffer, size, 0x10, dest, destLength, destEncoding) == size)
		return srcLength;
	*destLength = 0;
	return 0;
}
#pragma code_seg()

// Anchor: keeps the register-convention static referenced (its real caller RZConvertText is a near miss).
template<int N> struct cF170ConvAnchor
{
	static __declspec(noinline) uint32_t Run(const void *src, uint32_t srcLength, int srcEncoding,
		void *dest, uint32_t *destLength, int destEncoding)
	{
		return RZConvertThroughUTF16(src, srcLength, srcEncoding, dest, destLength, destEncoding);
	}
};
template struct cF170ConvAnchor<0>;
