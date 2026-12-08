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

#pragma code_seg(".text$00910014")
int RZGetSystemCodePage()
{
	if (gRZSystemCodePage == -3)
	{
		gRZSystemCodePage = 0;
		const char *locale = setlocale(LC_ALL, NULL);
		if (locale)
		{
			if (strcmp(locale, "C") == 0)
				locale = setlocale(LC_ALL, "");
			if (locale)
			{
				const char *dot = strstr(locale, ".");
				if (dot)
					gRZSystemCodePage = atoi(dot + 1);
			}
		}
	}
	return gRZSystemCodePage;
}

#pragma code_seg(".text$0091007F")
bool RZIsAscii(const char *text, uint32_t length)
{
	const char *end = text + length;
	for (; text < end; text++)
		if ((uint8_t)*text >= 0x80)
			return false;
	return true;
}

#pragma code_seg(".text$0091009B")
bool RZIsCJKCharacter(uint32_t c)
{
	return (c >= 0x2E80 && c <= 0xE000) || (c >= 0xF900 && c <= 0xFAFF) ||
		(c >= 0xFE30 && c <= 0xFE4F) || (c >= 0xFF10 && c <= 0xFFEE);
}


#pragma code_seg(".text$009100DE")
bool RZIsThaiCharacter(uint32_t c)
{
	return c >= 0xE00 && c <= 0xE7F;
}

#pragma code_seg(".text$009100F9")
bool RZIsValidUTF16(const uint16_t *text, uint32_t length)
{
	const uint16_t *end = text + length;
	for (; text < end; text++)
		if (*text == 0xFFFF || *text == 0xFFFE || *text == 0)
			return false;
	return true;
}

// (the number of UTF-8 continuation bytes after a lead byte)
#pragma code_seg(".text$00910128")
int RZUTF8TrailBytes(uint8_t c)
{
	if (c > 0x80)
	{
		if (c >= 0xC2 && c <= 0xDF)
			return 1;
		if (c >= 0xE0 && c <= 0xEF)
			return 2;
		if (c >= 0xF0 && c <= 0xF7)
			return 3;
		if (c >= 0xF8 && c <= 0xFB)
			return 4;
		if (c >= 0xFC && c <= 0xFD)
			return 5;
	}
	return 0;
}

#pragma code_seg(".text$0091016F")
bool RZIsValidUTF8(const char *text, uint32_t length)
{
	const uint8_t *p = (const uint8_t *)text;
	const uint8_t *end = p + length;
	if (p < end)
	{
		int remaining = end - p;
		do
		{
			if (*p < 0x80)
			{
				p++;
				remaining--;
			}
			else if (*p < 0xC2)
				break;
			else if (*p < 0xE0)
			{
				if (remaining < 2)
					break;
				if ((uint8_t)(p[1] ^ 0x80) >= 0x40)
					break;
				p += 2;
				remaining -= 2;
			}
			else if (*p < 0xF0)
			{
				if (remaining < 3)
					break;
				uint8_t c1 = p[1];
				if ((uint8_t)(c1 ^ 0x80) >= 0x40 || (uint8_t)(p[2] ^ 0x80) >= 0x40)
					break;
				if (*p < 0xE1 && c1 < 0xA0)
					break;
				p += 3;
				remaining -= 3;
			}
			else if (*p < 0xF8)
			{
				if (remaining < 4)
					break;
				uint8_t c1 = p[1];
				if ((uint8_t)(c1 ^ 0x80) >= 0x40 || (uint8_t)(p[2] ^ 0x80) >= 0x40 ||
					(uint8_t)(p[3] ^ 0x80) >= 0x40)
					break;
				if (*p < 0xF1 && c1 < 0x90)
					break;
				p += 4;
				remaining -= 4;
			}
			else if (*p < 0xFC)
			{
				if (remaining < 5)
					break;
				uint8_t c1 = p[1];
				if ((uint8_t)(c1 ^ 0x80) >= 0x40 || (uint8_t)(p[2] ^ 0x80) >= 0x40 ||
					(uint8_t)(p[3] ^ 0x80) >= 0x40 || (uint8_t)(p[4] ^ 0x80) >= 0x40)
					break;
				if (*p < 0xF9 && c1 < 0x88)
					break;
				p += 5;
				remaining -= 5;
			}
			else if (*p < 0xFE)
			{
				if (remaining < 6)
					break;
				uint8_t c1 = p[1];
				if ((uint8_t)(c1 ^ 0x80) >= 0x40 || (uint8_t)(p[2] ^ 0x80) >= 0x40 ||
					(uint8_t)(p[3] ^ 0x80) >= 0x40 || (uint8_t)(p[4] ^ 0x80) >= 0x40 ||
					(uint8_t)(p[5] ^ 0x80) >= 0x40)
					break;
				if (*p < 0xFD && c1 < 0x84)
					break;
				p += 6;
				remaining -= 6;
			}
			else
				break;
		} while (p < end);
	}
	return p == end;
}

