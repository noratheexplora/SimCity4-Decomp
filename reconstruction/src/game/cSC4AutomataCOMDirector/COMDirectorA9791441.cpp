// A game COM director (director ID 0xA9791441; name not known) with thirty
// class factories. Several classes have their own operator new (pooled
// allocators at 0x0055B970, 0x00557290 and 0x00544890), and some constructors
// take a 0 and a zeroed three-value struct.
#include "GZCOMDirectorSupport.h"

cRZCOMDllDirector *RZGetCOMDllDirector();  // 0x0087B212

// (the user copy constructor makes the temporary in the factories below be
// built straight into the argument slot, sharing one zeroed register with the
// NULL test, as in the original)
struct sTriple
{
	sTriple() : a(0), b(0), c(0) {}
	sTriple(sTriple const &o) : a(o.a), b(o.b), c(o.c) {}
	uint32_t a, b, c;
};

class cClass4A1B664E_5207A0 : public cIGZUnknown
{
public:
	cClass4A1B664E_5207A0();   // 0x005207A0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0xB8 - 0x0 - 4];
};

class cClassA98F9D3B_55FB50 : public cBasePadding<8>, public cIGZUnknown
{
public:
	cClassA98F9D3B_55FB50();   // 0x0055FB50
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0xAE8 - 0x8 - 4];
};

class cClassC98F9D17_545500 : public cBasePadding<8>, public cIGZUnknown
{
public:
	cClassC98F9D17_545500();   // 0x00545500
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0xAE0 - 0x8 - 4];
};

class cClassC98F9D4A_4FBB40 : public cBasePadding<8>, public cIGZUnknown
{
public:
	cClassC98F9D4A_4FBB40();   // 0x004FBB40
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0xA9C - 0x8 - 4];
};

class cClassA98F9D28_574860 : public cBasePadding<8>, public cIGZUnknown
{
public:
	cClassA98F9D28_574860();   // 0x00574860
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0xAD4 - 0x8 - 4];
};

class cClass896E714A_5628F0 : public cIGZUnknown
{
public:
	static void *operator new(size_t size);   // 0x0055B970
	cClass896E714A_5628F0(uint32_t arg, sTriple values);   // 0x005628F0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x2B8 - 0x0 - 4];
};

class cClassAA222B83_5337E0 : public cIGZUnknown
{
public:
	cClassAA222B83_5337E0();   // 0x005337E0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x2E4 - 0x0 - 4];
};

class cClass4A222B98_544240 : public cIGZUnknown
{
public:
	cClass4A222B98_544240();   // 0x00544240
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x2DC - 0x0 - 4];
};

class cClass4A416254_55B150 : public cIGZUnknown
{
public:
	static void *operator new(size_t size);   // 0x00557290
	cClass4A416254_55B150(uint32_t arg, sTriple values);   // 0x0055B150
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x2C8 - 0x0 - 4];
};

class cClass8A41625A_55B2F0 : public cIGZUnknown
{
public:
	cClass8A41625A_55B2F0(uint32_t arg, sTriple values);   // 0x0055B2F0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x2FC - 0x0 - 4];
};

class cClass4A5B69ED_556DB0 : public cIGZUnknown
{
public:
	cClass4A5B69ED_556DB0(uint32_t arg, sTriple values);   // 0x00556DB0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x2E4 - 0x0 - 4];
};

class cClassEA863423_533BA0 : public cIGZUnknown
{
public:
	static void *operator new(size_t size);   // 0x0055B970
	cClassEA863423_533BA0();   // 0x00533BA0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x2B8 - 0x0 - 4];
};

class cClassAA9F4A3D_524360 : public cIGZUnknown
{
public:
	static void *operator new(size_t size);   // 0x0055B970
	cClassAA9F4A3D_524360();   // 0x00524360
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x2B8 - 0x0 - 4];
};

