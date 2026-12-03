// flags: o1
// Factories and a stack-based front end of the image converter families
// (inferred).  The constructors are declared only; they set the vtables.
#include "gzcom.h"

struct tConvA : cIGZUnknown        // second family (ctor 0x0097D636)
{
	tConvA();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad[0x20 - 4];
};

struct tConvB : cIGZUnknown        // third family (ctor 0x0097E1D5)
{
	tConvB();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad[0x20 - 4];
};

struct tIf18b
{
	void *vptr;
	void *target;
	bool Load(void *stream);              // 0x0097DDAB
	uint32_t QueryTarget(void *out);      // 0x0097DD91
};

struct tConv3        // 0x20 bytes, same layout as the converter object
{
	char pad[0x18];
	tIf18b i18;
	tConv3();                 // 0x0097E1D5
	void Init();              // 0x009753B7
	~tConv3();                // 0x0097DC54
};

#pragma code_seg(".text$0097D833")
bool __stdcall CreateConvA(uint32_t iid, uint32_t a, void **out)
{
	if (iid != 0x62B9DA24)
		return false;
	tConvA *o = new tConvA;
	if (!o)
		return false;
	o->AddRef();
	bool r = o->QueryInterface(a, out);
	o->Release();
	return r;
}

#pragma code_seg(".text$0097E23C")
bool __stdcall CreateConvB(uint32_t iid, uint32_t a, void **out)
{
	if (iid != 0x686AA4B0)
		return false;
	tConvB *o = new tConvB;
	if (!o)
		return false;
	o->AddRef();
	bool r = o->QueryInterface(a, out);
	o->Release();
	return r;
}

#pragma code_seg(".text$0097E292")
bool __stdcall LoadConv3(void *out, void *stream)
{
	tConv3 conv;
	conv.Init();
	bool ok = conv.i18.Load(stream);
	if (ok)
		conv.i18.QueryTarget(out);
	return ok;
}

struct tWrap
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void S10();                       // +0x10
	virtual void v5(); virtual void v6(); virtual void v7();
	virtual void S20();                       // +0x20
	virtual void v9(); virtual void v10();
	virtual void S2C(uint32_t a);             // +0x2C
	virtual void v12(); virtual void v13(); virtual void v14();
	virtual void S3C(uint32_t *p);            // +0x3C
	char pad[0x14 - 4];
	uint8_t b14;
	char pad2[0x44 - 0x15];
	bool flag44;
	bool Fn2FE(uint32_t a, uint32_t b, uint32_t c);
	bool Fn325();
};

struct tTarget
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual uint32_t S24(uint32_t a, uint32_t b);   // +0x24
};

struct tHolder4
{
	uint32_t f0;
	char *t;        // +4
};

#pragma code_seg(".text$0097E2FE")
bool tWrap::Fn2FE(uint32_t a, uint32_t b, uint32_t c)
{
	S3C(&a);
	S2C(b);
	S10();
	return true;
}

#pragma code_seg(".text$0097E33B")
uint32_t __cdecl Fn33B(uint32_t a, tHolder4 *h)
{
	return ((tTarget *)(h->t + 0x10))->S24(a, h->f0);
}
#pragma code_seg()