// (lead bytes of the double-byte code pages: Japanese, Simplified Chinese,
// Korean and Traditional Chinese)
#pragma code_seg(".text$0091030F")
bool RZIsDBCSLeadByte(char ch, int codePage)
{
	uint8_t c = ch;
	switch (codePage)
	{
	case 950:
		return c >= 0x81 && c <= 0xFE;
	case 949:
		return c >= 0xB0 && c <= 0xC8;
	case 936:
		return c >= 0xA1 && c <= 0xFC;
	case 932:
		return (c >= 0x81 && c <= 0x9F) || (c >= 0xE0 && c <= 0xFC);
	}
	return false;
}

#pragma code_seg(".text$0091036D")
int RZIsLeadByte(uint8_t c, int codePage)
{
	return RZIsDBCSLeadByte(c, codePage) != 0;
}

// ShellExecuteA, looked up at startup (instance at 0x00B6272C?)
struct cRZShellFunctions
{
	cRZShellFunctions();
};

extern HMODULE ghRZShell32;          // 0x00B62734
extern FARPROC gpRZShellExecuteA;    // 0x00B62730

#pragma code_seg(".text$00910384")
cRZShellFunctions::cRZShellFunctions()
{
	ghRZShell32 = LoadLibraryA("shell32.dll");
	if (ghRZShell32)
		gpRZShellExecuteA = GetProcAddress(ghRZShell32, "ShellExecuteA");
}

// (0x009103B0 and 0x009103C5 are in dec/w2_utf8bytes.cpp: calls to them
// here are compiled as calls into another file)
bool RZIsUTF8LeadByte(uint8_t c);
bool RZIsUTF8TrailByte(uint8_t c);

#pragma code_seg(".text$009103DA")
int RZIntPow(int base, int exponent)
{
	uint32_t e = exponent >= 0 ? exponent : -exponent;
	int result = 1;
	for (;;)
	{
		if (e & 1)
			result *= base;
		e >>= 1;
		if (!e)
			break;
		base *= base;
	}
	if (exponent < 0)
		return 1 / result;
	return result;
}

#pragma code_seg(".text$0091040D")
double RZIntPowDouble(int base, int exponent)
{
	return RZIntPow(base, exponent);
}

double RZStringToDouble(const char *text, char **end);   // 0x00910426 (near miss, below)

#pragma code_seg(".text$009106A9")
// (the length in bytes of the character at text)
uint32_t RZCharLength(const char *text, uint32_t length, int encoding)
{
	if (length)
	{
		if (encoding == -2)
			encoding = 8;
		else if (encoding == -1)
			encoding = RZGetSystemCodePage();
		if (encoding == 0 || encoding == 0x10)
			return 1;
		if (encoding == 8)
		{
			uint8_t c = text[0];
			if (c < 0x80 || c < 0xC0 || c > 0xFD)
				return 1;
			uint8_t c1 = text[1];
			if (c1 < 0x80 || c1 > 0xBF)
				return 1;
			if (c < 0xE0)
				return 2;
			if (c < 0xF0)
				return 3;
			if (c < 0xF8)
				return 4;
			return c < 0xFC ? 5 : 6;
		}
		return RZIsDBCSLeadByte(*text, encoding) ? 2 : 1;
	}
	return 0;
}

