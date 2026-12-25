// cGZHttpService::FindBrowserCommand: works out the command line that opens the user's web browser from the
// registry, the titles of the open windows and the registered application paths.
// codegen-only: plain form tested. The root interface has no vtable stores in this object.
#define GZ_UNKNOWN_NOVTABLE
#include <string>
namespace _STL
{
// codegen-only: plain form tested (memmove in the title copy and in substr). The
// game's string range constructor (0x00408420) copies char by char, not with memmove as this STLport configuration does.
template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } };
}
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it); plain form tested.
class __declspec(novtable) cIGZString : public cIGZUnknown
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

// a copy of cRZString.h on that interface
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
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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
#include <vector>

typedef void *HKEY;
typedef void *HWND;
#define HKEY_CLASSES_ROOT reinterpret_cast<HKEY>(0x80000000)
#define HKEY_LOCAL_MACHINE reinterpret_cast<HKEY>(0x80000002)
typedef std::vector<std::string> WindowTitleList;
extern "C" __declspec(dllimport) int __stdcall EnumWindows(int(__stdcall *callback)(HWND, WindowTitleList *), WindowTitleList *titles);
int __stdcall CollectWindowTitle(HWND window, WindowTitleList *titles);   // 0x5C30A0

// parts of the browsers' command lines
extern cRZString gExplorerProgramName;                                      // 0xB22F18
extern cRZString gNetscapeProgramName;                                      // 0xB22F2C
extern cRZString gAmericaOnlineProgramName;                                 // 0xB22F40

class cGZHttpService
{
public:
	void FindBrowserCommand(cRZString &command);
	cRZString ReadRegistryString(HKEY root, const cIGZString &subKey);      // 0x5C2D10
};

#pragma code_seg(".text$005C3140")
void cGZHttpService::FindBrowserCommand(cRZString &command)
{
	bool isExplorerOpen = false;
	bool isNetscapeOpen = false;
	bool isAmericaOnlineOpen = false;
	cRZString handler("");
	std::string explorerTitle("- microsoft internet explorer");
	std::string netscapeTitle("- netscape");
	std::string americaOnlineTitle("america  online");

	handler = ReadRegistryString(HKEY_CLASSES_ROOT, cRZString("http\\shell\\open\\command"));
	handler.MakeLower();

	// a browser that is open shows its name at the end or the start of a window title
	WindowTitleList *titles = new WindowTitleList;
	EnumWindows(CollectWindowTitle, titles);
	cRZString title;
	for (WindowTitleList::iterator it = titles->begin(); it != titles->end(); ++it)
	{
		title = *it;
		title.MakeLower();
		if (title.size() >= explorerTitle.size() &&
			title.substr(title.size() - explorerTitle.size(), explorerTitle.size()) == explorerTitle)
			isExplorerOpen = true;
		else if (title.size() >= netscapeTitle.size() &&
			title.substr(title.size() - netscapeTitle.size(), netscapeTitle.size()) == netscapeTitle)
			isNetscapeOpen = true;
		else if (title.size() >= americaOnlineTitle.size() &&
			title.substr(0, americaOnlineTitle.size()) == americaOnlineTitle)
			isAmericaOnlineOpen = true;
	}
	delete titles;

	if (isExplorerOpen || isNetscapeOpen || isAmericaOnlineOpen)
	{
		if ((isExplorerOpen && handler.find(gExplorerProgramName) != std::string::npos) ||
			(isNetscapeOpen && handler.find(gNetscapeProgramName) != std::string::npos) ||
			(isAmericaOnlineOpen && handler.find(gAmericaOnlineProgramName) != std::string::npos))
		{
			command = handler;
		}
		else
		{
			if (isNetscapeOpen && command.empty())
				command = ReadRegistryString(HKEY_LOCAL_MACHINE, cRZString("Software\\Microsoft\\Windows\\CurrentVersion\\App Paths\\Netscape.exe"));
			if (isExplorerOpen && command.empty())
				command = ReadRegistryString(HKEY_LOCAL_MACHINE, cRZString("Software\\Microsoft\\Windows\\CurrentVersion\\App Paths\\IEXPLORE.EXE"));
			if (isAmericaOnlineOpen && command.empty())
				command = ReadRegistryString(HKEY_LOCAL_MACHINE, cRZString("Software\\Microsoft\\Windows\\CurrentVersion\\App Paths\\Aol.exe"));
		}
	}
	if (command.empty())
	{
		if (!handler.empty() && handler.find("aol.exe") == std::string::npos)
			command = handler;
		if (command.empty())
			command = ReadRegistryString(HKEY_LOCAL_MACHINE, cRZString("Software\\Microsoft\\Windows\\CurrentVersion\\App Paths\\Netscape.exe"));
		if (command.empty())
			command = ReadRegistryString(HKEY_LOCAL_MACHINE, cRZString("Software\\Microsoft\\Windows\\CurrentVersion\\App Paths\\IEXPLORE.EXE"));
	}

	// keep the program's path only
	if (!command.empty())
	{
		command.MakeLower();
		int i = command.Strlen();
		while (i >= 0)
		{
			if (command[i] == '"')
				command.erase(i, 1);
			--i;
		}
		std::string::size_type extension = command.rfind(".exe");
		if (extension != std::string::npos)
			command.erase(extension + 4, 0xffff);
		if (command.find("aol.exe") != std::string::npos)
			command += " -u";
		else
			command += " ";
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005C3140
