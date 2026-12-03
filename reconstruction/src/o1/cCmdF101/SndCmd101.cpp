// flags: o1
// A property value parser (name inferred; 0x54 bytes): the primary interface
// (vtable 0x00AD442C, reference count at +8) and a text-event interface at
// +4 (vtable 0x00AD43FC, derived from a base with vtable 0x00AD21EC; the
// element depth counter at +0xC), three browser strings at +0x14, +0x28,
// +0x3C and an output pointer at +0x50. Constructor, destructor, scalar
// deleting destructor (Load, 0x00941679, is in f101_cmd_nm.cpp).
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cBStrF101
{
	uint32_t d[5];
	cBStrF101();    // 0x00578390
	~cBStrF101();   // 0x00414250
};

class __declspec(novtable) cIF101A
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Load(cIGZUnknown *stream, uint32_t arg) = 0;
	virtual void S4() = 0;
	virtual ~cIF101A() {}
};

class cIF101B
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void B3() = 0;
	virtual void B4() = 0;
	virtual void B5() = 0;
	virtual void B6() = 0;
	virtual void B7() = 0;
};
struct cRC101 { int refs; int spare; cRC101() : refs(0), spare(0) {} };

// the parser object (slot 3 parses, slot 8 sets the handler)
class cIParserF101 : public cIGZUnknown
{
public:
	virtual bool Parse(const char *text, uint32_t size, bool final) = 0;   // +0xC
	virtual void P4() = 0; virtual void P5() = 0; virtual void P6() = 0; virtual void P7() = 0;
	virtual bool SetHandler(cIF101B *handler) = 0;   // +0x20
};
class cISvcF101 : public cIGZUnknown
{
public:
	virtual bool GetObject(uint32_t clsid, uint32_t iid, void **out) = 0;   // +0xC
};
cISvcF101 *GetSvcF101();   // 0x0090DDF1

// the input stream: QueryInterface for the sized face, read at +0x44
class cIStreamF101 : public cIGZUnknown
{
public:
	virtual void T3() = 0; virtual void T4() = 0; virtual void T5() = 0; virtual void T6() = 0; virtual void T7() = 0; virtual void T8() = 0; virtual void T9() = 0; virtual void T10() = 0; virtual void T11() = 0; virtual void T12() = 0; virtual void T13() = 0; virtual void T14() = 0; virtual void T15() = 0; virtual void T16() = 0;
	virtual bool Read(void *buffer, uint32_t size) = 0;   // +0x44
};
class cISizedF101 : public cIGZUnknown
{
public:
	virtual void Z3() = 0; virtual void Z4() = 0; virtual void Z5() = 0; virtual void Z6() = 0; virtual void Z7() = 0; virtual void Z8() = 0; virtual void Z9() = 0; virtual void Z10() = 0; virtual void Z11() = 0; virtual void Z12() = 0; virtual void Z13() = 0; virtual void Z14() = 0; virtual void Z15() = 0; virtual void Z16() = 0; virtual void Z17() = 0; virtual void Z18() = 0; virtual void Z19() = 0; virtual void Z20() = 0; virtual void Z21() = 0; virtual void Z22() = 0; virtual void Z23() = 0; virtual void Z24() = 0; virtual void Z25() = 0; virtual void Z26() = 0; virtual void Z27() = 0; virtual void Z28() = 0; virtual void Z29() = 0; virtual void Z30() = 0; virtual void Z31() = 0; virtual void Z32() = 0; virtual void Z33() = 0; virtual void Z34() = 0; virtual void Z35() = 0; virtual void Z36() = 0; virtual void Z37() = 0; virtual void Z38() = 0; virtual void Z39() = 0; virtual void Z40() = 0; virtual void Z41() = 0; virtual void Z42() = 0; virtual void Z43() = 0; virtual void Z44() = 0; virtual void Z45() = 0; virtual void Z46() = 0; virtual void Z47() = 0; virtual void Z48() = 0; virtual void Z49() = 0; virtual void Z50() = 0; virtual void Z51() = 0;
	virtual uint32_t GetSize() = 0;   // +0xD0
};

// a vector of bytes (game-code copies)
struct cByteVecF101
{
	char *b, *e, *c;
	cByteVecF101(const char &fill);                    // 0x0045BB10
	~cByteVecF101();                                   // 0x00676DA0
	void Resize(uint32_t n, const char &fill);         // 0x0045C530
};

class cCmdF101 : public cIF101A, public cIF101B, public cRC101
{
public:
	cCmdF101();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Load(cIGZUnknown *stream, uint32_t arg);
	virtual void S4();
	virtual ~cCmdF101();
	virtual void B3();
	virtual void B4();
	virtual void B5();
	virtual void B6();
	virtual void B7();
	bool flag;
	cBStrF101 s1, s2, s3;
	void *out;
};

#pragma code_seg(".text$009406CB")
cCmdF101::cCmdF101() : flag(false), out(0)
{
}
#pragma code_seg(".text$009407CB")
cCmdF101::~cCmdF101()
{
}
#pragma code_seg()