#pragma code_seg(".text$0091073C")
// (the length in bytes of the character that ends at text)
uint32_t RZPreviousCharLength(const char *text, uint32_t length, int encoding)
{
	uint32_t result = 1;
	if (length >= 1)
	{
		if (encoding == -2)
			encoding = 8;
		else if (encoding == -1)
			encoding = RZGetSystemCodePage();
		if (encoding == 0 || encoding == 0x10)
			return result;
		if (encoding == 8)
		{
			if (length)
			{
				const char *p = text - 1;
				do
				{
					if (!RZIsUTF8TrailByte(*p))
						break;
					length--;
					result++;
					p--;
				} while (length);
			}
			return result;
		}
		const char *start = text - length;
		int state = 0;
		for (uint32_t i = 0; i < length; i++)
		{
			if (state == result)
				state = 2;
			else
				state = RZIsDBCSLeadByte(start[i], encoding) ? 1 : 0;
		}
		return state == 2 ? 2 : 1;
	}
	return 0;
}

#pragma code_seg(".text$009107D8")
// (the number of characters in text)
uint32_t RZCountChars(const char *text, uint32_t length, int encoding)
{
	uint32_t count = 0;
	if (length)
	{
		if (encoding == -2)
			encoding = 8;
		else if (encoding == -1)
			encoding = RZGetSystemCodePage();
		if (encoding == 0 || encoding == 0x10)
			count = length;
		else if (encoding == 8)
		{
			for (const char *p = text; p < text + length; p++)
				if ((uint8_t)*p < 0x80 || (uint8_t)*p > 0xBF)
					count++;
		}
		else
		{
			for (const char *p = text; p < text + length; p++, count++)
				if (RZIsDBCSLeadByte((uint8_t)*p, encoding))
					p++;
		}
	}
	return count;
}

// (0x00910855, the byte length of the first count characters, is a near
// miss: the original keeps the text pointer in esi and the unit size in
// memory; see work/w2_unicode_nearmiss_charstobytes.cpp)
uint32_t RZCharsToBytes(const char *text, uint32_t count, int encoding);   // 0x00910855

#pragma code_seg(".text$009108B4")
bool RZIsLeadByteIn(uint8_t c, int encoding)
{
	if (encoding == -2)
		encoding = 8;
	else if (encoding == -1)
		encoding = RZGetSystemCodePage();
	if (encoding == 8)
		return RZIsUTF8LeadByte(c);
	if (encoding >= 100)
		return RZIsDBCSLeadByte(c, encoding);
	return false;
}

#pragma code_seg(".text$009108ED")
int RZTrailBytesIn(uint8_t c, int encoding)
{
	if (encoding == -2)
		encoding = 8;
	else if (encoding == -1)
		encoding = RZGetSystemCodePage();
	if (encoding == 8)
		return RZUTF8TrailBytes(c);
	if (encoding >= 100)
		return RZIsLeadByte(c, encoding);
	return 0;
}

#pragma code_seg(".text$00910928")
bool RZIsValidText(const void *text, uint32_t length, int encoding)
{
	if (encoding == -2)
		encoding = 8;
	else if (encoding == -1)
		encoding = RZGetSystemCodePage();
	if (encoding == 8)
		return RZIsValidUTF8((const char *)text, length);
	if (encoding == 0x10)
		return RZIsValidUTF16((const uint16_t *)text, length);
	if (encoding == 0)
		return RZIsAscii((const char *)text, length);
	return true;
}

#pragma code_seg(".text$00910991")
double RZStringToDouble(const char *text)
{
	char *end;
	return RZStringToDouble(text, &end);
}

// (0x00910E18, the conversion itself, is a near miss: same blocks, different
// register allocation. 0x00910B3C, the file-static helper it calls to go
// through UTF-16, matches but is only emitted together with it. Both are in
// work/w2_unicode_nearmiss_converter.cpp.)

