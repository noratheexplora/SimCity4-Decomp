//@@block 0080CC50
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
extern int g331_0080CC50;
struct __declspec(novtable) I331a_0080CC50 { virtual void a0_0080CC50() = 0; };
struct __declspec(novtable) I331b_0080CC50 { virtual void b0_0080CC50() = 0; };
struct U331_0080CC50 : I331a_0080CC50 {
	U331_0080CC50() {}
	virtual void a0_0080CC50();
};
struct X331_0080CC50 : I331b_0080CC50 {
	X331_0080CC50() {}
	virtual void b0_0080CC50();
};
struct __declspec(novtable) J331a_0080CC50 { virtual void c0_0080CC50() = 0; char d[0x10]; };
struct __declspec(novtable) J331b_0080CC50 { virtual void e0_0080CC50() = 0; int d; };
struct W331_0080CC50 : J331a_0080CC50, J331b_0080CC50 {
	W331_0080CC50();
	virtual void c0_0080CC50();
	virtual void e0_0080CC50();
};
struct C331_0080CC50 : U331_0080CC50, X331_0080CC50, W331_0080CC50 {
	C331_0080CC50();
	virtual void a0_0080CC50();
	virtual void b0_0080CC50();
	virtual void c0_0080CC50();
	virtual void e0_0080CC50();
	int m24_0080CC50;
	char m28_0080CC50;
	int m2c_0080CC50;
	int m30_0080CC50;
	int m34_0080CC50;
	int m38_0080CC50;
	cRZString s3c;
	cRZString s50;
	int m64_0080CC50;
	int m68_0080CC50;
	int m6c;
	int m70_0080CC50;
	int m74_0080CC50;
	int m78_0080CC50;
	int m7c_0080CC50;
	int m80_0080CC50;
	int m84_0080CC50;
	int m88_0080CC50;
	int m8c_0080CC50;
	char m90_0080CC50;
	char m91_0080CC50;
	char m92_0080CC50;
	char m93_0080CC50;
	int m94;
	int m98_0080CC50;
	int m9c_0080CC50;
};
#pragma code_seg(".text$0080CC50")
C331_0080CC50::C331_0080CC50()
	: m24_0080CC50(0), m28_0080CC50(0), m2c_0080CC50(0), m30_0080CC50(0), m34_0080CC50(0), m38_0080CC50(0),
	  m64_0080CC50(0), m68_0080CC50(g331_0080CC50),
	  m70_0080CC50(0), m74_0080CC50(0), m78_0080CC50(0), m7c_0080CC50(0), m80_0080CC50(0), m84_0080CC50(0), m88_0080CC50(0), m8c_0080CC50(0),
	  m90_0080CC50(0), m91_0080CC50(0), m92_0080CC50(0), m93_0080CC50(0), m98_0080CC50(0), m9c_0080CC50(0)
{
}
#pragma code_seg()



