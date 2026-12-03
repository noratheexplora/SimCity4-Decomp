//@@block 00584A80
#include <list>
#include <vector>
#include <hash_map>
#include "cRZUnknown.h"
class cISC4NetworkOccupant_00584A80;
class cIB0b_1291_00584A80_00584A80
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
};
class __declspec(novtable) cIB2_1291_00584A80_00584A80 : public cIGZUnknown
{
public:
	virtual void u0_00584A80() = 0;
};
struct N1291_00584A80_00584A80 { int a[20]; };
struct Sim1291_00584A80_00584A80 { Sim1291_00584A80_00584A80(); int a[8]; };
class cIGZFloatSrc_00584A80 { public: virtual void s0_00584A80(); virtual void s1(); virtual void s2(); virtual void s3_00584A80(); virtual void s4_00584A80(); virtual void s5_00584A80(); virtual float Get(); };
extern cIGZFloatSrc_00584A80 *DAT_00b43cf8_00584A80;
class G1291_00584A80_00584A80 : public cIB0b_1291_00584A80_00584A80, public cRZUnknown, public cIB2_1291_00584A80_00584A80
{
public:
	G1291_00584A80_00584A80();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void t3();
	virtual void t4_00584A80();
	virtual void u0_00584A80();
	virtual ~G1291_00584A80_00584A80();
	std::list<N1291_00584A80_00584A80> list10;                                          // +0x10
	std::hash_map<unsigned long, std::vector<cISC4NetworkOccupant_00584A80 *> > map14;  // +0x14
	float rcp;        // +0x28
	float scale;      // +0x2c
	int a30_00584A80;          // +0x30
	Sim1291_00584A80_00584A80 sim;   // +0x34
};
#pragma code_seg(".text$00584A80")
G1291_00584A80_00584A80::G1291_00584A80_00584A80() : a30_00584A80(0)
{
	scale = DAT_00b43cf8_00584A80->Get() * 4.0f;
	rcp = 1.0f / scale;
}
#pragma code_seg()