// (0x00910BD3, splitting a command line into arguments, is a near miss:
// register allocation; see work/w2_unicode_nearmiss_splitargs_unbreakable.cpp)



// (0x00910426, a strtod, is a near miss: the original keeps the running
// value in memory in the digit loop)

// (true if text in the given encoding is already in the RZ encoding: -2,
// or 8; -1 is replaced by the system code page. Inlined into every caller; not
// static, because cl would then also emit an unreferenced out-of-line copy
// into the surrounding section, while an inline function's copy is a COMDAT
// the linker drops)
__forceinline bool RZIsRZEncoding(int &encoding)
{
	if (encoding == -2)
		return true;
	if (encoding == -1)
		encoding = RZGetSystemCodePage();
	if (encoding == 8)
		return true;
	return false;
}

// text in another encoding into a string (RZ encoding)
#pragma code_seg(".text$00911358")
uint32_t RZTextToString(const void *src, uint32_t length, int encoding, cIGZString *dest)
{
	uint32_t result;
	if (RZIsRZEncoding(encoding))
	{
		result = length;
		dest->FromChar((const char *)src, result);
	}
	else
	{
		char stackBuffer[0x200];
		uint32_t size = length * 6;
		char *allocated;
		char *buffer;
		if (size < 0x200)
			allocated = NULL;
		else
			allocated = new char[size];
		buffer = allocated ? allocated : stackBuffer;
		*buffer = 0;
		result = RZConvertText(src, length, encoding, buffer, &size, 8);
		dest->FromChar(buffer, size);
		delete[] allocated;
	}
	return result;
}

// a string into text in another encoding
#pragma code_seg(".text$009113EF")
uint32_t RZStringToText(const cIGZString &src, void *dest, uint32_t *length, int encoding)
{
	uint32_t result;
	if (RZIsRZEncoding(encoding))
	{
		if (*length > src.Strlen())
			*length = src.Strlen();
		memcpy(dest, src.Data(), *length);
		result = *length;
	}
	else
		result = RZConvertText(src.Data(), src.Strlen(), 8, dest, length, encoding);
	return result;
}

// a string whose bytes are in another encoding, converted to the RZ
// encoding (UTF-16 cannot be handled in place and fails)
#pragma code_seg(".text$00911466")
bool RZStringFromEncoding(const cIGZString *src, int encoding, cIGZString *dest)
{
	bool result = false;
	if (RZIsRZEncoding(encoding))
	{
		if (src != dest)
			dest->FromChar(src->ToChar(), src->Strlen());
		result = true;
	}
	else if (encoding != 0x10)
	{
		char stackBuffer[0x200];
		uint32_t length = src->Strlen();
		uint32_t size = length * 6;
		char *allocated;
		char *buffer;
		if (size < 0x200)
			allocated = NULL;
		else
			allocated = new char[size];
		buffer = allocated ? allocated : stackBuffer;
		*buffer = 0;
		result = RZConvertText(src->Data(), length, encoding, buffer, &size, 8) == length;
		dest->FromChar(buffer, size);
		delete[] allocated;
	}
	return result;
}

// a string converted from the RZ encoding to another one
#pragma code_seg(".text$0091152F")
bool RZStringToEncoding(const cIGZString *src, cIGZString *dest, int encoding)
{
	bool result;
	if (RZIsRZEncoding(encoding))
	{
		if (src != dest)
			dest->FromChar(src->ToChar(), src->Strlen());
		result = true;
	}
	else
	{
		char stackBuffer[0x200];
		uint32_t length = src->Strlen();
		uint32_t size = length * 6;
		char *allocated;
		char *buffer;
		if (size < 0x200)
			allocated = NULL;
		else
			allocated = new char[size];
		buffer = allocated ? allocated : stackBuffer;
		*buffer = 0;
		result = RZConvertText(src->Data(), length, 8, buffer, &size, encoding) == length;
		dest->FromChar(buffer, size);
		delete[] allocated;
	}
	return result;
}

