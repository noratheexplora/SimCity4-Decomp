// flags: o1
// The framework's text-encoding helpers: character classification and the
// conversions between the RZ string encoding (8, UTF-8), UTF-16 (0x10) and
// the system code page (-1; -2 means "same as RZ"). The conversion itself is
// 0x00910E18 and is only declared here. Names are not known.
#include <stdlib.h>
#include <string.h>
#include <locale.h>
#include <windows.h>
#include "gzcom.h"
#include <string>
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
					gRZSystemCodePage = atol(dot + 1);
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
int RZIsCJKCharacter(uint32_t c)
{
	if ((c >= 0x2E80 && c <= 0xE000) || (c >= 0xF900 && c <= 0xFAFF) ||
		(c >= 0xFE30 && c <= 0xFE4F) || (c >= 0xFF10 && c <= 0xFFEE))
		return 1;
	return 0;
}

#pragma code_seg(".text$009100DE")
int RZIsThaiCharacter(uint32_t c)
{
	if (c >= 0xE00 && c <= 0xE7F)
		return 1;
	return 0;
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

// (lead bytes of the double-byte code pages: Japanese, Simplified Chinese,
// Korean and Traditional Chinese)
#pragma code_seg(".text$0091030F")
bool RZIsDBCSLeadByte(uint8_t c, int codePage)
{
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

#pragma code_seg(".text$009103B0")
int RZIsUTF8LeadByte(uint8_t c)
{
	if (c >= 0xC0 && c <= 0xFD)
		return 1;
	return 0;
}

#pragma code_seg(".text$009103C5")
int RZIsUTF8TrailByte(uint8_t c)
{
	if (c >= 0x80 && c <= 0xBF)
		return 1;
	return 0;
}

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

// (0x00910426, a strtod, is a near miss: the original keeps the running
// value in memory in the digit loop)

// (true if text in the given encoding is already in the RZ encoding: -2,
// or 8; -1 is replaced by the system code page)
static __forceinline bool RZIsRZEncoding(int &encoding)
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

// (the executable's path into a buffer; 0 if it does not fit)
#pragma code_seg(".text$00912513")
uint32_t RZGetCurrentAppPath(char *buffer, uint32_t size)
{
	cRZString path;
	RZGetCurrentAppPath(path);
	uint32_t length = path.size();
	if (size > length)
	{
		for (uint32_t i = 0; i < length; i++)
			buffer[i] = path[i];
		*(length + buffer) = 0;
		return length;
	}
	return 0;
}

#pragma code_seg()