class cClassCBB32B0A_5244C0 : public cIGZUnknown
{
public:
	static void *operator new(size_t size);   // 0x0055B970
	cClassCBB32B0A_5244C0();   // 0x005244C0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x2B8 - 0x0 - 4];
};

class cClassEBE0DCAD_54CD90 : public cIGZUnknown
{
public:
	static void *operator new(size_t size);   // 0x0055B970
	cClassEBE0DCAD_54CD90();   // 0x0054CD90
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x37C - 0x0 - 4];
};

class cClass4C0DD224_53CEC0 : public cIGZUnknown
{
public:
	static void *operator new(size_t size);   // 0x0055B970
	cClass4C0DD224_53CEC0();   // 0x0053CEC0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x2C4 - 0x0 - 4];
};

class cClass6C1ACDE1_504F30 : public cIGZUnknown
{
public:
	cClass6C1ACDE1_504F30();   // 0x00504F30
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x2D8 - 0x0 - 4];
};

class cClass4C22AE53_53CBB0 : public cIGZUnknown
{
public:
	cClass4C22AE53_53CBB0();   // 0x0053CBB0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x2FC - 0x0 - 4];
};

class cClass896E75AF_545F20 : public cIGZUnknown
{
public:
	static void *operator new(size_t size);   // 0x00544890
	cClass896E75AF_545F20(uint32_t arg, sTriple values);   // 0x00545F20
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x270 - 0x0 - 4];
};

class cClassAA09DC28_546860 : public cIGZUnknown
{
public:
	static void *operator new(size_t size);   // 0x00544890
	cClassAA09DC28_546860(uint32_t arg, sTriple values);   // 0x00546860
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x274 - 0x0 - 4];
};

class cClass4A222E4D_54A2A0 : public cIGZUnknown
{
public:
	static void *operator new(size_t size);   // 0x00544890
	cClass4A222E4D_54A2A0(uint32_t arg);   // 0x0054A2A0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x2C4 - 0x0 - 4];
};

class cClass8A6E4FA4_547800 : public cIGZUnknown
{
public:
	static void *operator new(size_t size);   // 0x00544890
	cClass8A6E4FA4_547800(uint32_t arg);   // 0x00547800
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x27C - 0x0 - 4];
};

class cClassC96E75DC_4FAC60 : public cIGZUnknown
{
public:
	cClassC96E75DC_4FAC60();   // 0x004FAC60
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x1EC - 0x0 - 4];
};

class cClass8BA98EDA_53C6E0 : public cIGZUnknown
{
public:
	cClass8BA98EDA_53C6E0();   // 0x0053C6E0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x278 - 0x0 - 4];
};

class cClassCBEB4F62_4FCFE0 : public cIGZUnknown
{
public:
	cClassCBEB4F62_4FCFE0();   // 0x004FCFE0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x358 - 0x0 - 4];
};

class cClass096E75F5_56D9A0 : public cIGZUnknown
{
public:
	cClass096E75F5_56D9A0();   // 0x0056D9A0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0xDC8 - 0x0 - 4];
};

class cClassCA14CA03_51AA50 : public cIGZUnknown
{
public:
	cClassCA14CA03_51AA50();   // 0x0051AA50
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x80 - 0x0 - 4];
};

class cClass6A1628BA_5181F0 : public cIGZUnknown
{
public:
	cClass6A1628BA_5181F0();   // 0x005181F0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x6C - 0x0 - 4];
};

class cClass4A1628C5_5182B0 : public cIGZUnknown
{
public:
	cClass4A1628C5_5182B0();   // 0x005182B0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0xA0 - 0x0 - 4];
};

class cClass0BB14381_529FD0 : public cIGZUnknown
{
public:
	cClass0BB14381_529FD0();   // 0x00529FD0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0xB00 - 0x0 - 4];
};

// (near misses, still in the scaffold: see dec/near_miss_dira979.cpp)
cIGZUnknown *CreateClass896E714A();
cIGZUnknown *CreateClass4A416254();
cIGZUnknown *CreateClass8A41625A();
cIGZUnknown *CreateClass4A5B69ED();
cIGZUnknown *CreateClass896E75AF();
cIGZUnknown *CreateClassAA09DC28();

