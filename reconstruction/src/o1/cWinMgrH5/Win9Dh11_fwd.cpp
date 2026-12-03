// flags: o1
// Forwarding slots of small framework classes (class names inferred). Plain C++;
// the calls through another object's vtable go through pad classes whose slot
// index matches the original's call.
#include <stddef.h>

typedef unsigned int uint32_t;
#define H11_AT(T, off) (*reinterpret_cast<T *>(reinterpret_cast<char *>(this) + (off)))

class IH11PadBool9
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void p4();
	virtual void p5();
	virtual void p6();
	virtual void p7();
	virtual void p8();
	virtual bool F(uint32_t a);
};

class IH11Pad55
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void p4();
	virtual void p5();
	virtual void p6();
	virtual void p7();
	virtual void p8();
	virtual void p9();
	virtual void p10();
	virtual void p11();
	virtual void p12();
	virtual void p13();
	virtual void p14();
	virtual void p15();
	virtual void p16();
	virtual void p17();
	virtual void p18();
	virtual void p19();
	virtual void p20();
	virtual void p21();
	virtual void p22();
	virtual void p23();
	virtual void p24();
	virtual void p25();
	virtual void p26();
	virtual void p27();
	virtual void p28();
	virtual void p29();
	virtual void p30();
	virtual void p31();
	virtual void p32();
	virtual void p33();
	virtual void p34();
	virtual void p35();
	virtual void p36();
	virtual void p37();
	virtual void p38();
	virtual void p39();
	virtual void p40();
	virtual void p41();
	virtual void p42();
	virtual void p43();
	virtual void p44();
	virtual void p45();
	virtual void p46();
	virtual void p47();
	virtual void p48();
	virtual void p49();
	virtual void p50();
	virtual void p51();
	virtual void p52();
	virtual void p53();
	virtual void p54();
	virtual void Call(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
};

class IH11PadRet18
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void p4();
	virtual void p5();
	virtual void p6();
	virtual void p7();
	virtual void p8();
	virtual void p9();
	virtual void p10();
	virtual void p11();
	virtual void p12();
	virtual void p13();
	virtual void p14();
	virtual void p15();
	virtual void p16();
	virtual void p17();
	virtual uint32_t Call();
};

class cGZWin
{
public:
	virtual void Slot054(void *p);   // 0x009D7D97
};

extern "C" __declspec(dllimport) int __stdcall ShowCursor(int show);   // __imp__ShowCursor@4 (0xA80520)

class cWinMgrH5
{
public:
	void Show9DA82A(uint32_t show);   // 0x009DA82A
	uint32_t Get1D4();               // 0x009DA848
	uint32_t Fwd9DA98D();            // 0x009DA98D
protected:
	void Sub9DB72D(uint32_t v);      // 0x009DB72D
	char p000[0x1D4];
	uint32_t server1D4;              // +0x1D4
};

#pragma code_seg(".text$009D7D97")
void cGZWin::Slot054(void *p)
{
	uint32_t *a = (uint32_t *)p;
	reinterpret_cast<IH11Pad55 *>(this)->Call(a[0], a[1], a[2], a[3]);
}
#pragma code_seg(".text$009DA82A")
void cWinMgrH5::Show9DA82A(uint32_t show)
{
	ShowCursor((int)(unsigned char)show);
	Sub9DB72D(show);
}
#pragma code_seg(".text$009DA848")
uint32_t cWinMgrH5::Get1D4()
{
	return server1D4;
}
#pragma code_seg(".text$009DA98D")
uint32_t cWinMgrH5::Fwd9DA98D()
{
	if (H11_AT(void *, 0x1d4) != 0)
		return reinterpret_cast<IH11PadRet18 *>(H11_AT(void *, 0x1d4))->Call();
	return 0;
}
#pragma code_seg()
