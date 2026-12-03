// flags: o1
// std::vector of 0x1C-byte records (scheduler entries) with the framework's
// out-of-line one-argument allocate (0x00933516).
#include <vector>
struct cRec1C { unsigned int a[7]; };
struct cRecAlloc : std::allocator<cRec1C>
{
	template <class U> struct rebind { typedef cRecAlloc other; };
	cRecAlloc() {}
	cRecAlloc(const cRecAlloc &) {}
	template <class U> cRecAlloc(const std::allocator<U> &) {}
	__declspec(noinline) cRec1C *allocate(unsigned int n);   // 0x00933516
};
void *__cdecl RZSTLAlloc(unsigned int n);   // 0x0090CF54
#pragma code_seg(".text$00933516")

cRec1C *cRecAlloc::allocate(unsigned int n)
{
	return n != 0 ? (cRec1C *)RZSTLAlloc(n * sizeof(cRec1C)) : 0;
}
#pragma code_seg()
template class std::vector<cRec1C, cRecAlloc>;
// @place 00933663 ?_M_insert_overflow@?$vector@UcRec1C@@UcRecAlloc@@@_STL@@IAEXPAUcRec1C@@ABU3@ABU__false_type@2@I_N@Z
