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


#pragma code_seg(".text$0091E64D")
void cRZCrashReporterX::MakeFileNames()
{
	cRZString dir(name0);
	if (!RZIsValidDirectory(dir))
	{
		MakeDirectory91B738(dir);
		if (!RZIsValidDirectory(dir))
		{
			cRZString path;
			RZGetModulePath(path);
			CombinePath91A847(path, dir);
		}
	}
	cRZDate date;
	cRZTime time;
	uint32_t year = date.Year();
	uint32_t month = date.Month();
	uint32_t day = date.DayOfMonth();
	uint32_t hour = time.Hour();
	uint32_t minute = time.Minute();
	time.mTime %= 60;
	name3.Sprintf("%s%s %04u.%02u.%02u %02u.%02u.%02u%s", dir.c_str(), name1.c_str(), year, month, day, hour, minute, time.mTime, ".txt");
	dumpFileName.Sprintf("%s%s %04u.%02u.%02u %02u.%02u.%02u%s", dir.c_str(), name2.c_str(), year, month, day, hour, minute, time.mTime, ".mdmp");
}


__forceinline void SetName(cRZString &out, const char *s)
{
	cRZString t(s);
	out = t;
}

#pragma code_seg(".text$0091F187")
void __stdcall RZExceptionName(uint32_t code, cRZString &out)
{
	switch (code)
	{
	case 0xC0000005: SetName(out, "ACCESS_VIOLATION"); break;
	case 0x80000004: SetName(out, "SINGLE_STEP"); break;
	case 0x80000003: SetName(out, "BREAKPOINT"); break;
	case 0x80000002: SetName(out, "DATATYPE_MISALIGNMENT"); break;
	case 0x80000001: SetName(out, "GUARD_PAGE"); break;
	case 0xC0000006: SetName(out, "IN_PAGE_ERROR"); break;
	case 0xC000008C: SetName(out, "ARRAY_BOUNDS_EXCEEDED"); break;
	case 0xC0000026: SetName(out, "INVALID_DISPOSITION"); break;
	case 0xC0000025: SetName(out, "NONCONTINUABLE_EXCEPTION"); break;
	case 0xC000001D: SetName(out, "ILLEGAL_INSTRUCTION"); break;
	case 0xC0000008: SetName(out, "INVALID_HANDLE"); break;
	case 0xC000008D: SetName(out, "FLT_DENORMAL_OPERAND"); break;
	case 0xC000008E: SetName(out, "FLT_DIVIDE_BY_ZERO"); break;
	case 0xC000008F: SetName(out, "FLT_INEXACT_RESULT"); break;
	case 0xC0000090: SetName(out, "FLT_INVALID_OPERATION"); break;
	case 0xC0000091: SetName(out, "FLT_OVERFLOW"); break;
	case 0xC0000092: SetName(out, "FLT_STACK_CHECK"); break;
	case 0xC0000093: SetName(out, "FLT_UNDERFLOW"); break;
	case 0xC0000094: SetName(out, "INT_DIVIDE_BY_ZERO"); break;
	case 0xC0000095: SetName(out, "INT_OVERFLOW"); break;
	case 0xC0000096: SetName(out, "PRIV_INSTRUCTION"); break;
	case 0xC00000FD: SetName(out, "STACK_OVERFLOW"); break;
	default:
		{
			char buffer[0x200] = {0};
			FormatMessageA(0xA00, GetModuleHandleA("NTDLL.DLL"), code, 0, buffer, 0x1ff, 0);
			buffer[0x1ff] = 0;
			SetName(out, buffer);
			break;
		}
	}
}


bool RZIsPathSeparator(int c);   // 0x005F8FE0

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
#pragma code_seg(".text$0091EFF9")
void cRZCrashReporterY::SetDirectory(const cRZString &dir)
{
	name0 = dir;
	if (!RZIsPathSeparator(name0[name0.size() - 1]))
		name0.push_back(0x5C);
}

#pragma code_seg(".text$0091F02C")
void cRZCrashReporterY::SetNames(const cRZString &n1, const cRZString &n2)
{
	name1 = n1;
	name2 = n2;
}

#pragma code_seg(".text$0091F04B")
void cRZCrashReporterY::ListFiles(std::list<cRZString> &files)
{
	cRZDirectoryX dir(cRZString(), false, false, false);
	cRZString filter;
	SetName(filter, "*");
	filter.append(".txt");
	dir.SetNewDirectoryEntryFilter(filter, true);
	dir.ChangeDirectory(name0, false);
	dir.ReadDirectorySpecificEntriesIntoStringList(files, 8);
	SetName(filter, "*");
	filter.append(".mdmp");
	dir.SetNewDirectoryEntryFilter(filter, true);
	dir.ChangeDirectory(name0, false);
	dir.ReadDirectorySpecificEntriesIntoStringList(files, 8);
	for (std::list<cRZString>::iterator it = files.begin(); it != files.end(); ++it)
	{
		std::string *prefix = &name0;
		it->insert(0, *prefix);
	}
}

