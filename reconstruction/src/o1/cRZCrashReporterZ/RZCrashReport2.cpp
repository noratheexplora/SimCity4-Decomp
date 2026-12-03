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
	~cRZTextFileX();                                      // 0x00472DC0
	bool Open(int access, int create, int share);         // 0x0093066E
	bool Close();                                         // 0x009188A5
	bool ReadLine(char *buffer, uint32_t *length);        // 0x00930A23
	void Write(const char *text, uint32_t length);        // 0x009306DE
	uint8_t pad0[0x18];
	bool isOpen;
	uint8_t pad1[0xB4 - 0x19];
};

// (a string with a plain, non-virtual destructor, as the record members are)
struct sStrD
{
	void *vp;
	std::string s;
	uint32_t rc;
	sStrD();                              // 0x00578390
	sStrD(const char *p);                 // 0x00408480
	~sStrD();                             // 0x00414250
	sStrD &operator=(const sStrD &o);     // 0x00424380
};
struct sStrI
{
	void *vp;
	std::string s;
	uint32_t rc;
	sStrI();                              // 0x00578390
	sStrI &operator=(const sStrD &o);     // 0x00424380
};
// (a 0x30-byte record of the crash reporter's stack walk; members inferred)
struct sCrashRec
{
	sStrI a;          // +0x00
	sStrD b;          // +0x14
	uint32_t x;       // +0x28
	uint32_t y;       // +0x2C
	sCrashRec() {}
	__forceinline ~sCrashRec() {}
	sCrashRec(const sCrashRec &o);   // 0x0091E618
	sCrashRec &operator=(const sCrashRec &o);   // 0x0091ED67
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
	void WriteStackTrace(CONTEXT *context);      // 0x0091F383
	bool WriteModuleList();                      // 0x0091FEB3
	void WriteReport(EXCEPTION_POINTERS *exception);   // 0x0091FFE8
	void ExceptionName(uint32_t code, cRZString &out);   // 0x0091F187
	void WriteVersionInfo(cRZString &out);   // 0x0091E867
	void WriteStackData(CONTEXT *context);   // 0x0091EB1B
	void WriteInstructionData(CONTEXT *context);   // 0x0091EC61
	bool options[8];
	void WriteHexDump(uint32_t address, const uint8_t *data, uint32_t length, int groupsPerLine, int bytesPerGroup, int align);   // 0x0091EA04
};
struct sStrT
{
	void *vp;
	std::string s;
	uint32_t rc;
	sStrT();   // 0x00578390
	sStrT(const std::string &p);   // 0x00408B90
	sStrT &operator=(const sStrT &o);   // 0x00424380
};
__forceinline void SetName(cRZString &out, const char *s)
{
	cRZString t(s);
	out = t;
}

#pragma code_seg(".text$0091ED94")
static bool RZGetLogicalAddress(uint32_t address, cRZString *module, uint32_t *section, uint32_t *offset)
{
	*section = 0;
	*offset = 0;
	MEMORY_BASIC_INFORMATION mbi;
	if (VirtualQuery((const void *)address, &mbi, sizeof(mbi)))
	{
		HMODULE base = (HMODULE)mbi.AllocationBase;
		char path[0x200] = {0};
		uint32_t i = 0;
		if (base && GetModuleFileNameA(base, path, 0x1ff))
		{
			path[0x1ff] = 0;
			SetName(*module, path);
			IMAGE_NT_HEADERS *nt = (IMAGE_NT_HEADERS *)((char *)base + ((IMAGE_DOS_HEADER *)base)->e_lfanew);
			IMAGE_SECTION_HEADER *sec = IMAGE_FIRST_SECTION(nt);
			uint32_t rva = address - (uint32_t)base;
			for (i = 0; i < nt->FileHeader.NumberOfSections; i++, sec++)
			{
				uint32_t start = sec->VirtualAddress;
				uint32_t end = start + std::max(sec->SizeOfRawData, sec->Misc.VirtualSize);
				if (rva >= start && rva <= end)
				{
					*section = i + 1;
					*offset = rva - start;
					return true;
				}
			}
		}
	}
	return false;
}



