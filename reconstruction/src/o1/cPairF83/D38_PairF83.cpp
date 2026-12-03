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
#pragma code_seg(".text$009299F5")
void cPairF83::Dtor()
{
	void **v = (void **)this;
	*(void *volatile *)&v[0] = (void *)0xAD1638;
	*(void *volatile *)&v[1] = (void *)0xAD15A0;
	cIGZUnknown *a = *(cIGZUnknown *volatile *)&p34;
	if (a) a->Release();
	cIGZUnknown *b = *(cIGZUnknown *volatile *)&p30;
	if (b) b->Release();
	((Base4F83 *)base)->Dtor();
}
#pragma code_seg(".text$00929C2B")
cPairF83 *cPairF83::Ctor()
{
	void **v = (void **)this;
	Base4F83 *b = (Base4F83 *)base;
	v[0] = (void *)0xAD1590;
	b->Ctor();
	v[0] = (void *)0xAD1638;
	v[1] = (void *)0xAD15A0;
	{ cIGZUnknown **pp = &p30; *pp = 0; }
	{ cIGZUnknown **pp = &p34; *pp = 0; }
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
#pragma code_seg(".text$0092A514")
void cHolderF83::Dtor()
{
	*(void *volatile *)&vt = (void *)0xAD1708;
	cIGZUnknown *q = *(cIGZUnknown *volatile *)&p18;
	if (q) q->Release();
	((ListF83 *)list)->Dtor();
	cIGZUnknown *r = p8;
	if (r) r->Release();
}
#pragma code_seg(".text$0092A6C4")
cHolderF83 *cHolderF83::Ctor()
{
	vt = (void *)0xAD1708;
	f4 = 0; p8 = 0; *(unsigned *)list = 0; f10 = 0;
	{ unsigned *pf = (unsigned *)&f14; *pf = 0; }
	void *m = ::operator new(0x28);
	cNode2F83 *n = m ? ((cNode2F83 *)m)->Ctor() : 0;
	((AssignF83 *)&p18)->Assign(n);
	return this;
}
#pragma code_seg()
