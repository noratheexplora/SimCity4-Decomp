#include <list>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
struct cWinInterface0 { virtual void a0() = 0; };
struct cWinInterface1 { virtual void b0() = 0; };
struct cWindowBase : cWinInterface0          // size 0x128, constructor 0x0099B6A5
{
	char pad_0x4[0xd8 - 0x4];
};
struct cScriptWindowBase : cWindowBase, cWinInterface1
{
	char pad_0xdc[0x128 - 0xdc];
	cScriptWindowBase();                     // 0x0099B6A5
	virtual void a0();
	virtual void b0();
};
struct cIListener                            // vtable 0x00A81174
{
	virtual void c0() = 0;
	virtual void c1() = 0;
	virtual void c2() = 0;
	virtual void c3() = 0;
};
struct sBreakpoint { int field[0x44 / 4]; };
struct cDebugWindow : cScriptWindowBase, cIListener
{
	cRZAutoRefCount<cIGZUnknown> manager;                           // +0x12c
	cRZAutoRefCount<cIGZUnknown> source;
	cRZAutoRefCount<cIGZUnknown> listBox;
	int level;                               // +0x138
	cRZAutoRefCount<cIGZUnknown> field_0x13c;
	cRZAutoRefCount<cIGZUnknown> field_0x140;
	cRZAutoRefCount<cIGZUnknown> field_0x144;
	cRZAutoRefCount<cIGZUnknown> field_0x148;
	int field_0x14c;
	std::list<sBreakpoint> breakpoints;      // +0x150
	int field_0x154;
	int field_0x158;
	int field_0x15c;
	bool field_0x160;
	bool field_0x161;
	int field_0x164;
	cDebugWindow();
	virtual void a0();
	virtual void b0();
	virtual void c0();
	virtual void c1();
	virtual void c2();
	virtual void c3();
};
#pragma code_seg(".text$008B2AC0")
cDebugWindow::cDebugWindow()
	: level(-1),
	  field_0x154(0), field_0x158(-1), field_0x160(true), field_0x161(false), field_0x164(0)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
