// flags: o1
// Objects with raw vtable stores and the allocator singleton used by the vector<unsigned> instance at 0x92A2A6.
#include <algorithm>
#include "gzcom.h"

struct IAllocF83
{
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void *Alloc(unsigned n);     // slot 3
	virtual void Free(void *p);          // slot 4
};
struct AllocHolderF83 { AllocHolderF83(); ~AllocHolderF83(); IAllocF83 *p; };   // 0x00411840, 0x00411870
extern IAllocF83 *gAllocF83;   // 0x00B629E8

IAllocF83 *GetAllocF83();   // 0x00929BFF

#pragma code_seg(".text$00929BFF")
IAllocF83 *GetAllocF83()
{
	if (!gAllocF83)
	{
		AllocHolderF83 h;
		gAllocF83 = h.p;
	}
	return gAllocF83;
}

struct AllocProxyF83 { unsigned *Allocate(unsigned n); };
#pragma code_seg(".text$00929F67")
unsigned *AllocProxyF83::Allocate(unsigned n)
{
	return (unsigned *)GetAllocF83()->Alloc(n * 4);
}

unsigned *__cdecl UCopy407A50(unsigned *first, unsigned *last, unsigned *result);
unsigned *__cdecl FillN4186F0(unsigned *first, unsigned n, const unsigned &x);
struct true_type_f83 {};
inline void DeallocF83(unsigned *p) { GetAllocF83()->Free(p); }
struct UVecF83
{
	unsigned *start, *finish;
	AllocProxyF83 eos;
	void InsertOverflow(unsigned *pos, const unsigned &x, const true_type_f83 &, unsigned n, bool atend);
};
#pragma code_seg(".text$0092A2A6")
void UVecF83::InsertOverflow(unsigned *pos, const unsigned &x, const true_type_f83 &, unsigned n, bool atend)
{
	unsigned old_size = finish - start;
	unsigned len = old_size + std::max(old_size, n);
	AllocProxyF83 *a = &eos;
	unsigned *new_start = a->Allocate(len);
	unsigned *new_finish = UCopy407A50(start, pos, new_start);
	new_finish = FillN4186F0(new_finish, n, x);
	if (!atend)
		new_finish = UCopy407A50(pos, finish, new_finish);
	DeallocF83(start);
	finish = new_finish;
	unsigned *e = new_start + len;
	start = new_start;
	*(unsigned **)a = e;
}

// object of six words with five released interface pointers
struct cSixF83
{
	void *vt;
	unsigned f4;
	cIGZUnknown *p8, *pC, *p10, *p14, *p18;
	cSixF83 *Ctor();             // 0x00929C74
	void Dtor();                 // 0x00929A49
	cSixF83 *Del(unsigned f);    // 0x00929C91
};
void __cdecl RZFreeF83(void *p);   // 0x005E5620
#pragma code_seg(".text$00929C74")
cSixF83 *cSixF83::Ctor()
{
	vt = (void *)0xAD1644;
	f4 = 0; p8 = 0; pC = 0; p10 = 0; p14 = 0; p18 = 0;
	return this;
}
#pragma code_seg(".text$00929A49")
void cSixF83::Dtor()
{
	*(void *volatile *)&vt = (void *)0xAD1644;
	if (p18) p18->Release();
	if (p14) p14->Release();
	if (p10) p10->Release();
	if (pC) pC->Release();
	if (p8) p8->Release();
}
#pragma code_seg(".text$00929C91")
cSixF83 *cSixF83::Del(unsigned f)
{
	Dtor();
	if (f & 1)
		RZFreeF83(this);
	return this;
}
#pragma code_seg()
