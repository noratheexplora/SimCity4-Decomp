// flags: o1
// Small methods of a reference-counted object with a secondary base (inferred names).
#include "gzcom.h"

class cSecondBase
{
public:
	virtual void b0();
};

class cObjA : public cIGZUnknown, public cSecondBase
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual void s10();
	virtual void s11();
	virtual void s12();
	virtual void s13();
	virtual void s14();
	virtual void s15();
	virtual void s16();
	virtual void s17();
	virtual void s18();
	virtual void s19();
	virtual void s20();
	virtual void s21();
	virtual void s22();
	virtual void s23();
	virtual void Close(bool flag);   // slot 24 (+0x60)

	void Destroy();                  // 0x00893D68
	bool Set20(uint32_t v);          // 0x00893D7B
	void Set14(uint32_t v);          // 0x00893D87
	void SetObj(cIGZUnknown *o);     // 0x00893D91
	uint32_t ReleaseRef();           // 0x00893DD7

	uint32_t pad08;
	uint32_t refCount;               // +0x0C
	uint32_t pad10;
	uint32_t v14;
	uint32_t pad18[2];
	uint32_t v20;
	cIGZUnknown *obj;                // +0x24
};

#pragma code_seg(".text$00893D2C")
bool cObjA::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 1:
	case 0x673960:
		*out = this;
		break;
	case 0x287FB697:
		*out = (cSecondBase *)this;
		break;
	default:
		return false;
	}
	AddRef();
	return true;
}

#pragma code_seg(".text$00893D68")
void cObjA::Destroy()
{
	s4();
	Close(true);
}

#pragma code_seg(".text$00893D7B")
bool cObjA::Set20(uint32_t v)
{
	v20 = v;
	return true;
}

#pragma code_seg(".text$00893D87")
void cObjA::Set14(uint32_t v)
{
	v14 = v;
}

#pragma code_seg(".text$00893D91")
void cObjA::SetObj(cIGZUnknown *o)
{
	if (o)
		o->AddRef();
	if (obj)
		obj->Release();
	obj = o;
}

#pragma code_seg(".text$00893DD7")
uint32_t cObjA::ReleaseRef()
{
	if (refCount > 1)
		return --refCount;
	Destroy();
	return 0;
}

#pragma code_seg(".text$00893DB8")
char *RZFillN(char *first, int n, const char *value)
{
	for (; n > 0; --n, ++first)
		*first = *value;
	return first;
}
#pragma code_seg()