#pragma code_seg(".text$0091F6DC")
void cRZCrashReporterZ::WriteStackFallback(CONTEXT *context)
{
	cRZString line;
	CONTEXT ctx = *context;
	line.Sprintf("Call stack:");
	sub.Write(line.c_str(), line.size());
	line.Sprintf("Address     Frame     Logical addr  Module.");
	sub.Write(line.c_str(), line.size());
	sStrT module;
	uint32_t section = 0;
	uint32_t offset = 0;
	RZGetLogicalAddress(ctx.Eip, (cRZString *)&module, &section, &offset);
	line.Sprintf("0x%08x  0x%08x  0x%04x:0x%08x %s.", ctx.Eip, ctx.Ebp, section, offset, module.s.c_str());
	sub.Write(line.c_str(), line.size());
	DWORD *first = (DWORD *)ctx.Ebp;
	DWORD pc = first[1];
	DWORD *frame = (DWORD *)first[0];
	DWORD *prev = first;
	while (!((DWORD)frame & 3) && frame > prev && !IsBadWritePtr(frame, 8))
	{
		((cRZString *)&module)->cRZString::~cRZString();
		new (&module) sStrT;
		section = 0;
		offset = 0;
		RZGetLogicalAddress(pc, (cRZString *)&module, &section, &offset);
		line.Sprintf("0x%08x  0x%08x  0x%04x:0x%08x %s.", pc, (DWORD)frame, section, offset, module.s.c_str());
		sub.Write(line.c_str(), line.size());
		pc = frame[1];
		prev = frame;
		frame = (DWORD *)frame[0];
	}
}


// (dbghelp's structures, as far as used)
struct sAddr
{
	DWORD Offset;
	WORD Segment;
	DWORD Mode;
};
struct sStackFrame
{
	sAddr AddrPC;
	sAddr AddrReturn;
	sAddr AddrFrame;
	sAddr AddrStack;
	DWORD rest[(0xA4 - 0x30) / 4];
};
struct sSymbol
{
	DWORD SizeOfStruct;
	DWORD Address;
	DWORD Size;
	DWORD Flags;
	DWORD MaxNameLength;
	char Name[0x200 + 4];
};
struct sLineInfo
{
	DWORD SizeOfStruct;
	void *Key;
	DWORD LineNumber;
	char *FileName;
	DWORD Address;
};

// (the DbgHelp functions, looked up at run time; the loader is one object at 0x00B62948)
class cRZDbgHelpX
{
public:
	bool Load();       // 0x0091E1C0
	DWORD processId;      // +0x00
	HANDLE process;       // +0x04
	bool loaded;          // +0x08
	HMODULE modules[5];   // +0x0C
	FARPROC functions[20];   // +0x20
};
extern cRZDbgHelpX gRZDbgHelpX;   // 0x00B62948

typedef BOOL (__stdcall *PFN_StackWalk)(DWORD, HANDLE, HANDLE, void *, void *, void *, void *, void *, void *);
typedef BOOL (__stdcall *PFN_SymGetSymFromAddr)(HANDLE, DWORD, DWORD *, void *);
typedef BOOL (__stdcall *PFN_SymGetLineFromAddr)(HANDLE, DWORD, DWORD *, void *);

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};
struct cVSub : Fill<7> { virtual uint32_t GetSize() = 0; };

bool __cdecl RZReadFileLine(const char *path, int line, cRZString &out);   // 0x0091E7D3

