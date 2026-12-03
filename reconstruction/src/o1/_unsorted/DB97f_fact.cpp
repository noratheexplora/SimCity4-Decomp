// flags: o1
// Constructor 0x0097E214: a derived factory (inferred name cF104Fact) whose
// primary base is built by cGZPersistResourceFactory's constructor
// (0x0097564D); full virtual lists: primary vtable 0x00AD9838 (12 slots),
// interface vtable 0x00AD9828 (4 slots) at +0x10.
typedef unsigned int uint32_t;

class f104FactPrimary
{
public:
	f104FactPrimary();                 // 0x0097564D
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void P03();
	virtual void P04();
	virtual void P05();
	virtual void P06();
	virtual void P07();
	virtual void P08();
	virtual void P09();
	virtual void P10();
	virtual void P11();
	uint32_t refCount;                // +0x04
	uint32_t cs[2];                   // +0x08
};

class f104FactSecond
{
public:
	f104FactSecond() {}
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void S03();
};

class f104FactDerived : public f104FactPrimary, public f104FactSecond
{
public:
	f104FactDerived();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void P03();
	virtual void P04();
	virtual void P05();
	virtual void P06();
	virtual void P07();
	virtual void P08();
	virtual void P09();
	virtual void P10();
	virtual void P11();
	virtual void S03();
};

#pragma code_seg(".text$0097E214")
f104FactDerived::f104FactDerived()
{
}

#pragma code_seg()
