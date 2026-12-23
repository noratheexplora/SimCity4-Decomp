#include <string.h>
#include <string>
#include <list>
typedef unsigned int uint32_t;

// codegen-only: novtable, because the string constructors of the binary (0x578390, 0x408BE0 and the copies
// expanded here) store no vtable of these interfaces before the call that allocates the text.
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release(); };

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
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
};
#include <new>
#include "cRZAutoRefCount.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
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

struct lua_State;
// activation record of the script language; field order from the reads at 0x8B3C7B..0x8B3D71 (name +4,
// source +0x10, current line +0x14, line of definition +0x1c)
struct lua_Debug
{
	int event;
	const char *name;
	const char *namewhat;
	const char *what;
	const char *source;
	int currentline;
	int nups;
	int linedefined;
	char pad_0x20[0x40];
};
extern "C"
{
int lua_getstack(lua_State *L, int level, lua_Debug *ar);
int lua_getinfo(lua_State *L, const char *what, lua_Debug *ar);
}

// One line of the debugger's call stack (0x30 bytes). Both constructors are defined in the class: the original
// moves a load of the frame's string across the store that links the list node, so it knew that the frame's
// address does not escape.
struct Obj21
{
	cRZString source;      // +0x00
	int currentLine;       // +0x14
	cRZString name;        // +0x18
	int definitionLine;    // +0x2c
	Obj21() : currentLine(-1), definitionLine(-1) {}   // 0x8B0590
	// implicit copy constructor: 0x8B18F0
};

struct cIGZLuaThread
{
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual lua_State *GetState() = 0;   // +0x10
};

// member of the call stack window at +0x138; reads the frames of a script thread
class cLuaCallStackReader
{
public:
	bool GetCallStack(cIGZLuaThread *thread, std::list<Obj21> &frames);   // 0x8B3C00
};

class cIGZWinGrid
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void SetCellColors(int column, int row, bool redraw, uint32_t color);   // 0x16c
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual void vfn_0x19c();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual void vfn_0x1bc();
	virtual void SetCellTextValue(int column, int row, const char *text, uint32_t length, bool redraw, uint32_t flags);   // 0x1c0
};

// the debugger window that owns the views
class cGZWinLuaDebugger
{
public:
	char pad_0x00[0x164];
	int currentLevel;   // +0x164, the selected line of the call stack
};

void RZStringSprintf(cRZString *text, const char *format, ...);   // 0x90F574
void GetScriptDisplayName(cRZString *name);                       // 0x8B28B0

class cGZWinLuaScriptViewCallStack
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual void vfn_0x19c();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual uint32_t MakeNativeColor(int red, int green, int blue);   // 0x1b0
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual void vfn_0x1bc();
	virtual void vfn_0x1c0();
	virtual void vfn_0x1c4();
	virtual void vfn_0x1c8();
	virtual void vfn_0x1cc();
	virtual void vfn_0x1d0();
	virtual void vfn_0x1d4();
	virtual void vfn_0x1d8();
	virtual void vfn_0x1dc();
	virtual void vfn_0x1e0();
	virtual void vfn_0x1e4();
	virtual void vfn_0x1e8();
	virtual void vfn_0x1ec();
	virtual void vfn_0x1f0();
	virtual void vfn_0x1f4();
	virtual void vfn_0x1f8();
	virtual void vfn_0x1fc();
	virtual void vfn_0x200();
	virtual void vfn_0x204();
	virtual void vfn_0x208();
	virtual void vfn_0x20c();
	virtual void vfn_0x210();
	virtual void vfn_0x214();
	virtual void vfn_0x218();
	virtual void vfn_0x21c();
	virtual void vfn_0x220();
	virtual void vfn_0x224();
	virtual void vfn_0x228();
	virtual void vfn_0x22c();
	virtual void vfn_0x230();
	virtual void vfn_0x234();
	virtual void vfn_0x238();
	virtual void vfn_0x23c();
	virtual void vfn_0x240();
	virtual void vfn_0x244();
	virtual void vfn_0x248();
	virtual void vfn_0x24c();
	virtual void vfn_0x250();
	virtual void vfn_0x254();
	virtual void vfn_0x258();
	virtual void vfn_0x25c();
	virtual void vfn_0x260();
	virtual void vfn_0x264();
	virtual void vfn_0x268();
	virtual void RefreshView();   // 0x26c
private:
	char pad_0x04[0x128];
	cGZWinLuaDebugger *debugger;   // +0x12c
	cRZAutoRefCount<cIGZLuaThread> thread;         // +0x130
	cRZAutoRefCount<cIGZWinGrid> grid;             // +0x134
	cLuaCallStackReader reader;    // +0x138
};

// (visible body, shows MATCH in check: the original keeps the list head in a register across this call)
#pragma code_seg(".text$008B3C00")
bool cLuaCallStackReader::GetCallStack(cIGZLuaThread *thread, std::list<Obj21> &frames)
{
	bool found = false;
	lua_State *L = thread->GetState();
	frames.clear();
	int level = 0;
	int valid;
	do
	{
		lua_Debug record;
		valid = lua_getstack(L, level, &record);
		if (valid)
		{
			lua_getinfo(L, "nSl", &record);
			Obj21 frame;
			frame.source = record.source;
			frame.currentLine = record.currentline;
			frame.name = record.name;
			frame.definitionLine = record.linedefined;
			frames.push_back(frame);
			found = true;
		}
		++level;
	} while (valid);
	return found;
}

#pragma code_seg(".text$008B4980")
// Fills the call stack grid with one line per frame and marks the selected one.
void cGZWinLuaScriptViewCallStack::RefreshView()
{
	if (!grid)
		return;
	std::list<Obj21> frames;
	if (reader.GetCallStack(thread, frames))
	{
		int selected = debugger ? debugger->currentLevel : 0;
		int row = 0;
		for (std::list<Obj21>::iterator it = frames.begin(); it != frames.end(); ++it, ++row)
		{
			const Obj21 &frame = *it;   // (the original keeps this address, node + 8, in ebx)
			cRZString text;
			cRZString source(frame.source);
			GetScriptDisplayName(&source);
			// (the binary compares the text that is still empty here, not the source name)
			if (frame.currentLine >= 0 && !(text == "<internal>"))
				RZStringSprintf(&text, "[%s, line %d] %s()", source.c_str(), frame.currentLine, frame.name.c_str());
			else
				RZStringSprintf(&text, "[%s] %s()", source.c_str(), frame.name.c_str());
			grid->SetCellTextValue(0, row, text.c_str(), text.size(), true, 0);
			if (row == selected)
				grid->SetCellColors(0, row, true, MakeNativeColor(0, 0x88, 0xff));
			else
				grid->SetCellColors(0, row, true, MakeNativeColor(0xff, 0xff, 0xff));
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008B4980
