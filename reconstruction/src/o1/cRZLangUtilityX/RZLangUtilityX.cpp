// flags: o1
// The framework class at vtable 0x00AC5488 (secondary 0x00AC5454 at +4), named
// cRZLanguageUtility in the brief (inferred; layout from the constructor).
#include <vector>
#include "cRZString.h"


struct M28 { M28(); ~M28(); char d[12]; };   // ctor 0x4DE7B0, dtor 0x4DE760
struct M34 { M34(); ~M34(); char d[12]; };   // ctor 0x671890, dtor 0x4B6400
struct M40 { M40(); ~M40(); char d[12]; };   // ctor 0x89505A, dtor 0x894DC7
struct M4C { M4C(); ~M4C(); char d[12]; };   // ctor 0x895073, dtor 0x894DDE
struct sRange { int lo, hi; };
struct sRangeEntry
{
	uint32_t vptrSlot;      // (a cRZString copy whose destructor drops the vptr store)
	std::string name;
	uint32_t refCount;
	sRange range;
	sRangeEntry(const cRZString &s, const sRange &r);   // 0x00894585
};
struct sInsertResult { void *it; bool inserted; };
struct M64
{
	M64();
	~M64();
	void InsertName(const cRZString &s);                 // 0x00894E0C
	void Insert(sInsertResult *result, const sRangeEntry &e);   // 0x008950A5
	char d[12];
};   // ctor 0x89508C, dtor 0x894DF5
typedef std::vector<cRZString> StrList;
struct cStrCopyB { void *vt; std::string s; uint32_t rc; cStrCopyB(const cIGZString &src); ~cStrCopyB() {} };   // 0x0040AE00

extern const char *gLangStr1;   // 0x00B13434
extern const char *gLangStr2;   // 0x00B13438
extern const char *gLangStr3;   // 0x00B1343C
extern const char *gLangStr4;   // 0x00B13440
int __cdecl Fn940DA8();

class cLangBaseB
{
public:
	virtual void b0();
	virtual void b1();
	virtual void b2();
	virtual void b3();
	virtual void b4();
	virtual uint32_t b5();
	virtual void b6();
	virtual void b7();
	cLangBaseB() {}
};

class sObj
{
public:
	virtual void o0();
	virtual void o1();
	virtual void o2();
	virtual void o3();
	virtual void o4();
	virtual void o5();
	virtual void o6();
	virtual void o7();
	virtual void o8();
	virtual void o9();
	virtual void o10();
	virtual void o11();
	virtual void o12();
	virtual void o13();
	virtual void SetFlags(uint32_t a, uint32_t b);
};

class cLangIfaceA
{
public:
	virtual void a0() = 0;
	virtual void a1() = 0;
	virtual void a2() = 0;
	virtual void a3() = 0;
	virtual void a4() = 0;
	virtual void a5() = 0;
	virtual void a6() = 0;
	virtual void a7() = 0;
	virtual void a8(int lo, int hi, const cIGZString *name) = 0;
	virtual sObj *a9(uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5) = 0;
	virtual void a10() = 0;
	virtual sObj *a11(const cRZString &name, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p5) = 0;
	virtual void a12() = 0;
	virtual void a13() = 0;
	virtual void a14() = 0;
	virtual void a15() = 0;
	virtual void a16() = 0;
	virtual void a17() = 0;
	virtual void a18() = 0;
	virtual void a19() = 0;
	virtual void a20() = 0;
	virtual void a21() = 0;
	virtual void a22() = 0;
	virtual void a23() = 0;
};

class cRZLangUtilityX : public cLangIfaceA, public cLangBaseB
{
public:
	cRZLangUtilityX();                        // 0x00895268
	virtual void a0();
	virtual void a1();
	virtual void a2();
	virtual void a3();
	virtual void a4();
	virtual void a5();
	virtual void a6();
	virtual void a7();
	virtual void a8(int lo, int hi, const cIGZString *name);   // 0x008954CB
	virtual sObj *a9(uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5);   // 0x008942E3
	virtual void a10();
	virtual sObj *a11(const cRZString &name, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p5);
	virtual void a12();
	virtual void a13();
	virtual void a14();
	virtual void a15();
	virtual void a16();
	virtual void a17();
	virtual void a18();
	virtual void a19();
	virtual void a20();
	virtual void a21();
	virtual void a22();
	virtual void a23();
	virtual ~cRZLangUtilityX();               // 0x00894F2C (body)
	virtual void SetCountry(uint32_t country);  // 0x00894F6D (slot 4 of the +4 vtable)
	virtual uint32_t b5();                    // 0x00894F77

	uint8_t flag8;       // +8
	uint32_t country;    // +0xC
	uint32_t id;         // +0x10
	uint32_t f14, f18, f1c, f20, f24;
	M28 m28;
	M34 m34;
	M40 m40;
	M4C m4c;
	StrList l58;
	M64 m64;
};

#pragma code_seg(".text$008942E3")
sObj *cRZLangUtilityX::a9(uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5)
{

	sObj *o = a11(cRZString(), p1, p2, p3, p5);
	if (o)
		o->SetFlags(p4, 0x8000000);
	return o;
}

#pragma code_seg(".text$008954CB")
void cRZLangUtilityX::a8(int lo, int hi, const cIGZString *name)
{
	if (name)
	{
		if (lo >= hi)
		{
			m64.InsertName(cRZString(*name));
		}
		else
		{
			cStrCopyB s(*name);
			sRange r;
			r.lo = lo;
			r.hi = hi;
			sRangeEntry e((const cRZString &)s, r);
			m64.Insert((sInsertResult *)&r, e);
		}
	}
	else
	{
		f18 = lo;
		f1c = hi;
	}
}

#pragma code_seg(".text$00894F2C")
cRZLangUtilityX::~cRZLangUtilityX()
{
}

#pragma code_seg(".text$00894F6D")
void cRZLangUtilityX::SetCountry(uint32_t c)
{
	country = c;
}

#pragma code_seg(".text$00894F77")
uint32_t cRZLangUtilityX::b5()
{
	return 0xdbba0;
}

#pragma code_seg(".text$00895268")
cRZLangUtilityX::cRZLangUtilityX() : flag8(0), country(0), id(0x20673960), f14(0), f18(0), f1c(0), f20(0), f24(0)
{
	l58.push_back(cRZString(gLangStr1));
	l58.push_back(cRZString(gLangStr2));
	l58.push_back(cRZString(gLangStr3));
	l58.push_back(cRZString(gLangStr4));
	f20 = Fn940DA8();
}
#pragma code_seg()
