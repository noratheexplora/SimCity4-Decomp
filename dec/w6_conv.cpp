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

static inline bool RZIs7BitText(const uint8_t *text, uint32_t length)
{
	for (uint32_t i = 0; i < length; i++)
		if (text[i] > 0x7F)
			return false;
	return true;
}

#pragma code_seg(".text$00910E18")
uint32_t RZConvertText(const void *source, uint32_t srcLength, int srcEncoding,
	void *dest, uint32_t *destLength, int destEncoding)
{
	if (srcLength == 0)
	{
		*destLength = 0;
		return 0;
	}
	if (srcEncoding == -2)
		srcEncoding = 8;
	else if (srcEncoding == -1)
		srcEncoding = RZGetSystemCodePage();
	if (destEncoding == -2)
		destEncoding = 8;
	else if (destEncoding == -1)
		destEncoding = RZGetSystemCodePage();
	const uint8_t *src = (const uint8_t *)source;
	if (srcEncoding != 0x10 && RZIs7BitText(src, srcLength))
		srcEncoding = 0;

	if (srcEncoding == destEncoding || (srcEncoding == 0 && destEncoding != 0x10) ||
		(srcEncoding != 0x10 && destEncoding == 0))
	{
		if (src != dest)
		{
			srcLength = (std::min)(srcLength, *destLength);
			memcpy(dest, src, destEncoding == 0x10 ? srcLength * 2 : srcLength);
		}
		*destLength = srcLength;
		return srcLength;
	}
	if (srcEncoding == 0x10 && destEncoding == 0)
	{
		uint32_t count = (std::min)(srcLength, *destLength);
		const uint16_t *s = (const uint16_t *)src;
		const uint16_t *sEnd = s + count;
		char *d = (char *)dest;
		while (s < sEnd)
			*d++ = (char)*s++;
		*destLength = count;
		return count;
	}
	if (src == dest)
		return 0;

	if (srcEncoding == 8 && destEncoding == 0x10)
	{
		const uint8_t *s = src;
		const uint8_t *sEnd = s + srcLength;
		uint16_t *d = (uint16_t *)dest;
		uint16_t *dEnd = d + *destLength;
		if (s < sEnd)
		{
			int remaining = sEnd - src;
			do
			{
				if (d >= dEnd)
					break;
				uint8_t c = *s;
				uint16_t ch;
				if (c < 0x80)
				{
					*d = c;
					s++;
					remaining--;
					d++;
					continue;
				}
				if (c < 0xC2)
					break;
				if (c < 0xE0)
				{
					if (remaining < 2)
						break;
					uint8_t c1 = s[1] ^ 0x80;
					if (c1 >= 0x40)
						break;
					ch = (uint16_t)(((uint16_t)(c & 0x1F) << 6) | c1);
					s += 2;
					remaining -= 2;
				}
				else if (c < 0xF0)
				{
					if (remaining < 3)
						break;
					uint8_t c1 = s[1] ^ 0x80;
					if (c1 >= 0x40)
						break;
					uint8_t c2 = s[2] ^ 0x80;
					if (c2 >= 0x40)
						break;
					if (c < 0xE1 && s[1] < 0xA0)
						break;
					ch = (uint16_t)(((((uint16_t)c << 6) | c1) << 6) | c2);
					s += 3;
					remaining -= 3;
				}
				else if (c < 0xF8)
				{
					if (remaining < 4)
						break;
					if ((uint8_t)(s[1] ^ 0x80) >= 0x40)
						break;
					uint8_t c2 = s[2] ^ 0x80;
					if (c2 >= 0x40)
						break;
					uint8_t c3 = s[3] ^ 0x80;
					if (c3 >= 0x40)
						break;
					if (c < 0xF1 && s[1] < 0x90)
						break;
					ch = (uint16_t)(((((uint16_t)s[1] << 6) | c2) << 6) | c3);
					s += 4;
					remaining -= 4;
				}
				else if (c < 0xFC)
				{
					if (remaining < 5)
						break;
					if ((uint8_t)(s[1] ^ 0x80) >= 0x40)
						break;
					if ((uint8_t)(s[2] ^ 0x80) >= 0x40)
						break;
					uint8_t c3 = s[3] ^ 0x80;
					if (c3 >= 0x40)
						break;
					uint8_t c4 = s[4] ^ 0x80;
					if (c4 >= 0x40)
						break;
					if (c < 0xF9 && s[1] < 0x88)
						break;
					ch = (uint16_t)(((((uint16_t)s[2] << 6) | c3) << 6) | c4);
					s += 5;
					remaining -= 5;
				}
				else if (c < 0xFE)
				{
					if (remaining < 6)
						break;
					if ((uint8_t)(s[1] ^ 0x80) >= 0x40)
						break;
					if ((uint8_t)(s[2] ^ 0x80) >= 0x40)
						break;
					if ((uint8_t)(s[3] ^ 0x80) >= 0x40)
						break;
					uint8_t c4 = s[4] ^ 0x80;
					if (c4 >= 0x40)
						break;
					uint8_t c5 = s[5] ^ 0x80;
					if (c5 >= 0x40)
						break;
					if (c < 0xFD && s[1] < 0x84)
						break;
					ch = (uint16_t)(((((uint16_t)s[3] << 6) | c4) << 6) | c5);
					s += 6;
					remaining -= 6;
				}
				else
					break;
				*d = ch;
				d++;
			} while (s < sEnd);
		}
		*destLength = d - (uint16_t *)dest;
		return s - src;
	}
	if (srcEncoding == 0x10 && destEncoding == 8)
	{
		const uint16_t *s = (const uint16_t *)src;
		const uint16_t *sEnd = s + srcLength;
		uint8_t *d = (uint8_t *)dest;
		uint8_t *dEnd = d + *destLength;
		if (s < sEnd)
		{
			do
			{
				uint32_t ch = *s++;
				int n = 2;
				if (ch < 0x80)
					n = 1;
				else if (ch < 0x800)
					;
				else if (ch < 0x10000)
					n = 3;
				else if (ch < 0x200000)
					n = 4;
				else if (ch < 0x4000000)
					n = 5;
				else if (ch <= 0x7FFFFFFF)
					n = 6;
				else
					break;
				if (d + n > dEnd)
					break;
				switch (n)
				{
				case 6: d[5] = (uint8_t)((ch & 0x3F) | 0x80); ch = (ch >> 6) | 0x4000000;
				case 5: d[4] = (uint8_t)((ch & 0x3F) | 0x80); ch = (ch | 0x8000000) >> 6;
				case 4: d[3] = (uint8_t)((ch & 0x3F) | 0x80); ch = (ch | 0x400000) >> 6;
				case 3: d[2] = (uint8_t)((ch & 0x3F) | 0x80); ch = (ch | 0x20000) >> 6;
				case 2: d[1] = (uint8_t)((ch & 0x3F) | 0x80); ch = (ch | 0x3000) >> 6;
				case 1: d[0] = (uint8_t)ch;
				}
				d += n;
			} while (s < sEnd);
		}
		*destLength = d - (uint8_t *)dest;
		return s - (const uint16_t *)src;
	}
	if (srcEncoding == 0 && destEncoding == 0x10)
	{
		uint32_t count = (std::min)(srcLength, *destLength);
		uint16_t *d = (uint16_t *)dest;
		for (uint32_t i = 0; i < count; i++)
			*d++ = (src)[i];
		*destLength = count;
		return count;
	}
	if (srcEncoding != 0x10 && destEncoding == 8)
		return RZConvertThroughUTF16(src, srcLength, srcEncoding, dest, destLength, 8);
	if (srcEncoding == 8 && destEncoding != 0x10)
		return RZConvertThroughUTF16(src, srcLength, 8, dest, destLength, destEncoding);
	int result;
	if (srcEncoding != 0x10 && destEncoding == 0x10)
		result = MultiByteToWideChar(srcEncoding, 0, (LPCSTR)src, srcLength, (LPWSTR)dest, *destLength);
	else if (srcEncoding == 0x10 && destEncoding != 0x10)
	{
		char defaultChar = ' ';
		BOOL usedDefault = FALSE;
		result = WideCharToMultiByte(destEncoding, 0, (LPCWSTR)src, srcLength, (LPSTR)dest, *destLength,
			&defaultChar, &usedDefault);
	}
	else
	{
		*destLength = 0;
		return 0;
	}
	if (result)
		*destLength = result;
	else
		*destLength = srcLength = 0;
	return srcLength;
}


#pragma code_seg()