uint32_t RZPreviousCharLength(const char *text, uint32_t length, int encoding);   // 0x0091073C

typedef std::hash_map<unsigned short, char> tThaiClassMap;

#pragma code_seg(".text$009115F0")
// (decodes the character at text into UTF-16; length is the bytes left and
// becomes the bytes used)
uint16_t RZDecodeChar(const char *text, uint32_t *length, int encoding)
{
	uint32_t c = 0;
	if (*length)
	{
		if (encoding != 0x10 && (uint8_t)*text < 0x7F)
			return (uint8_t)*text;
		uint32_t count = 1;
		*length = RZConvertText(text, *length, encoding, &c, &count, 0x10);
	}
	return (uint16_t)c;
}

#pragma code_seg(".text$0091163F")
// (the same for the character that ends at text)
uint16_t RZDecodePreviousChar(const char *text, uint32_t *length, int encoding)
{
	uint32_t c = 0;
	if (*length)
	{
		if (encoding != 0x10 && (uint8_t)text[-1] < 0x7F)
			return (uint8_t)text[-1];
		uint32_t count = 1;
		*length = RZPreviousCharLength(text, *length, encoding);
		*length = RZConvertText(text - *length, *length, encoding, &c, &count, 0x10);
	}
	return (uint16_t)c;
}

#pragma code_seg(".text$0091169F")
int RZThaiCharClass(uint32_t c)
{
	if (c < 0xE00 || c > 0xE7F)
		return 0;
	static tThaiClassMap sClasses;
	if (sClasses.empty())
	{
		uint32_t i;
		for (i = 0xE01; i <= 0xE23; ++i)
			sClasses.insert(tThaiClassMap::value_type(i, 1));
		sClasses.insert(tThaiClassMap::value_type(0xE25, 1));
		for (i = 0xE27; i <= 0xE2E; ++i)
			sClasses.insert(tThaiClassMap::value_type(i, 1));
		for (i = 0xE40; i <= 0xE44; ++i)
			sClasses.insert(tThaiClassMap::value_type(i, 2));
		sClasses.insert(tThaiClassMap::value_type(0xE30, 3));
		sClasses.insert(tThaiClassMap::value_type(0xE32, 3));
		sClasses.insert(tThaiClassMap::value_type(0xE33, 3));
		sClasses.insert(tThaiClassMap::value_type(0xE45, 4));
		sClasses.insert(tThaiClassMap::value_type(0xE24, 5));
		sClasses.insert(tThaiClassMap::value_type(0xE26, 5));
		sClasses.insert(tThaiClassMap::value_type(0xE38, 6));
		sClasses.insert(tThaiClassMap::value_type(0xE39, 7));
		sClasses.insert(tThaiClassMap::value_type(0xE3A, 8));
		for (i = 0xE48; i <= 0xE4B; ++i)
			sClasses.insert(tThaiClassMap::value_type(i, 9));
		sClasses.insert(tThaiClassMap::value_type(0xE4C, 10));
		sClasses.insert(tThaiClassMap::value_type(0xE4D, 10));
		sClasses.insert(tThaiClassMap::value_type(0xE47, 11));
		sClasses.insert(tThaiClassMap::value_type(0xE4E, 12));
		sClasses.insert(tThaiClassMap::value_type(0xE34, 13));
		sClasses.insert(tThaiClassMap::value_type(0xE31, 14));
		sClasses.insert(tThaiClassMap::value_type(0xE36, 14));
		sClasses.insert(tThaiClassMap::value_type(0xE35, 15));
		sClasses.insert(tThaiClassMap::value_type(0xE37, 15));
		for (i = 0xE50; i <= 0xE59; ++i)
			sClasses.insert(tThaiClassMap::value_type(i, 16));
		sClasses.insert(tThaiClassMap::value_type(0xE2F, 17));
		sClasses.insert(tThaiClassMap::value_type(0xE3F, 17));
		sClasses.insert(tThaiClassMap::value_type(0xE46, 17));
		sClasses.insert(tThaiClassMap::value_type(0xE4F, 17));
		sClasses.insert(tThaiClassMap::value_type(0xE5A, 17));
		sClasses.insert(tThaiClassMap::value_type(0xE5B, 17));
	}
	tThaiClassMap::iterator it = sClasses.find(c);
	if (it != sClasses.end())
		return it->second;
	return 0;
}

