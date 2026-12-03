// flags: o1
// cClass7DD9C9F2 (name not known; class ID 0x7DD9C9F2, interface 0x1DD9C9DE,
// vtable 0x00AD4908, 0x68 bytes): one cell's data in the 64x64 grid of the
// cClass5C1CF5A3 data record (see w3_3c1cf59e.cpp): a name, a chance index
// (+0x40), a type (+0x5C) and a list of linked cells (+0x64), with a getter
// and a setter for each field. Most getters and some setters are shared with
// other classes (identical code folding) and are defined there. Names are
// inferred.
#include <list>
#include "cRZString.h"

struct cBDDA72DDPos
{
	int32_t y;
	int32_t x;
};

class cI1DD9C9DE : public cIGZUnknown
{
public:
	virtual uint32_t GetValue08() = 0;
	virtual cRZString &GetName() = 0;
	virtual bool GetFlag20() = 0;
	virtual uint32_t GetValue24() = 0;
	virtual uint32_t GetValue28() = 0;
	virtual uint32_t GetValue2C() = 0;
	virtual bool GetFlag30() = 0;
	virtual bool GetFlag31() = 0;
	virtual uint32_t GetValue34() = 0;
	virtual uint32_t GetValue38() = 0;
	virtual uint32_t GetValue3C() = 0;
	virtual int32_t GetChance() = 0;
	virtual bool GetFlag44() = 0;
	virtual uint32_t GetValue48() = 0;
	virtual uint32_t GetValue4C() = 0;
	virtual bool GetFlag50() = 0;
	virtual uint32_t GetValue54() = 0;
	virtual uint32_t GetValue58() = 0;
	virtual int32_t GetType() = 0;
	virtual bool GetFlag60() = 0;
	virtual bool SetValue08(uint32_t value) = 0;
	virtual bool SetName(const cIGZString &name) = 0;
	virtual bool SetFlag20(bool value) = 0;
	virtual bool SetValue24(uint32_t value) = 0;
	virtual bool SetValue28(uint32_t value) = 0;
	virtual bool SetValue2C(uint32_t value) = 0;
	virtual bool SetFlag30(bool value) = 0;
	virtual bool SetFlag31(bool value) = 0;
	virtual bool SetValue34(uint32_t value) = 0;
	virtual bool SetValue38(uint32_t value) = 0;
	virtual bool SetValue3C(uint32_t value) = 0;
	virtual bool SetChance(int32_t value) = 0;
	virtual bool SetFlag44(bool value) = 0;
	virtual bool SetValue48(uint32_t value) = 0;
	virtual bool SetValue4C(uint32_t value) = 0;
	virtual bool SetFlag50(bool value) = 0;
	virtual bool SetValue54(uint32_t value) = 0;
	virtual bool SetValue58(uint32_t value) = 0;
	virtual bool SetType(int32_t value) = 0;
	virtual bool SetFlag60(bool value) = 0;
};

class cClass7DD9C9F2 : public cI1DD9C9DE
{
public:
	cClass7DD9C9F2();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t GetValue08();
	virtual cRZString &GetName();
	virtual bool GetFlag20();
	virtual uint32_t GetValue24();
	virtual uint32_t GetValue28();
	virtual uint32_t GetValue2C();
	virtual bool GetFlag30();
	virtual bool GetFlag31();
	virtual uint32_t GetValue34();
	virtual uint32_t GetValue38();
	virtual uint32_t GetValue3C();
	virtual int32_t GetChance();
	virtual bool GetFlag44();
	virtual uint32_t GetValue48();
	virtual uint32_t GetValue4C();
	virtual bool GetFlag50();
	virtual uint32_t GetValue54();
	virtual uint32_t GetValue58();
	virtual int32_t GetType();
	virtual bool GetFlag60();
	virtual bool SetValue08(uint32_t value);
	virtual bool SetName(const cIGZString &name);
	virtual bool SetFlag20(bool value);
	virtual bool SetValue24(uint32_t value);
	virtual bool SetValue28(uint32_t value);
	virtual bool SetValue2C(uint32_t value);
	virtual bool SetFlag30(bool value);
	virtual bool SetFlag31(bool value);
	virtual bool SetValue34(uint32_t value);
	virtual bool SetValue38(uint32_t value);
	virtual bool SetValue3C(uint32_t value);
	virtual bool SetChance(int32_t value);
	virtual bool SetFlag44(bool value);
	virtual bool SetValue48(uint32_t value);
	virtual bool SetValue4C(uint32_t value);
	virtual bool SetFlag50(bool value);
	virtual bool SetValue54(uint32_t value);
	virtual bool SetValue58(uint32_t value);
	virtual bool SetType(int32_t value);
	virtual bool SetFlag60(bool value);

protected:
	uint32_t refCount;                    // +0x04
	uint32_t value08;                     // +0x08
	cRZString name;                       // +0x0C
	bool flag20;                          // +0x20
	uint32_t value24;                     // +0x24
	uint32_t value28;                     // +0x28
	uint32_t value2C;                     // +0x2C
	bool flag30;                          // +0x30
	bool flag31;                          // +0x31
	uint32_t value34;                     // +0x34
	uint32_t value38;                     // +0x38
	uint32_t value3C;                     // +0x3C
	int32_t chance;                       // +0x40
	bool flag44;                          // +0x44
	uint32_t value48;                     // +0x48
	uint32_t value4C;                     // +0x4C
	bool flag50;                          // +0x50
	uint32_t value54;                     // +0x54
	uint32_t value58;                     // +0x58
	int32_t type;                         // +0x5C
	bool flag60;                          // +0x60
	std::list<cBDDA72DDPos> linked;       // +0x64
};