#pragma code_seg(".text$0091F8B9")
bool cRZCrashReporterY::HasFiles()
{
	std::list<cRZString> files;
	ListFiles(files);
	return !files.empty();
}


// (reads one line of a text file)
#pragma code_seg(".text$0091E7D3")
bool __cdecl RZReadFileLine(const char *path, int line, cRZString &out)
{
	bool ok = false;
	cRZTextFileX file(path);
	if (file.isOpen || file.Open(1, 2, 1))
	{
		char buffer[0x800];
		uint32_t length;
		while (line >= 0)
		{
			length = 0x800;
			if (!file.ReadLine(buffer, &length))
				break;
			line--;
		}
		if (line < 0)
		{
			const char *first = buffer;
			out.assign(first, first + length);
			ok = true;
		}
		file.Close();
	}
	return ok;
}


// (the module and offset of an address, from the PE headers; takes the address in a register)
#pragma code_seg(".text$0091EA04")
void cRZCrashReporterZ::WriteHexDump(uint32_t address, const uint8_t *data, uint32_t length, int groupsPerLine, int bytesPerGroup, int align)
{
	while ((int)address % align != 0)
	{
		if (length <= 0)
			break;
		address++;
		data++;
		length--;
	}
	cRZString line;
	cRZString item;
	line.Sprintf("0x%08x   ", address);
	uint32_t i = 0;
	int groups = 0;
	while (i < length)
	{
		int j = 0;
		while (j < bytesPerGroup && i < length)
		{
			item.Sprintf("%02x", data[i]);
			line.append(item);
			j++;
			i++;
		}
		line.push_back(0x20);
		groups++;
		if (groups >= groupsPerLine)
		{
			sub.Write(line.c_str(), line.size());
			address += groupsPerLine * bytesPerGroup;
			line.Sprintf("0x%08x   ", address);
			groups = 0;
		}
	}
}

#pragma code_seg(".text$0091E618")
sCrashRec::sCrashRec(const sCrashRec &o) : a(o.a), b(o.b)
{
	x = o.x;
	y = o.y;
}

#pragma code_seg(".text$0091ED67")
sCrashRec &sCrashRec::operator=(const sCrashRec &o)
{
	a = o.a;
	b = o.b;
	x = o.x;
	y = o.y;
	return *this;
}
#pragma code_seg()


template class std::vector<sCrashRec>;
// @place 0091E7AB ??$__uninitialized_fill_n@PAUsCrashRec@@IU1@@_STL@@YAPAUsCrashRec@@PAU1@IABU1@ABU__false_type@0@@Z
// @place 0091E782 ??$__uninitialized_copy@PBUsCrashRec@@PAU1@@_STL@@YAPAUsCrashRec@@PBU1@0PAU1@ABU__false_type@0@@Z
// @place 0091E782 ??$__uninitialized_copy@PAUsCrashRec@@PAU1@@_STL@@YAPAUsCrashRec@@PAU1@00ABU__false_type@0@@Z
// @place 0091F86E ??$__destroy_aux@PAUsCrashRec@@@_STL@@YAXPAUsCrashRec@@0ABU__false_type@0@@Z
// @place 0091F86E ??$__destroy@PAUsCrashRec@@U1@@_STL@@YAXPAUsCrashRec@@00@Z
// @place 0091F86E ??$_Destroy@PAUsCrashRec@@@_STL@@YAXPAUsCrashRec@@0@Z
// @place 0091F8EF ??1?$vector@UsCrashRec@@V?$allocator@UsCrashRec@@@_STL@@@_STL@@QAE@XZ
// @place 0091F8EF ?_M_clear@?$vector@UsCrashRec@@V?$allocator@UsCrashRec@@@_STL@@@_STL@@IAEXXZ
// @place 0091F92A ?_M_insert_overflow@?$vector@UsCrashRec@@V?$allocator@UsCrashRec@@@_STL@@@_STL@@IAEXPAUsCrashRec@@ABU3@ABU__false_type@2@I_N@Z
// @place 0091FA1A ?push_back@?$vector@UsCrashRec@@V?$allocator@UsCrashRec@@@_STL@@@_STL@@QAEXABUsCrashRec@@@Z
// @place 0091F887 ??$__copy@PAUsCrashRec@@PAU1@H@_STL@@YAPAUsCrashRec@@PAU1@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 0091F887 ??$__copy@PBUsCrashRec@@PAU1@H@_STL@@YAPAUsCrashRec@@PBU1@0PAU1@ABUrandom_access_iterator_tag@0@PAH@Z
