// flags: o1
// The property value store objects of the sound framework (names inferred): two implementations of one
// serialization interface, a 12-byte binary one (vtable 0x00AD40F8) and the 0x54-byte text one (vtable 0x00AD442C).
// ReadObj reads the type tag of a stream, goes back to its start and loads the matching object.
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
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual bool ReadU32(uint32_t *v) = 0;   // +0x24
};
class cIGZPersistDBSerialRecord : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0;
	virtual void vfn_0xa0() = 0;
	virtual void vfn_0xa4() = 0;
	virtual void vfn_0xa8() = 0;
	virtual void vfn_0xac() = 0;
	virtual void vfn_0xb0() = 0;
	virtual void vfn_0xb4() = 0;
	virtual void vfn_0xb8() = 0;
	virtual void vfn_0xbc() = 0;
	virtual void vfn_0xc0() = 0;
	virtual void vfn_0xc4() = 0;
	virtual void vfn_0xc8() = 0;
	virtual void vfn_0xcc() = 0;
	virtual void vfn_0xd0() = 0;
	virtual void vfn_0xd4() = 0;
	virtual void vfn_0xd8() = 0;
	virtual bool Seek(uint32_t pos) = 0;   // +0xDC
};

struct cHelperF101
{
	uint32_t x, y;
	bool ReadObj(cIGZUnknown *stream, uint32_t arg);   // 0x009408A5
};

#pragma code_seg(".text$009408A5")
bool cHelperF101::ReadObj(cIGZUnknown *stream, uint32_t arg)
{
	cRZAutoRefCount<cIGZPersistDBSerialRecord> sized;
	uint32_t type;
	if (!stream->QueryInterface(0xC56B8F08, sized.AsPPVoid()))
		return false;
	if (!static_cast<cIStreamF101 *>(stream)->ReadU32(&type))
		return false;
	if (!sized->Seek(0))
		return false;

	cRZAutoRefCount<cIF101A> object;   // its operator= is 0x0094909A
	if (type == 0x2BEA4862 || type == 0xCBE750E0)
		object = new cSmallF101;
	else
		object = new cCmdF101;
	return object->Load(stream, arg);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