#pragma code_seg(".text$00945DCC")
cClass7DD9C9F2::cClass7DD9C9F2()
	: refCount(0), value08(0), flag20(false), value24(0x400), value28(0x200), value2C(0x200),
	  flag30(false), flag31(false), value34(0), value38(0), value3C(0), flag44(false),
	  value48(8), value4C(0), flag50(true), value54(0), value58(0), type(0), flag60(false)
{
}

#pragma code_seg(".text$00945FFC")
uint32_t cClass7DD9C9F2::Release()
{
	if (refCount <= 1)
	{
		delete this;
		return 0;
	}
	return --refCount;
}

#pragma code_seg(".text$00945E3B")
cRZString &cClass7DD9C9F2::GetName()
{
	return name;
}

#pragma code_seg(".text$00945E53")
bool cClass7DD9C9F2::SetName(const cIGZString &newName)
{
	static_cast<cIGZString &>(name) = newName;
	return true;
}

#pragma code_seg(".text$00945E47")
bool cClass7DD9C9F2::SetValue08(uint32_t value)
{
	value08 = value;
	return true;
}

#pragma code_seg(".text$00945E64")
bool cClass7DD9C9F2::SetFlag20(bool value)
{
	flag20 = value;
	return true;
}

#pragma code_seg(".text$00945E70")
bool cClass7DD9C9F2::SetValue24(uint32_t value)
{
	value24 = value;
	return true;
}

#pragma code_seg(".text$00945E7C")
bool cClass7DD9C9F2::SetValue2C(uint32_t value)
{
	value2C = value;
	return true;
}

#pragma code_seg(".text$00945E3F")
bool cClass7DD9C9F2::GetFlag30()
{
	return flag30;
}

#pragma code_seg(".text$00945E88")
bool cClass7DD9C9F2::SetFlag30(bool value)
{
	flag30 = value;
	return true;
}

#pragma code_seg(".text$00945E43")
bool cClass7DD9C9F2::GetFlag31()
{
	return flag31;
}

#pragma code_seg(".text$00945E94")
bool cClass7DD9C9F2::SetFlag31(bool value)
{
	flag31 = value;
	return true;
}

#pragma code_seg(".text$00945EA0")
bool cClass7DD9C9F2::SetValue34(uint32_t value)
{
	value34 = value;
	return true;
}

#pragma code_seg(".text$00945EAC")
bool cClass7DD9C9F2::SetValue38(uint32_t value)
{
	value38 = value;
	return true;
}

#pragma code_seg(".text$00945EB8")
bool cClass7DD9C9F2::SetValue3C(uint32_t value)
{
	value3C = value;
	return true;
}

#pragma code_seg(".text$00945EC4")
bool cClass7DD9C9F2::SetFlag44(bool value)
{
	flag44 = value;
	return true;
}

#pragma code_seg(".text$00945ED0")
bool cClass7DD9C9F2::SetValue48(uint32_t value)
{
	value48 = value;
	return true;
}

#pragma code_seg(".text$00945EDC")
bool cClass7DD9C9F2::SetValue4C(uint32_t value)
{
	value4C = value;
	return true;
}

#pragma code_seg(".text$00945EE8")
bool cClass7DD9C9F2::SetFlag50(bool value)
{
	flag50 = value;
	return true;
}

#pragma code_seg(".text$00945EF4")
bool cClass7DD9C9F2::SetValue54(uint32_t value)
{
	value54 = value;
	return true;
}

#pragma code_seg(".text$00945F00")
bool cClass7DD9C9F2::SetValue58(uint32_t value)
{
	value58 = value;
	return true;
}

#pragma code_seg(".text$00945F0C")
bool cClass7DD9C9F2::SetType(int32_t value)
{
	type = value;
	return true;
}

#pragma code_seg(".text$00945F18")
bool cClass7DD9C9F2::SetFlag60(bool value)
{
	flag60 = value;
	return true;
}

#pragma code_seg(".text$0094578A")
bool cClass7DD9C9F2::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 1)
		*outPtr = this;
	else if (iid == 0x1DD9C9DE)
		*outPtr = this;
	else
		return false;
	AddRef();
	return true;
}
