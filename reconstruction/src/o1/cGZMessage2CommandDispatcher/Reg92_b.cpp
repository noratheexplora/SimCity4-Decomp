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
#pragma code_seg(".text$00929C91")
cSixF83 *cSixF83::Del(unsigned f)
{
	Dtor();
	if (f & 1)
		RZFreeF83(this);
	return this;
}
#pragma code_seg()
