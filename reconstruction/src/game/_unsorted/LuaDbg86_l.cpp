#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
int FPUGetPrecision();       // 0x00892A0A
void FPUSetPrecision(int p); // 0x008929E0
struct cFPUGuard
{
	cFPUGuard() : prev(FPUGetPrecision()), changed(prev == 0)
	{
		if (changed)
			FPUSetPrecision(1);
	}
	~cFPUGuard()
	{
		if (changed)
			FPUSetPrecision(prev);
	}
	int prev;
	bool changed;
};
void __cdecl operator delete(void *);
struct cIRel { virtual void v0(); virtual void v1(); virtual void Release(); };
struct cLuaThreadsR { void Dtor8BCC20(); cLuaThreadsR *Ctor8BD600(); };
struct LuaMainRaw
{
	uint32_t vp0, rc4;
	uint32_t vp8;
	int tag;
	int L;
	cRZAutoRefCount<cIRel> obj;
	int aux;
	uint32_t vp1c;
	cLuaThreadsR mgr;
	void Base90DA1E();
	void Base90D990();
	int Close8B89B0();
	LuaMainRaw *Dtor8B9300(uint32_t flags);
	void Dtor8B9240();
	LuaMainRaw *Dtor8B9340(uint32_t flags);
};
#pragma code_seg(".text$008B9300")
LuaMainRaw *LuaMainRaw::Dtor8B9300(uint32_t flags)
{
	vp0 = 0xac8f54;
	vp8 = 0xac8dd0;
	obj.cRZAutoRefCount<cIRel>::~cRZAutoRefCount();
	Base90D990();
	if (flags & 1)
		operator delete(this);
	return this;
}
#pragma code_seg(".text$008B9240")
void LuaMainRaw::Dtor8B9240()
{
	uint32_t *sub = &vp1c;
	vp0 = 0xac9144;
	vp8 = 0xac8fc0;
	*sub = 0xac8f80;
	{
		cFPUGuard guard;
		if (L)
			((LuaMainRaw *)(void *)sub)->Close8B89B0();
	}
	mgr.Dtor8BCC20();
	vp0 = 0xac8f54;
	vp8 = 0xac8dd0;
	obj.cRZAutoRefCount<cIRel>::~cRZAutoRefCount();
	Base90D990();
}
#pragma code_seg(".text$008B9340")
LuaMainRaw *LuaMainRaw::Dtor8B9340(uint32_t flags)
{
	Dtor8B9240();
	if (flags & 1)
		operator delete(this);
	return this;
}
#pragma code_seg()
