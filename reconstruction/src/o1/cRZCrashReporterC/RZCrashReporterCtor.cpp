// flags: o1
#include <vector>
#include <list>
#include <map>
#include <utility>
#include <deque>
#include <string.h>
#include <string>
#include <algorithm>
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
	cRZString(const std::string &src);   // 0x00408B90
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

#define NOMINMAX
#include <windows.h>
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
	cRZTextFileX();                                       // 0x0093072D
	~cRZTextFileX();                                      // 0x00472DC0
	bool Open(int access, int create, int share);         // 0x0093066E
	bool Close();                                         // 0x009188A5
	bool ReadLine(char *buffer, uint32_t *length);        // 0x00930A23
	void Write(const char *text, uint32_t length);        // 0x009306DE
	uint8_t pad0[0x18];
	bool isOpen;
	uint8_t pad1[0xB4 - 0x19];
};

// (a 0x30-byte record of the crash reporter's stack walk; members inferred)
struct sCrashRec
{
	cRZString a;      // +0x00
	cRZString b;      // +0x14
	uint32_t x;       // +0x28
	uint32_t y;       // +0x2C
	sCrashRec();
	sCrashRec(const sCrashRec &o);
	sCrashRec &operator=(const sCrashRec &o);
};

class cRZCrashReporterX
{
public:
	void MakeFileNames();               // 0x0091E64D
	cRZString name0;             // +0x00
	cRZString name1;             // +0x14
	cRZString name2;             // +0x28
	cRZString name3;             // +0x3C
	cRZString dumpFileName;      // +0x50
	cRZTextFileX sub;            // +0x64
};

bool __cdecl RZIsValidDirectory(const cRZString &path);   // 0x0091B6CA
bool __cdecl MakeDirectory91B738(const cRZString &path);  // 0x0091B738
void RZGetModulePath(cRZString &path);                   // 0x00912467
void __cdecl CombinePath91A847(cRZString &base, cRZString &sub);   // 0x0091A847


class cRZDirectoryX
{
public:
	cRZDirectoryX(const cRZString &path, bool readDirEntriesImmediately, bool includeCurrentDotDir, bool includeParentDotDir);   // 0x0091BD31
	~cRZDirectoryX();                                                              // 0x0091B2F7
	bool ChangeDirectory(const cRZString &path, bool readDirEntriesImmediately);   // 0x0091BCAD
	void SetNewDirectoryEntryFilter(const cRZString &filter, bool readDirEntriesImmediately);   // 0x0091BCD7
	bool ReadDirectorySpecificEntriesIntoStringList(std::list<cRZString> &list, uint32_t flags);   // 0x0091B36E
	uint8_t data[0x34];
};

class cRZCrashReporterY : public cRZCrashReporterX
{
public:
	void SetDirectory(const cRZString &dir);                          // 0x0091EFF9
	void SetNames(const cRZString &n1, const cRZString &n2);          // 0x0091F02C
	void ListFiles(std::list<cRZString> &files);                      // 0x0091F04B
	bool HasFiles();                                                  // 0x0091F8B9
};

class cRZCrashReporterZ : public cRZCrashReporterY
{
public:
	void WriteStackFallback(CONTEXT *context);   // 0x0091F6DC
	void WriteHexDump(uint32_t address, const uint8_t *data, uint32_t length, int groupsPerLine, int bytesPerGroup, int align);   // 0x0091EA04
};
__forceinline void SetName(cRZString &out, const char *s)
{
	cRZString t(s);
	out = t;
}

struct sStrT
{
	void *vp;
	std::string s;
	uint32_t rc;
	sStrT();
	sStrT(const std::string &p);   // 0x00408B90
	sStrT &operator=(const sStrT &o);   // 0x00424380
};
__forceinline void SetNameS(cRZString &out, const std::string &s)
{
	sStrT t(s);
	*(sStrT *)&out = t;
}
struct cAlloc48 {};
struct cLBx
{
	void *head;
	cLBx &Init(const cAlloc48 &a);       // 0x004F5A00 (ctor)
};
extern cRZCrashReporterX *gRZCrashReporterX;   // 0x00B62940
std::string operator+(const std::string &a, const char *b);   // (the library's, 0x0041E270)

class cRZCrashReporterC
{
public:
	cRZCrashReporterC();
	bool SetHooked(bool hooked);   // 0x0091DF5C
	cRZString name0;             // +0x00
	cRZString name1;             // +0x14
	cRZString name2;             // +0x28
	cRZString name3;             // +0x3C
	cRZString dumpFileName;      // +0x50
	cRZTextFileX sub;            // +0x64
	bool b118, b119, b11a, b11b, b11c, b11d, b11e;
	bool b11f;
	bool hooked;
	cLBx targets;                // +0x124
};
extern cRZCrashReporterC *gRZCrashReporterC;   // 0x00B62940

#pragma code_seg(".text$0091EE85")
cRZCrashReporterC::cRZCrashReporterC()
	: name0(), name1("Exception Report"), name2("Minidump"), name3(), dumpFileName(), sub(), b11f(false), hooked(false)
{
	cAlloc48 a;
	targets.Init(a);
	b118 = true;
	b119 = true;
	b11a = true;
	b11b = true;
	b11c = true;
	b11d = true;
	b11e = false;
	cRZString path;
	RZGetModulePath(path);
	CombinePath91A847(path, name0);
	std::string *p1 = &name1;
	SetNameS(name3, *p1 + ".txt");
	std::string *p2 = &name2;
	SetNameS(dumpFileName, *p2 + ".mdmp");
	gRZCrashReporterC = this;
	SetHooked(true);
}

#pragma code_seg()
