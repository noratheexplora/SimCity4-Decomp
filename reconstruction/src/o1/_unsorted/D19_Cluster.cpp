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

bool RZIsThaiCharacter(uint32_t c);   // 0x009100DE
uint32_t RZThaiClusterLength(const uint16_t *text, uint32_t length);   // 0x00911CDE
uint32_t RZCharsToBytes(const char *text, uint32_t count, int encoding);   // 0x00910855
uint32_t RZCharLength(const char *text, uint32_t length, int encoding);   // 0x009106A9
uint32_t RZPreviousCharLength(const char *text, uint32_t length, int encoding);   // 0x0091073C
bool RZIsThaiCombiningChar(uint32_t c);   // 0x00911B3E
// (the length in bytes of the character that ends at text, with Thai clusters)
#pragma code_seg(".text$00912632")
uint32_t RZClusterPreviousCharLength(const char *text, uint32_t length, int encoding)
{
	if (length)
	{
		if (encoding == 8)
		{
			const char *p = text;
			if ((uint8_t)p[-1] <= 0x7F)
				return 1;
			do
			{
				uint32_t n = RZPreviousCharLength(p, length, 8);
				uint16_t wc;
				uint32_t outLength = 1;
				p -= n;
				RZConvertText(p, n, 8, &wc, &outLength, 0x10);
				if (!RZIsThaiCombiningChar(wc))
					break;
				length -= n;
			} while (length);
			return text - p;
		}
		else if (encoding == 0x10)
		{
			const uint16_t *end = (const uint16_t *)text;
			const uint16_t *p = end;
			if (end[-1] <= 0x7F)
				return 1;
			do
			{
				p--;
				if (!RZIsThaiCombiningChar(*p))
					break;
			} while (--length);
			return end - p;
		}
		return RZPreviousCharLength(text, length, encoding);
	}
	return 0;
}

#pragma code_seg()
