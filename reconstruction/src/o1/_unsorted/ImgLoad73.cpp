// flags: o1
// Image loading front ends of the second image family (inferred): each builds a
// converter object on the stack, feeds it a stream (file or BMP resource) and
// returns the finished image through the converter's target interface.
#include <string.h>
#include "gzcom.h"

struct tUnk
{
	virtual uint32_t QueryInterface(uint32_t iid, void **out) = 0;
};

// converter interface at +0x18 of the converter object
struct tIf18
{
	void *vptr;
	tUnk *target;        // +4 (object +0x1C)
	bool Load(void *stream, void *opt);       // 0x0097D6D9 (this = interface)
	bool QueryTarget(void **out);                   // 0x0097CFF1
	bool SetTarget(tUnk *t);                        // 0x0097DCCD
	bool Save(void *stream, uint32_t size);         // 0x0097D675
};

struct tConv2     // 0x20 bytes (vtables 0x00AD94A8 / 0x00AD9484)
{
	char pad[0x18];
	tIf18 i18;
	tConv2();                  // 0x0097D636
	void Init();               // 0x009753B7
	~tConv2();                 // 0x0097C67B
};

struct tMemFile;     // the BMP resource holder, see f73_bmp.cpp (0x6C bytes: ctor 0x0097CCFF)

struct tBmpRes
{
	char pad[0x4C];
	tBmpRes();                                      // 0x0097CCFF
	bool LoadRes(void *module, uint16_t id);        // 0x0097CD7C
	~tBmpRes();                                     // 0x0097CD49
};

struct tM8 { void Cleanup(); };      // 0x009759ED

struct tLoc { uint32_t a, b, c; };

struct tFileRd     // 0x178 bytes
{
	char p0[4];
	char stream[4];
	tM8 m8;
	char rest[0x14C - 0xC];
	tFileRd(int a);                          // 0x00979985
	void Init();                             // 0x009794AC
	bool Open(tLoc *loc, uint32_t path, int flag);   // 0x0097A435
	~tFileRd();                              // 0x00979761
};

extern "C" __declspec(dllimport) void *__stdcall GetModuleHandleA(const char *);

struct tLoader
{
	virtual uint32_t v0();
	virtual uint32_t v1();
	virtual uint32_t v2();
	virtual uint32_t v3();
	virtual uint32_t v4();
	virtual uint32_t v5();
	virtual uint32_t v6();
	virtual uint32_t v7();
	virtual uint32_t v8();
	virtual uint32_t v9();
	virtual uint32_t v10();
	virtual uint32_t v11();
	virtual uint32_t SizeHint();      // +0x30
	char pad[0xC];
	uint32_t flags4;
	bool LoadFileA(uint32_t path, void **out, uint32_t c, uint32_t flags, uint32_t e);
	bool SaveFile(uint32_t path, void *src);
	bool LoadResA(void *module, uint16_t id, void **out);
	bool LoadStream(void **out, void *stream, uint32_t u);
	bool SaveStream(tUnk *a, void *b);
};

#pragma code_seg(".text$0097D889")
bool __stdcall LoadFile5(uint32_t path, void **out, uint32_t c, uint32_t flags, uint32_t e)
{
	tLoc loc;
	loc.a = 0;
	loc.b = 0;
	loc.c = 0;
	tFileRd file(0);
	file.Init();
	bool ok = file.Open(&loc, path, 1);
	if (ok)
	{
		tConv2 conv;
		conv.Init();
		ok = conv.i18.Load(&file.stream, (void *)flags);
		if (ok)
			ok = conv.i18.QueryTarget(out);
		file.m8.Cleanup();
	}
	return ok;
}

#pragma code_seg(".text$0097D929")
bool tLoader::SaveFile(uint32_t path, void *src)
{
	if (!src)
		return false;
	tLoc loc;
	loc.a = 0;
	loc.b = 0;
	loc.c = 0;
	tFileRd file(0);
	file.Init();
	bool ok = file.Open(&loc, path, 3);
	if (ok)
	{
		tConv2 conv;
		conv.Init();
		conv.i18.SetTarget((tUnk *)src);
		ok = conv.i18.Save(&file.stream, SizeHint());
		file.m8.Cleanup();
	}
	return ok;
}

#pragma code_seg(".text$0097D9D8")
bool __stdcall LoadRes5(uint16_t id, void **out, uint32_t c, uint32_t flags, uint32_t e)
{
	bool ok = false;
	tBmpRes bmp;
	if (bmp.LoadRes(GetModuleHandleA(0), id))
	{
		tConv2 conv;
		conv.Init();
		ok = conv.i18.Load(&bmp, (void *)flags);
		if (ok)
			conv.i18.QueryTarget(out);
	}
	return ok;
}

#pragma code_seg(".text$0097DA48")
bool tLoader::LoadResA(void *module, uint16_t id, void **out)
{
	bool ok = false;
	tBmpRes bmp;
	if (bmp.LoadRes(module, id))
	{
		tConv2 conv;
		conv.Init();
		ok = conv.i18.Load(&bmp, (char *)this + 4);
		if (ok)
			conv.i18.QueryTarget(out);
	}
	return ok;
}

#pragma code_seg(".text$0097DAB7")
bool tLoader::LoadStream(void **out, void *stream, uint32_t u)
{
	tConv2 conv;
	conv.Init();
	bool ok = conv.i18.Load(stream, (char *)this + 4);
	if (ok)
		conv.i18.QueryTarget(out);
	return ok;
}

#pragma code_seg(".text$0097DB01")
bool tLoader::SaveStream(tUnk *a, void *b)
{
	if (a == 0)
		return false;
	if (b == 0)
		return false;
	tConv2 conv;
	conv.Init();
	conv.i18.SetTarget(a);
	bool ok = conv.i18.Save(b, SizeHint());
	return ok;
}

#pragma code_seg()