class cCOMDirectorA9791441 : public cRZCOMDllDirector
{
public:
	cCOMDirectorA9791441();
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$005145A0")
static cIGZUnknown *CreateClassA98F9D3B()
{
	return new cClassA98F9D3B_55FB50;
}

#pragma code_seg(".text$005145D0")
static cIGZUnknown *CreateClassC98F9D17()
{
	return new cClassC98F9D17_545500;
}

#pragma code_seg(".text$00514600")
static cIGZUnknown *CreateClassC98F9D4A()
{
	return new cClassC98F9D4A_4FBB40;
}

#pragma code_seg(".text$00514630")
static cIGZUnknown *CreateClassA98F9D28()
{
	return new cClassA98F9D28_574860;
}

#pragma code_seg(".text$00514660")
static cIGZUnknown *CreateClassAA222B83()
{
	return new cClassAA222B83_5337E0;
}

#pragma code_seg(".text$00514680")
static cIGZUnknown *CreateClass4A222B98()
{
	return new cClass4A222B98_544240;
}

#pragma code_seg(".text$005146A0")
static cIGZUnknown *CreateClassEA863423()
{
	return new cClassEA863423_533BA0;
}

#pragma code_seg(".text$005146C0")
static cIGZUnknown *CreateClassAA9F4A3D()
{
	return new cClassAA9F4A3D_524360;
}

#pragma code_seg(".text$005146E0")
static cIGZUnknown *CreateClassCBB32B0A()
{
	return new cClassCBB32B0A_5244C0;
}

#pragma code_seg(".text$00514700")
static cIGZUnknown *CreateClassEBE0DCAD()
{
	return new cClassEBE0DCAD_54CD90;
}

#pragma code_seg(".text$00514720")
static cIGZUnknown *CreateClass4C0DD224()
{
	return new cClass4C0DD224_53CEC0;
}

#pragma code_seg(".text$00514740")
static cIGZUnknown *CreateClass6C1ACDE1()
{
	return new cClass6C1ACDE1_504F30;
}

#pragma code_seg(".text$00514760")
static cIGZUnknown *CreateClass4C22AE53()
{
	return new cClass4C22AE53_53CBB0;
}

#pragma code_seg(".text$00514780")
static cIGZUnknown *CreateClass4A222E4D()
{
	return new cClass4A222E4D_54A2A0(0);
}

#pragma code_seg(".text$005147A0")
static cIGZUnknown *CreateClass8A6E4FA4()
{
	return new cClass8A6E4FA4_547800(0);
}

#pragma code_seg(".text$005147C0")
static cIGZUnknown *CreateClassC96E75DC()
{
	return new cClassC96E75DC_4FAC60;
}

#pragma code_seg(".text$005147E0")
static cIGZUnknown *CreateClass8BA98EDA()
{
	return new cClass8BA98EDA_53C6E0;
}

#pragma code_seg(".text$00514800")
static cIGZUnknown *CreateClassCBEB4F62()
{
	return new cClassCBEB4F62_4FCFE0;
}

#pragma code_seg(".text$00514820")
static cIGZUnknown *CreateClass096E75F5()
{
	return new cClass096E75F5_56D9A0;
}

#pragma code_seg(".text$00514840")
static cIGZUnknown *CreateClassCA14CA03()
{
	return new cClassCA14CA03_51AA50;
}

#pragma code_seg(".text$00514860")
static cIGZUnknown *CreateClass6A1628BA()
{
	return new cClass6A1628BA_5181F0;
}

#pragma code_seg(".text$00514880")
static cIGZUnknown *CreateClass4A1628C5()
{
	return new cClass4A1628C5_5182B0;
}

#pragma code_seg(".text$005148A0")
static cIGZUnknown *CreateClass4A1B664E()
{
	return new cClass4A1B664E_5207A0;
}

#pragma code_seg(".text$005148C0")
static cIGZUnknown *CreateClass0BB14381()
{
	return new cClass0BB14381_529FD0;
}

#pragma code_seg(".text$00514A00")
cCOMDirectorA9791441::cCOMDirectorA9791441()
{
	RZGetCOMDllDirector();
	AddCls(0x4A1B664E, CreateClass4A1B664E);
	AddCls(0xA98F9D3B, CreateClassA98F9D3B);
	AddCls(0xC98F9D17, CreateClassC98F9D17);
	AddCls(0xC98F9D4A, CreateClassC98F9D4A);
	AddCls(0xA98F9D28, CreateClassA98F9D28);
	AddCls(0x896E714A, CreateClass896E714A);
	AddCls(0xAA222B83, CreateClassAA222B83);
	AddCls(0x4A222B98, CreateClass4A222B98);
	AddCls(0x4A416254, CreateClass4A416254);
	AddCls(0x8A41625A, CreateClass8A41625A);
	AddCls(0x4A5B69ED, CreateClass4A5B69ED);
	AddCls(0xEA863423, CreateClassEA863423);
	AddCls(0xAA9F4A3D, CreateClassAA9F4A3D);
	AddCls(0xCBB32B0A, CreateClassCBB32B0A);
	AddCls(0xEBE0DCAD, CreateClassEBE0DCAD);
	AddCls(0x4C0DD224, CreateClass4C0DD224);
	AddCls(0x6C1ACDE1, CreateClass6C1ACDE1);
	AddCls(0x4C22AE53, CreateClass4C22AE53);
	AddCls(0x896E75AF, CreateClass896E75AF);
	AddCls(0xAA09DC28, CreateClassAA09DC28);
	AddCls(0x4A222E4D, CreateClass4A222E4D);
	AddCls(0x8A6E4FA4, CreateClass8A6E4FA4);
	AddCls(0xC96E75DC, CreateClassC96E75DC);
	AddCls(0x8BA98EDA, CreateClass8BA98EDA);
	AddCls(0xCBEB4F62, CreateClassCBEB4F62);
	AddCls(0x096E75F5, CreateClass096E75F5);
	AddCls(0xCA14CA03, CreateClassCA14CA03);
	AddCls(0x6A1628BA, CreateClass6A1628BA);
	AddCls(0x4A1628C5, CreateClass4A1628C5);
	AddCls(0x0BB14381, CreateClass0BB14381);
}

#pragma code_seg(".text$00514C20")
uint32_t cCOMDirectorA9791441::GetDirectorID() const
{
	return 0xA9791441;
}

#pragma code_seg(".text$00514C30")
cRZCOMDllDirector *GetCOMDirectorA9791441()
{
	static cCOMDirectorA9791441 sDirector;
	return &sDirector;
}

#pragma code_seg(".text$005148E0")
cIGZUnknown *CreateClass896E714A()
{
	return new cClass896E714A_5628F0(0, sTriple());
}

#pragma code_seg(".text$00514910")
cIGZUnknown *CreateClass4A416254()
{
	return new cClass4A416254_55B150(0, sTriple());
}

#pragma code_seg(".text$00514940")
cIGZUnknown *CreateClass8A41625A()
{
	return new cClass8A41625A_55B2F0(0, sTriple());
}

#pragma code_seg(".text$00514970")
cIGZUnknown *CreateClass4A5B69ED()
{
	return new cClass4A5B69ED_556DB0(0, sTriple());
}

#pragma code_seg(".text$005149A0")
cIGZUnknown *CreateClass896E75AF()
{
	return new cClass896E75AF_545F20(0, sTriple());
}

#pragma code_seg(".text$005149D0")
cIGZUnknown *CreateClassAA09DC28()
{
	return new cClassAA09DC28_546860(0, sTriple());
}


#pragma code_seg()
