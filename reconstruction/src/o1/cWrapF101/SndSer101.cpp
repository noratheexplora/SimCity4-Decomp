// flags: o1
// The property value store objects of the sound framework (names inferred):
// two implementations of one serialization interface (slot 3 loads from a
// stream, slot 4 saves): a 12-byte binary one (vtable 0x00AD40F8) and the
// 0x54-byte text (XML) one (cCmdF101, see f101_cmd.cpp, vtable 0x00AD442C).
// ReadObj reads the type tag of a stream and loads the matching object;
// MakeObj creates one by kind and saves through it (both in f101_ser_nm.cpp,
// near misses: register choice); three wrappers.
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class __declspec(novtable) cIF101A
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Load(cIGZUnknown *stream, uint32_t arg) = 0;
	virtual bool Save(uint32_t a, uint32_t b, uint32_t c) = 0;
	virtual ~cIF101A() {}
};

class cSmallF101 : public cIF101A
{
public:
	cSmallF101() : refs(0), w(0) {}
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Load(cIGZUnknown *stream, uint32_t arg);
	virtual bool Save(uint32_t a, uint32_t b, uint32_t c);
	virtual ~cSmallF101();
	virtual void S6();
	virtual void S7();
	virtual void S8();
	virtual void S9();
	int refs;
	uint16_t w;
};

// the text one: only its constructor is needed here (0x009406CB)
class cCmdF101 : public cIF101A
{
public:
	cCmdF101();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Load(cIGZUnknown *stream, uint32_t arg);
	virtual bool Save(uint32_t a, uint32_t b, uint32_t c);
	virtual ~cCmdF101();
	char data[0x50];
};

// a stream face: read of a 32-bit value at +0x24; the sized face has a seek at +0xDC
class cIStreamF101 : public cIGZUnknown
{
public:
	virtual void T3() = 0; virtual void T4() = 0; virtual void T5() = 0; virtual void T6() = 0; virtual void T7() = 0; virtual void T8() = 0;
	virtual bool ReadU32(uint32_t *v) = 0;   // +0x24
};
class cISizedF101 : public cIGZUnknown
{
public:
	virtual void Z3() = 0; virtual void Z4() = 0; virtual void Z5() = 0; virtual void Z6() = 0; virtual void Z7() = 0; virtual void Z8() = 0; virtual void Z9() = 0; virtual void Z10() = 0; virtual void Z11() = 0; virtual void Z12() = 0; virtual void Z13() = 0; virtual void Z14() = 0; virtual void Z15() = 0; virtual void Z16() = 0; virtual void Z17() = 0; virtual void Z18() = 0; virtual void Z19() = 0; virtual void Z20() = 0; virtual void Z21() = 0; virtual void Z22() = 0; virtual void Z23() = 0; virtual void Z24() = 0; virtual void Z25() = 0; virtual void Z26() = 0; virtual void Z27() = 0; virtual void Z28() = 0; virtual void Z29() = 0; virtual void Z30() = 0; virtual void Z31() = 0; virtual void Z32() = 0; virtual void Z33() = 0; virtual void Z34() = 0; virtual void Z35() = 0; virtual void Z36() = 0; virtual void Z37() = 0; virtual void Z38() = 0; virtual void Z39() = 0; virtual void Z40() = 0; virtual void Z41() = 0; virtual void Z42() = 0; virtual void Z43() = 0; virtual void Z44() = 0; virtual void Z45() = 0; virtual void Z46() = 0; virtual void Z47() = 0; virtual void Z48() = 0; virtual void Z49() = 0; virtual void Z50() = 0; virtual void Z51() = 0; virtual void Z52() = 0; virtual void Z53() = 0; virtual void Z54() = 0;
	virtual bool Seek(uint32_t pos) = 0;   // +0xDC
};

struct cHolderF101
{
	cIF101A *p;
	cHolderF101() : p(0) {}
	void Set(cIF101A *q);   // 0x0094909A
};

struct cHelperF101
{
	uint32_t x, y;
	bool ReadObj(cIGZUnknown *stream, uint32_t arg);   // 0x009408A5
	bool MakeObj(uint32_t a, uint32_t b, bool text);   // 0x00940973
};

struct cWrapF101
{
	bool W0(uint32_t a, uint32_t b, uint32_t c);
	bool W1(uint32_t a, uint32_t b, uint32_t c);
	bool W2(cIGZUnknown *a, uint32_t b, uint32_t c);
};
#pragma code_seg(".text$00941636")
bool cWrapF101::W0(uint32_t a, uint32_t b, uint32_t c)
{
	cHelperF101 h;
	return h.MakeObj(a, (uint32_t)this, false);
}
#pragma code_seg(".text$0094164D")
bool cWrapF101::W1(uint32_t a, uint32_t b, uint32_t c)
{
	cHelperF101 h;
	return h.MakeObj(a, (uint32_t)this, true);
}
#pragma code_seg(".text$00941664")
bool cWrapF101::W2(cIGZUnknown *a, uint32_t b, uint32_t c)
{
	cHelperF101 h;
	return h.ReadObj(a, (uint32_t)this);
}
#pragma code_seg()
