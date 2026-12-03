//@@block 00813D70
extern void *__cdecl FUN_0090cf54(unsigned n);
extern void *__cdecl FUN_005e55e0(unsigned n);
#include <string>
#include <list>
struct cRZStr_00813D70 : public std::string {
	virtual ~cRZStr_00813D70() {}
	unsigned rc;
	cRZStr_00813D70() : rc(0) {}
};
struct E_00813D70 { int a[15]; };
struct cRZThread_00813D70 { cRZThread_00813D70(); int x[2]; };
struct cRZCriticalSection_00813D70 { cRZCriticalSection_00813D70(); int x[2]; };
struct O_00813D70 { O_00813D70(); int x[9]; };
struct C_00813D70 {
	int f4; bool f8; int fc, f10, f14, f18;
	cRZStr_00813D70 s1c; std::list<E_00813D70> l30; O_00813D70 *f34;
	cRZThread_00813D70 s38; cRZCriticalSection_00813D70 s40; int f48;
	C_00813D70();
	virtual void v0();
};
#pragma code_seg(".text$00813D70")
C_00813D70::C_00813D70() : f4(0), f8(false), fc(0), f10(0), f14(0), f18(0xf), f34(0), f48(0)
{
	f34 = new O_00813D70;
}
#pragma code_seg()






