// flags: o1
// Raw-vtable objects 0xAD1708 / 0xAD1638 (0x929C2B-0x929C58, 0x92A514-0x92A71D).
#include "gzcom.h"

struct Base4F83 { void Ctor(); void Dtor(); };   // 0x009134D6, 0x009133AB
void __cdecl RZFree913409(void *p);               // 0x00913409
void __cdecl RZFreeF83(void *p);                  // 0x005E5620

struct cPairF83
{
	void *vt;
	char base[0x2C];     // +4
	cIGZUnknown *p30, *p34;
	cPairF83 *Ctor();            // 0x00929C2B
	void Dtor();                 // 0x009299F5
	cPairF83 *Del(unsigned f);   // 0x00929C58
};
#pragma code_seg(".text$00929C58")
cPairF83 *cPairF83::Del(unsigned f)
{
	Dtor();
	if (f & 1)
		RZFree913409(this);
	return this;
}

struct ListF83 { void Dtor(); };            // 0x00419140
struct AssignF83 { void Assign(void *p); }; // 0x004F20C0
struct cNode2F83 { cNode2F83 *Ctor(); };    // 0x0092A5B0
struct cHolderF83
{
	void *vt;
	unsigned f4;
	cIGZUnknown *p8;
	char list[4];      // +0xC
	unsigned f10, f14;
	cIGZUnknown *p18;
	cHolderF83 *Ctor();            // 0x0092A6C4
	void Dtor();                   // 0x0092A514
	cHolderF83 *Del(unsigned f);   // 0x0092A704
};
#pragma code_seg(".text$0092A704")
cHolderF83 *cHolderF83::Del(unsigned f)
{
	Dtor();
	if (f & 1)
		RZFreeF83(this);
	return this;
}
#pragma code_seg()