#pragma code_seg(".text$00911A40")
// (the break rule between two characters, from their classes)
int RZThaiBreakType(uint32_t c1, uint32_t c2, uint32_t c3)
{
	int class1 = RZThaiCharClass(c1);
	switch (class1)
	{
	case 0: case 1: case 2: case 3: case 4: case 5: case 16: case 17:
		if (c1 == 0xE33)
		{
			int class2 = RZThaiCharClass(c2);
			if (class2 != 1 && class2 != 9)
				return 0;
		}
		return 4;
	case 6: case 7: case 8:
		return RZThaiCharClass(c2) == 1 ? 5 : 0;
	case 9: case 10: case 11:
	{
		int class2 = RZThaiCharClass(c2);
		if (class1 == 9)
		{
			if (class2 >= 13 && class2 <= 15)
				return 2;
			if (class2 == 1 && c3 == 0xE33)
				return 2;
			if (class2 == 1 || class2 == 6 || class2 == 7)
				return 3;
			return 0;
		}
		if (class1 == 10 || class1 == 11)
		{
			if (class2 == 1 || (class2 >= 6 && class2 <= 7))
				return 3;
			if (class2 >= 13 && class2 <= 15)
				return 2;
			return 0;
		}
		return 3;
	}
	case 12: case 13: case 14: case 15:
		return RZThaiCharClass(c2) == 1 ? 3 : 0;
	}
	return 1;
}

#pragma code_seg(".text$00911B3E")
// (vowels and tone marks that combine with the previous character)
bool RZIsThaiCombiningChar(uint32_t c)
{
	if (c < 0xE31 || c > 0xE4E)
		return false;
	static std::hash_set<unsigned short> sCombining;
	if (sCombining.size() == 0)
	{
		sCombining.insert(0xE38);
		sCombining.insert(0xE39);
		sCombining.insert(0xE3A);
		for (uint32_t i = 0xE48; i <= 0xE4B; ++i)
			sCombining.insert(i);
		sCombining.insert(0xE4C);
		sCombining.insert(0xE4D);
		sCombining.insert(0xE47);
		sCombining.insert(0xE4E);
		sCombining.insert(0xE34);
		sCombining.insert(0xE31);
		sCombining.insert(0xE36);
		sCombining.insert(0xE35);
		sCombining.insert(0xE37);
	}
	return sCombining.find(c) != sCombining.end();
}

#pragma code_seg(".text$00911CDE")
// (the length of the cluster that starts at text)
uint32_t RZThaiClusterLength(const uint16_t *text, uint32_t length)
{
	if (length >= 1)
	{
		if (length >= 2)
		{
			if (text[1] != 0xE33)
			{
				if (!RZIsThaiCombiningChar(text[1]))
					return 1;
				if (length >= 3)
				{
					if (text[2] == 0xE33)
						return 3;
					if (RZIsThaiCombiningChar(text[2]))
						return 3 + (text[3] == 0xE33);
				}
			}
			return 2;
		}
		return 1;
	}
	return 0;
}
// (the punctuation tables for the line-break rules: characters that may not
// start a line, Japanese, simplified Chinese, traditional Chinese, Korean and
// ASCII; and characters that may not end a line, in the same order)
extern const unsigned short kRZNoLineStartJapanese[0x49];   // 0x00ACE910
extern const unsigned short kRZNoLineStartChineseS[0x21];   // 0x00ACE8C8
extern const unsigned short kRZNoLineStartChineseT[0x90];   // 0x00ACE7A8
extern const unsigned short kRZNoLineStartKorean[0x17];     // 0x00ACE774
extern const unsigned short kRZNoLineStartAscii[10];        // 0x00ACE760
extern unsigned short gRZNoLineEndJapanese[15];             // 0x00B168DC
extern unsigned short gRZNoLineEndChineseS[11];             // 0x00B168C4
extern unsigned short gRZNoLineEndChineseT[6];              // 0x00B168B8
extern unsigned short gRZNoLineEndKorean[11];               // 0x00B168A0
extern unsigned short gRZNoLineEndAscii[7];                 // 0x00B16890