#pragma code_seg(".text$0091F383")
void cRZCrashReporterZ::WriteStackTrace(CONTEXT *context)
{
	cRZString line;
	HANDLE process = GetCurrentProcess();
	HANDLE thread = GetCurrentThread();
	int frameNo = 0;
	CONTEXT ctx = *context;
	line.Sprintf("\r\nCall stack:");
	sub.Write(line.c_str(), line.size());
	if (!gRZDbgHelpX.functions[6] || !gRZDbgHelpX.loaded)
	{
		line.Sprintf("(Minimal info present due to outdated or absent DbgHelp.dll).");
		sub.Write(line.c_str(), line.size());
	}
	sStackFrame sf;
	memset(&sf, 0, sizeof(sf));
	sf.AddrPC.Offset = ctx.Eip;
	sf.AddrPC.Mode = 3;
	sf.AddrStack.Offset = ctx.Esp;
	sf.AddrStack.Mode = 3;
	sf.AddrFrame.Offset = ctx.Ebp;
	sf.AddrFrame.Mode = 3;
	for (int i = 0; i < 500; i++)
	{
		if (((cVSub *)&sub)->GetSize() >= 200000)
			break;
		if (!gRZDbgHelpX.functions[3])
			break;
		if (!((PFN_StackWalk)gRZDbgHelpX.functions[3])(0x14c, process, thread, &sf, &ctx, 0, gRZDbgHelpX.functions[4], gRZDbgHelpX.functions[5], 0))
			break;
		if (!sf.AddrFrame.Offset)
			break;
		sSymbol sym;
		sym.SizeOfStruct = 0x218;
		sym.MaxNameLength = 0x200;
		DWORD displacement = 0;
		if (gRZDbgHelpX.functions[6] && ((PFN_SymGetSymFromAddr)gRZDbgHelpX.functions[6])(process, sf.AddrPC.Offset, &displacement, &sym))
		{
			line.Sprintf("%hs() + %d", sym.Name, displacement);
			sub.Write(line.c_str(), line.size());
			if (gRZDbgHelpX.functions[7])
			{
				sLineInfo li;
				li.SizeOfStruct = 0x14;
				if (((PFN_SymGetLineFromAddr)gRZDbgHelpX.functions[7])(process, sf.AddrPC.Offset, &displacement, &li))
				{
					line.Sprintf(" \"%hs\", line %d", li.FileName, li.LineNumber);
					sub.Write(line.c_str(), line.size());
					cRZString source;
					int ln = li.LineNumber;
					if (frameNo == 0)
						ln--;
					else
						ln -= 2;
					if (RZReadFileLine(li.FileName, ln, source))
						line.Sprintf(": %s", source.c_str());
					else
						line.Sprintf(": <unknown code>");
					sub.Write(line.c_str(), line.size());
				}
			}
			line.Sprintf("");
			sub.Write(line.c_str(), line.size());
		}
		else
		{
			if (frameNo == 0 && gRZDbgHelpX.functions[6] && gRZDbgHelpX.loaded)
			{
				line.Sprintf("(Debug information (.pdb files) appears to be absent).");
				sub.Write(line.c_str(), line.size());
			}
			cRZString module;
			uint32_t section = 0;
			uint32_t offset = 0;
			RZGetLogicalAddress(sf.AddrPC.Offset, &module, &section, &offset);
			line.Sprintf("0x%04x:0x%08x %s.", section, offset, module.c_str());
			sub.Write(line.c_str(), line.size());
		}
		frameNo++;
	}
}


inline const sStrD &AsD(const cRZString &s) { return (const sStrD &)s; }
// (toolhelp / psapi / dbghelp pieces used by the module lists)
struct sModEntry
{
	DWORD dwSize;
	DWORD th32ModuleID;
	DWORD th32ProcessID;
	DWORD GlblcntUsage;
	DWORD ProccntUsage;
	BYTE *modBaseAddr;
	DWORD modBaseSize;
	HMODULE hModule;
	char szModule[256];
	char szExePath[260];
};
struct sModInfo
{
	void *lpBaseOfDll;
	DWORD SizeOfImage;
	void *EntryPoint;
};
typedef HANDLE (__stdcall *PFN_Snapshot)(DWORD, DWORD);
typedef BOOL (__stdcall *PFN_ModEntry)(HANDLE, sModEntry *);
typedef BOOL (__stdcall *PFN_EnumMods)(HANDLE, HMODULE *, DWORD, DWORD *);
typedef DWORD (__stdcall *PFN_ModName)(HANDLE, HMODULE, char *, DWORD);
typedef BOOL (__stdcall *PFN_ModInfo)(HANDLE, HMODULE, sModInfo *, DWORD);
typedef DWORD (__stdcall *PFN_SymLoad)(HANDLE, HANDLE, char *, char *, DWORD, DWORD);
typedef DWORD (__stdcall *PFN_SymOpts)(DWORD);

