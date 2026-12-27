#include <list>
#include "cRZAutoRefCount.h"
#include <string>
#include "gzcom.h"

// One component of a vector: a float with its own assignment (inferred; the binary keeps the by-value copy of the fill
// value on the stack, which a plain float never does; same in the matched 007CC290, 005A8ED0 and 005EE360).
struct cVectorComponent
{
	float value;
	cVectorComponent() {}
	cVectorComponent &operator=(const cVectorComponent &other) { value = other.value; return *this; }
};
extern cVectorComponent DAT_00b227cc;                          // fill value of an unset vector component
struct cS3DVector3
{
	cVectorComponent component[3];
	cS3DVector3() { Fill(DAT_00b227cc); }
	void Fill(cVectorComponent value)
	{
		for (int i = 0; i < 3; ++i)
			component[i] = value;
	}
};

// codegen-only: novtable, the binary stores only the cRZString vtable where a cRZString is built in line; without the mark cl also stores the interface vtable (172 bytes instead of 165)
class __declspec(novtable) cIGZString
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

// cRZString with its default constructor inline (the binary expands it here).
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	virtual ~cRZString();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
protected:
	uint32_t refCount;
};

// codegen-only: novtable, the constructor stores no vtable pointer of this class; its code is the same without the mark, but cl then also emits an unused vtable
class __declspec(novtable) cBase0 { public: virtual void vfn_0() = 0; };
class cBase1 { public: virtual void vfn_1(); };                // its constructor sets vtable 0x00A80784

// The destructor 0x00517F80 releases the pointers at +0x0C and +0x4C.
class cClass_00517D40 : public cBase0, public cBase1
{
public:
	cClass_00517D40();                                     // 0x00517D40
	virtual void vfn_0();
	virtual void vfn_1();
private:
	bool field_0x08;
	cRZAutoRefCount<cIGZUnknown> field_0x0c;
	int field_0x10;
	cS3DVector3 field_0x14;
	int field_0x20;
	bool field_0x24, field_0x25, field_0x26, field_0x27;
	cRZString field_0x28;
	int field_0x3c;
	int field_0x40;
	std::list<int> field_0x44;
	int field_0x48;
	cRZAutoRefCount<cIGZUnknown> field_0x4c;
	int field_0x50, field_0x54, field_0x58;
};
#pragma code_seg(".text$00517D40")
cClass_00517D40::cClass_00517D40()
	: field_0x08(false), field_0x10(0), field_0x20(0), field_0x24(false), field_0x25(false), field_0x26(false), field_0x27(false),
	field_0x3c(0), field_0x40(2), field_0x48(0), field_0x50(0), field_0x54(0), field_0x58(0)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