#define RZ_COUNTOF(a) (sizeof(a) / sizeof((a)[0]))

#pragma code_seg(".text$00911D4A")
bool RZCanStartLine(uint32_t c)
{
	static std::hash_set<unsigned short> sChars;
	static bool sInitialized;
	if (!sInitialized)
	{
		int i;
		for (i = 0; i < RZ_COUNTOF(kRZNoLineStartJapanese); i++)
			sChars.insert(kRZNoLineStartJapanese[i]);
		for (i = 0; i < RZ_COUNTOF(kRZNoLineStartChineseS); i++)
			sChars.insert(kRZNoLineStartChineseS[i]);
		for (i = 0; i < RZ_COUNTOF(kRZNoLineStartChineseT); i++)
			sChars.insert(kRZNoLineStartChineseT[i]);
		for (i = 0; i < RZ_COUNTOF(kRZNoLineStartKorean); i++)
			sChars.insert(kRZNoLineStartKorean[i]);
		for (i = 0; i < RZ_COUNTOF(kRZNoLineStartAscii); i++)
			sChars.insert(kRZNoLineStartAscii[i]);
		sInitialized = true;
	}
	return sChars.find(c) == sChars.end();
}

#pragma code_seg(".text$00911E46")
bool RZCanEndLine(uint32_t c)
{
	static std::hash_set<unsigned short> sChars;
	static bool sInitialized;
	if (!sInitialized)
	{
		int i;
		for (i = 0; i < RZ_COUNTOF(gRZNoLineEndJapanese); i++)
			sChars.insert(gRZNoLineEndJapanese[i]);
		for (i = 0; i < RZ_COUNTOF(gRZNoLineEndChineseS); i++)
			sChars.insert(gRZNoLineEndChineseS[i]);
		for (i = 0; i < RZ_COUNTOF(gRZNoLineEndChineseT); i++)
			sChars.insert(gRZNoLineEndChineseT[i]);
		for (i = 0; i < RZ_COUNTOF(gRZNoLineEndKorean); i++)
			sChars.insert(gRZNoLineEndKorean[i]);
		for (i = 0; i < RZ_COUNTOF(gRZNoLineEndAscii); i++)
			sChars.insert(gRZNoLineEndAscii[i]);
		sInitialized = true;
	}
	return sChars.find(c) == sChars.end();
}

#pragma code_seg(".text$00911F42")
bool RZIsLineBreakChar(unsigned short c)
{
	static std::hash_set<unsigned short> sChars;
	if (sChars.empty())
	{
		sChars.insert(0x0A);
		sChars.insert(0x0D);
		sChars.insert(0x85);
		sChars.insert(0x2028);
		sChars.insert(0x2029);
	}
	return sChars.find(c) != sChars.end();
}
#pragma code_seg(".text$00911FFE")
// (spaces and dashes after which a line may break)
bool RZIsBreakingSpace(unsigned short c)
{
	static std::hash_set<unsigned short> sChars;
	if (sChars.empty())
	{
		sChars.insert(0x82);
		sChars.insert(0x20);
		sChars.insert(0x2002);
		sChars.insert(0x2003);
		sChars.insert(0x2004);
		sChars.insert(0x2005);
		sChars.insert(0x2006);
		sChars.insert(0x2007);
		sChars.insert(0x2008);
		sChars.insert(0x2009);
		sChars.insert(0x200A);
		sChars.insert(0x200B);
		sChars.insert(0x3000);
		sChars.insert(0x2D);
		sChars.insert(0x2010);
		sChars.insert(0x2012);
		sChars.insert(0x2013);
		sChars.insert(0x2014);
		sChars.insert(0x2015);
		sChars.insert(0x203E);
		sChars.insert(0x301C);
		sChars.insert(0xFE31);
		sChars.insert(0xFE32);
		sChars.insert(0xFE58);
	}
	if (sChars.find(c) != sChars.end())
		return true;
	return c <= 0x20 && c != 0x0A && c != 0x0D;
}