#pragma code_seg(".text$0091FA52")
static bool EnumModulesToolhelp(std::vector<sCrashRec> *modules, DWORD processId)
{
	sStrT unused;
	modules->clear();
	if (!gRZDbgHelpX.Load())
		return false;
	if (gRZDbgHelpX.functions[11] && gRZDbgHelpX.functions[12] && gRZDbgHelpX.functions[13])
	{
		sModEntry me = { 0x224 };
		sCrashRec rec;
		HANDLE snap = ((PFN_Snapshot)gRZDbgHelpX.functions[11])(8, processId);
		if (snap == (HANDLE)-1)
			return false;
		if (((PFN_ModEntry)gRZDbgHelpX.functions[12])(snap, &me))
		{
			do
			{
				{ cRZString t(me.szExePath); rec.a = AsD(t); }
				{ cRZString t(me.szModule); rec.b = AsD(t); }
				rec.x = (uint32_t)me.modBaseAddr;
				rec.y = me.modBaseSize;
				modules->push_back(rec);
			}
			while (((PFN_ModEntry)gRZDbgHelpX.functions[13])(snap, &me));
		}
		CloseHandle(snap);
	}
	return modules->begin() != modules->end();
}

#pragma code_seg(".text$0091FC01")
static bool EnumModulesPsapi(std::vector<sCrashRec> *modules, HANDLE process)
{
	sStrT unused;
	sModInfo mi;
	modules->clear();
	if (!gRZDbgHelpX.Load())
		return false;
	if (gRZDbgHelpX.functions[16] && gRZDbgHelpX.functions[17] && gRZDbgHelpX.functions[18] && gRZDbgHelpX.functions[19])
	{
		DWORD needed;
		sCrashRec rec;
		HMODULE *mods = (HMODULE *)new char[0x10000];
		char *buffer = new char[0x10000];
		if (((PFN_EnumMods)gRZDbgHelpX.functions[16])(process, mods, 0x10000, &needed) && needed <= 0x10000)
		{
			for (uint32_t i = 0; i < needed / 4; i++)
			{
				((PFN_ModInfo)gRZDbgHelpX.functions[19])(process, mods[i], &mi, 12);
				rec.x = (uint32_t)mi.lpBaseOfDll;
				rec.y = mi.SizeOfImage;
				buffer[0] = 0;
				((PFN_ModName)gRZDbgHelpX.functions[17])(process, mods[i], buffer, 0x10000);
				SetName((cRZString &)rec.a, buffer);
				buffer[0] = 0;
				((PFN_ModName)gRZDbgHelpX.functions[18])(process, mods[i], buffer, 0x10000);
				SetName((cRZString &)rec.b, buffer);
				modules->push_back(rec);
			}
		}
		delete[] buffer;
		delete[] (char *)mods;
		return modules->begin() != modules->end();
	}
	return false;
}

#pragma code_seg(".text$0091FDE7")
static void LoadModuleSymbols(HANDLE process, DWORD processId, std::vector<sCrashRec> *modules)
{
	if (gRZDbgHelpX.functions[8])
	{
		sStrT unused;
		if (!EnumModulesToolhelp(modules, processId))
			EnumModulesPsapi(modules, process);
		for (sCrashRec *it = modules->begin(); it != modules->end(); it++)
		{
			cRZString image((cRZString &)it->a);
			image.push_back(0);
			cRZString name((cRZString &)it->b);
			name.push_back(0);
			((PFN_SymLoad)gRZDbgHelpX.functions[8])(process, 0, &image[0], &name[0], it->x, it->y);
		}
	}
}

