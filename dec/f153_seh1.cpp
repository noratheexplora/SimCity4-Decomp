// flags: o1
#include <vector>
#include <list>
#include <map>
#include <utility>
#include <deque>
#include <string.h>
#include <string>
#include "cIGZString.h"

// (cRZString, as in the other framework files)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }   // (0x00424380)
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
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

typedef unsigned int u32;
template class std::vector<cRZString>;

#include <windows.h>
#include <algorithm>
#undef min
#undef max
#include <new>

class cRZTime
{
public:
	cRZTime();   // 0x00470B50
	uint32_t Hour() const;     // 0x00417870
	uint32_t Minute() const;   // 0x004178B0
	uint32_t mTime;
};

class cRZDate
{
public:
	cRZDate();   // 0x0091307C
	uint32_t Year() const;
	uint32_t Month() const;
	uint32_t DayOfMonth() const;
	virtual void NameOfDayString(cRZString &out, uint32_t format) const;
	virtual void NameOfMonthString(cRZString &out, uint32_t format) const;
	uint32_t dateCode;
};

// (a text file the reporter writes: the object at +0x64 of the reporter, 0xB4 bytes)
class cRZTextFileX
{
public:
	cRZTextFileX(const char *path);                       // 0x009307B5
	~cRZTextFileX();                                      // 0x00472DC0
	bool Open(int access, int create, int share);         // 0x0093066E
	bool Close();                                         // 0x009188A5
	bool ReadLine(char *buffer, uint32_t *length);        // 0x00930A23
	void Write(const char *text, uint32_t length);        // 0x009306DE
	uint8_t pad0[0x18];
	bool isOpen;
	uint8_t pad1[0xB4 - 0x19];
};

class cRZCrashReporterX
{
public:
	void WriteHexDump(uint32_t address, const uint8_t *data, uint32_t length, int groupsPerLine, int bytesPerGroup, int align);   // 0x0091EA04
	void WriteStackData(CONTEXT *context);          // 0x0091EB1B

	cRZString name0;             // +0x00
	cRZString name1;             // +0x14
	cRZString name2;             // +0x28
	cRZString name3;             // +0x3C
	cRZString dumpFileName;      // +0x50
	cRZTextFileX sub;            // +0x64
};

// (the byte buffer: a vector of bytes, built and destroyed out of line)
class tGZDBWriteBuffer : public std::vector<unsigned char>
{
public:
	tGZDBWriteBuffer(const std::allocator<unsigned char> &a = std::allocator<unsigned char>());   // 0x0045BB10
	~tGZDBWriteBuffer();                                        // 0x00676DA0
	void PushBackNotInline(const unsigned char &value);         // 0x00478890
};

#pragma code_seg(".text$0091EB1B")
void cRZCrashReporterX::WriteStackData(CONTEXT *context)
{
	DWORD limit = 0;
	DWORD base = 0;
	DWORD esp = context->Esp;
	tGZDBWriteBuffer data;
	cRZString line;
	__asm
	{
		mov eax, fs:[4]
		mov base, eax
		mov eax, fs:[8]
		mov limit, eax
	}
	line.Sprintf("\r\nStack data: (ESP is 0x%08x)", esp);
	sub.Write(line.c_str(), line.size());
	__try
	{
		if (esp >= limit && esp < base)
		{
			DWORD start = std::max(limit, esp - 0x180);
			DWORD end = std::min(base, esp + 0x180);
			for (DWORD p = start; p < end; p++)
				data.PushBackNotInline(*(unsigned char *)p);
			WriteHexDump(start, &data[0], data.size(), 8, 4, 4);
		}
		else
		{
			line.Sprintf("   Stack data is not readable -- invalid range.");
			sub.Write(line.c_str(), line.size());
		}
	}
	__except (EXCEPTION_EXECUTE_HANDLER)
	{
		line.Sprintf("   Stack data is not readable -- exception during read.");
		sub.Write(line.c_str(), line.size());
	}
}

#pragma code_seg()