// (0x0091227B, the length up to the next line-break opportunity, is a near
// miss: esi and edi are swapped; it needs 0x0091009B in the same file)


#pragma code_seg(".text$0091234F")
// (runs a program and waits for it; the arguments follow path and end with
// NULL, and each is passed in quotes)
int RZSpawnProcess(const char *path, const char *arg, ...)
{
	if (path)
	{
		cRZString args[32];
		const char *argv[33];
		const char *quote = "\"";
		if (!arg || strcmp(path, arg) != 0)
		{
			args[0] += quote;
			args[0] += path;
			args[0] += quote;
			args[0] += '\0';
			argv[0] = args[0].c_str();
		}
		va_list ap;
		va_start(ap, path);
		for (int i = 0; i < 32; i++)
		{
			argv[i] = va_arg(ap, const char *);
			if (!argv[i])
				break;
			args[i] += quote;
			args[i] += argv[i];
			args[i] += quote;
			args[i] += '\0';
			argv[i] = args[i].c_str();
		}
		argv[32] = NULL;
		int result = _spawnv(_P_WAIT, path, argv);
		return result;
	}
	return -1;
}

typedef DWORD (WINAPI *GetModuleFileNameWFn)(HMODULE, LPWSTR, DWORD);

extern bool gRZLookedUpGetModuleFileNameW;                 // 0x00B627D8
extern GetModuleFileNameWFn gpRZGetModuleFileNameW;        // 0x00B627D4

// (the path of the running executable; returns its length)
#pragma code_seg(".text$00912467")
uint32_t RZGetCurrentAppPath(cIGZString &path)
{
	if (!gRZLookedUpGetModuleFileNameW)
	{
		HMODULE kernel32 = GetModuleHandleA("Kernel32.dll");
		if (kernel32)
			gpRZGetModuleFileNameW = (GetModuleFileNameWFn)GetProcAddress(kernel32, "GetModuleFileNameW");
		gRZLookedUpGetModuleFileNameW = true;
	}
	const uint32_t size = MAX_PATH;
	if (gpRZGetModuleFileNameW)
	{
		wchar_t wideName[MAX_PATH + 1];
		DWORD length = gpRZGetModuleFileNameW(NULL, wideName, size);
		if (length)
			RZTextToString(wideName, length, 0x10, &path);
	}
	if (path.Strlen() == 0)
	{
		char name[MAX_PATH + 1];
		DWORD length = GetModuleFileNameA(NULL, name, size);
		if (length)
			RZTextToString(name, length, -1, &path);
	}
	return path.Strlen();
}

// (0x00912513, the executable's path into a char buffer, is a near miss:
// one store's operand order differs)

// (the length in bytes of the character at text, a Thai cluster counting as one)
#pragma code_seg(".text$00912588")
uint32_t RZClusterCharLength(const char *text, uint32_t length, int encoding)
{
	if (length)
	{
		if (encoding == 8)
		{
			if ((uint8_t)text[0] <= 0x7F)
				return 1;
			uint16_t wc[3];
			uint32_t n = 3;
			if (RZConvertText(text, length, 8, wc, &n, 0x10) && RZIsThaiCharacter(wc[0]))
			{
				uint32_t clusterLength = RZThaiClusterLength(wc, n);
				return RZCharsToBytes(text, clusterLength, 8);
			}
		}
		else if (encoding == 0x10)
		{
			if (RZIsThaiCharacter(*(const uint16_t *)text))
				return RZThaiClusterLength((const uint16_t *)text, length);
			return 1;
		}
		return RZCharLength(text, length, encoding);
	}
	return 0;
}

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