#pragma code_seg(".text$0091FEB3")
bool cRZCrashReporterZ::WriteModuleList()
{
	if (gRZDbgHelpX.Load())
	{
		std::vector<sCrashRec> modules;
		((PFN_SymOpts)gRZDbgHelpX.functions[2])(0x16);
		LoadModuleSymbols(gRZDbgHelpX.process, gRZDbgHelpX.processId, &modules);
		if (options[3])
		{
			cRZString line;
			line.Sprintf("\r\nLoaded Modules");
			sub.Write(line.c_str(), line.size());
			line.Sprintf("   Address          Size Module             Path");
			sub.Write(line.c_str(), line.size());
			line.Sprintf("   ----------------------------------------------------------------------------------------------");
			sub.Write(line.c_str(), line.size());
			for (uint32_t i = 0; i < modules.size(); i++)
			{
				line.Sprintf("   0x%08x %10u %-18.18s %s", modules[i].x, modules[i].y, modules[i].b.s.c_str(), modules[i].a.s.c_str());
				sub.Write(line.c_str(), line.size());
			}
		}
		return true;
	}
	return false;
}


// (the text file's virtual functions, as far as used)
template<class B, int N> struct Pad : Pad<B, N - 1> { virtual void p(Idx<N>) = 0; };
template<class B> struct Pad<B, 0> : B {};
struct sV0 : Fill<3> { virtual bool Open(uint32_t, uint32_t, uint32_t) = 0; };
struct sV1 : sV0 { virtual void f4() = 0; virtual void Close() = 0; virtual void f6() = 0; virtual uint32_t GetSize() = 0; };
struct sV2 : Pad<sV1, 20> {};
struct sV3 : sV2 { virtual void SetPath(const cRZString &path) = 0; };

void RZTerminateProcess();   // 0x0091DE96

#pragma code_seg(".text$0091FFE8")
void cRZCrashReporterZ::WriteReport(EXCEPTION_POINTERS *exception)
{
	EXCEPTION_RECORD *record = exception->ExceptionRecord;
	CONTEXT *context = exception->ContextRecord;
	sV3 *file = (sV3 *)&sub;
	file->SetPath(name3);
	if (file->Open(3, 3, 1))
	{
		cRZString line;
		if (file->GetSize() > 200000)
		{
			file->Close();
			RZTerminateProcess();
		}
		if (options[0])
		{
			{
				SYSTEMTIME st;
				GetLocalTime(&st);
				line.Sprintf("Exception time: %02d/%02d/%d, at %02d:%02d:%02d.", st.wMonth, st.wDay, st.wYear, st.wHour, st.wMinute, st.wSecond);
				sub.Write(line.c_str(), line.size());
			}
			if (options[0])
			{
				{
					sStrT name;
					ExceptionName(record->ExceptionCode, (cRZString &)name);
					line.Sprintf("Exception code: 0x%08X (%d) %s.", record->ExceptionCode, record->ExceptionCode, name.s.c_str());
					sub.Write(line.c_str(), line.size());
				}
				if (options[0])
				{
					DWORD threadId = GetCurrentThreadId();
					line.Sprintf("Current thread ID: %u (0x%08x).", threadId, threadId);
					sub.Write(line.c_str(), line.size());
					if (options[0])
					{
						cRZString version;
						WriteVersionInfo(version);
						line.Sprintf("Version information:");
						sub.Write(line.c_str(), line.size());
						line.Sprintf("%s", version.c_str());
						sub.Write(line.c_str(), line.size());
					}
				}
			}
		}
		{
		sStrT module;
		uint32_t section;
		uint32_t offset;
		RZGetLogicalAddress((uint32_t)record->ExceptionAddress, (cRZString *)&module, &section, &offset);
		if (options[0])
		{
			line.Sprintf("Exception module:  %s.", module.s.c_str());
			sub.Write(line.c_str(), line.size());
			line.Sprintf("Exception address: 0x%08x. Section:Offset: 0x%02x:0x%08x.", record->ExceptionAddress, section, offset);
			sub.Write(line.c_str(), line.size());
		}
		}
		if (options[2])
		{
			line.Sprintf("\r\nRegisters");
			sub.Write(line.c_str(), line.size());
			line.Sprintf("   EAX: %08x\r\n   EBX: %08x\r\n   ECX: %08x\r\n   EDX: %08x\r\n   ESI: %08x\r\n   EDI: %08x", context->Eax, context->Ebx, context->Ecx, context->Edx, context->Esi, context->Edi);
			sub.Write(line.c_str(), line.size());
			line.Sprintf("   CS:EIP: %04x:%08x", context->SegCs, context->Eip);
			sub.Write(line.c_str(), line.size());
			line.Sprintf("   SS:ESP: %04x:%08x  EBP:%08x", context->SegSs, context->Esp, context->Ebp);
			sub.Write(line.c_str(), line.size());
			line.Sprintf("   DS:%04x  ES:%04x  FS:%04x  GS:%04x", context->SegDs, context->SegEs, context->SegFs, context->SegGs);
			sub.Write(line.c_str(), line.size());
			line.Sprintf("   Flags: %08x", context->EFlags);
			sub.Write(line.c_str(), line.size());
		}
		if (options[1])
		{
			if (gRZDbgHelpX.Load() && WriteModuleList())
			{
				WriteStackTrace(context);
				((BOOL (__stdcall *)(HANDLE))gRZDbgHelpX.functions[1])(gRZDbgHelpX.process);
			}
			else
			{
				line.Sprintf("DbgHelp.dll load failed. Attempting manual stack walk...");
				sub.Write(line.c_str(), line.size());
				WriteStackFallback(context);
			}
			if (options[1])
			{
				WriteStackData(context);
				if (options[1])
					WriteInstructionData(context);
			}
		}
		file->Close();
	}
}


