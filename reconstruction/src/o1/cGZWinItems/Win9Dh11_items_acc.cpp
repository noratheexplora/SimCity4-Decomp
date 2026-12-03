// flags: o1
// Small accessor slots of cGZWinItems (names from the framework's class, bodies
// as the original's vtable entries). Plain C++ only.
#include <stddef.h>
typedef int int32_t;
typedef unsigned int uint32_t;

class cIGZUnknown;
class IH11Pad14
{
public:
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
	virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
	virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
	virtual void p12(); virtual void p13();
	virtual void Call(void *a);
};

class IH11PadRet14
{
public:
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
	virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
	virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
	virtual void p12(); virtual void p13();
	virtual uint32_t Call();
};


#define H11_AT(T, off) (*reinterpret_cast<T *>(reinterpret_cast<char *>(this) + (off)))

class cGZWinItems
{
public:
	virtual float S04();
	virtual int32_t S19();
	virtual void S20(int32_t v);
	virtual int32_t S24();
	virtual int32_t S25();
	virtual int32_t S27();
	virtual bool S23();
	virtual bool S33(void *p);
	virtual uint32_t S32();
	virtual float GetF160();
	virtual float GetF164();
	virtual void SetI15C(int32_t v);
};

class cStmWavC
{
public:
	virtual int32_t v24();
};

class cClassFA3562FB
{
public:
	virtual cIGZUnknown *GetRef5C();
};

#pragma code_seg(".text$009D40BE")
float cGZWinItems::S04()
{
	return *reinterpret_cast<float *>(0xAE3330);
}
#pragma code_seg(".text$009D4185")
int32_t cGZWinItems::S19()
{
	return H11_AT(int32_t, 0x98);
}
#pragma code_seg(".text$009D418C")
void cGZWinItems::S20(int32_t v)
{
	H11_AT(int32_t, 0x98) = v;
}
#pragma code_seg(".text$009D4199")
int32_t cGZWinItems::S24()
{
	return H11_AT(int32_t, 0x60);
}
#pragma code_seg(".text$009D419D")
int32_t cGZWinItems::S25()
{
	return H11_AT(int32_t, 0x64);
}
#pragma code_seg(".text$009D41A5")
int32_t cGZWinItems::S27()
{
	return H11_AT(int32_t, 0x54);
}
#pragma code_seg(".text$009D41A9")
int32_t cStmWavC::v24()
{
	return H11_AT(int32_t, 0x58);
}
#pragma code_seg(".text$009D41AD")
cIGZUnknown *cClassFA3562FB::GetRef5C()
{
	return H11_AT(cIGZUnknown *, 0x5c);
}
#pragma code_seg(".text$009D41B1")
bool cGZWinItems::S33(void *p)
{
	reinterpret_cast<IH11Pad14 *>(p)->Call(reinterpret_cast<char *>(this) + 0x1c);
	return true;
}
#pragma code_seg(".text$009D41C5")
uint32_t cGZWinItems::S32()
{
	return reinterpret_cast<IH11PadRet14 *>(reinterpret_cast<char *>(this) + 0x1c)->Call();
}
#pragma code_seg(".text$009D449C")
bool cGZWinItems::S23()
{
	return H11_AT(bool, 0x70);
}
#pragma code_seg(".text$009D44A0")
float cGZWinItems::GetF160()
{
	return H11_AT(float, 0x88);
}
#pragma code_seg(".text$009D44A7")
float cGZWinItems::GetF164()
{
	return H11_AT(float, 0x8c);
}
#pragma code_seg(".text$009D44AE")
void cGZWinItems::SetI15C(int32_t v)
{
	H11_AT(int32_t, 0x84) = v;
}
#pragma code_seg()
