// flags: o1
// f36: ctor/dtor with vptr stores (raw stores).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define VF(t, o) (*(volatile t *)((char *)this + (o)))

class IQI
{
public:
	virtual bool QI(uint32_t, void **) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

struct Obj
{
	Obj *f996271();
	void f99AF6E();
	void ctorBase();
	void BaseShutdownD();
	void dtor99A667();
	void dtorWin();
};

#pragma code_seg(".text$00996271")
Obj *Obj::f996271()
{
	ctorBase();
	volatile uint32_t *q = &VF(uint32_t, 0x90);
	*q = 0xadc060;
	FLD(uint32_t, 0x94) = 0;
	FLD(uint32_t, 0x98) = 0;
	FLD(uint32_t, 0) = 0xadc018;
	FLD(uint32_t, 4) = 0xadbfe0;
	FLD(uint32_t, 8) = 0xadbfc8;
	*q = 0xadbfb8;
	*(Obj **)0xbac004 = this;
	return this;
}
#pragma code_seg(".text$0099AF6E")
void Obj::f99AF6E()
{
	FLD(uint32_t, 0) = 0xadc678;
	FLD(uint32_t, 0xd8) = 0xadc5f8;
	BaseShutdownD();
	((Obj *)&FLD(char, 0x11c))->dtor99A667();
	if (FLD(IQI *, 0x118)) FLD(IQI *, 0x118)->Release();
	dtorWin();
}
#pragma code_seg()