// (the executable's version information and system information; the object is cFileVersionInfo)
class cFileVersionInfoE
{
public:
	cFileVersionInfoE();                                 // 0x008915C1
	~cFileVersionInfoE();                                // 0x008915EC
	bool GetPath(cRZString *out);                        // 0x0089173A
	bool GetFileDescription(cRZString *out);             // 0x0089174C
	bool GetFileVersion(cRZString *out);                 // 0x008917F7
	bool GetDebugVersion(cRZString *out);                // 0x008918A2
	bool GetSystemVersion(cRZString *out);               // 0x0089151D
	bool GetPhysicalMemoryMB(uint32_t *total, uint32_t *avail);   // 0x0089157C
	uint8_t data[0x24];
};

#pragma code_seg(".text$0091E867")
void cRZCrashReporterZ::WriteVersionInfo(cRZString &out)
{
	cFileVersionInfoE info;
	cRZString text;
	if (info.GetPath(&text))
	{
		out.append("Application/module path: ");
		out.append(text);
		out.append("\r\n");
	}
	if (info.GetFileDescription(&text))
	{
		out.append("Application/module version name: ");
		out.append(text);
		out.append("\r\n");
	}
	if (info.GetFileVersion(&text))
	{
		out.append("Application/module version: ");
		out.append(text);
		out.append("\r\n");
	}
	if (info.GetDebugVersion(&text) && !text.empty())
	{
		out.append("Application/module debug version: ");
		out.append(text);
		out.append("\r\n");
	}
	if (info.GetSystemVersion(&text) && !text.empty())
	{
		out.append("System version: ");
		out.append(text);
		out.append("\r\n");
	}
	uint32_t total;
	uint32_t avail;
	if (info.GetPhysicalMemoryMB(&total, &avail))
	{
		out.append("System memory: ");
		text.Sprintf("%u Megabytes total, %u Megabytes free.", total, avail);
		out.append(text);
		out.append("\r\n");
	}
}

#pragma code_seg()
