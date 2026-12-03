// flags: o1
// vector<unsigned short> with the framework's own 16-bit allocator
// (names inferred): reserve and the allocate-and-copy helper.
#include "gzcom.h"

void __cdecl RZSTLFree(void *p);   // 0x0090CF63

struct cTag131 { };
unsigned short *__cdecl UCopy4622A0(unsigned short *first, unsigned short *last, unsigned short *result, const cTag131 &tag);   // 0x004622A0

struct cW16Alloc131
{
	unsigned short *Allocate(uint32_t n);   // 0x0049CAF0
};

struct sU16Vec2
{
	unsigned short *first;
	unsigned short *last;
	unsigned short *cap;      // +8 (the empty allocator shares this address)
	unsigned short *AllocCopy(uint32_t n, unsigned short *a, unsigned short *b);   // 0x00897FC2
	void Reserve(uint32_t n);                                                       // 0x008986E3
};

#pragma code_seg(".text$00897FC2")
unsigned short *sU16Vec2::AllocCopy(uint32_t n, unsigned short *a, unsigned short *b)
{
	unsigned short *p = ((cW16Alloc131 *)&cap)->Allocate(n);
	cTag131 tag;
	UCopy4622A0(a, b, p, tag);
	return p;
}

#pragma code_seg()
