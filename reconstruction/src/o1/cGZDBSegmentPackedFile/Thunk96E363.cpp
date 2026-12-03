// flags: o1
// 0x0096E363: converts a pointer to a secondary base into the primary one
// (null stays null) and calls the primary's virtual at 0xF8 (class not known;
// the shape follows cGZDBSegmentPackedFile's two bases).
#include <stddef.h>
typedef unsigned int uint32_t;
template<int N> struct Idx {};
template<int N> struct PadV : PadV<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct PadV<0> { virtual void f0() = 0; };
struct cPrimHost : PadV<61> { virtual void Slot62() = 0; };   // 62 (0xF8)
struct cSecHost { virtual void g0() = 0; };
struct cBothHost : cPrimHost, cSecHost {};

#pragma code_seg(".text$0096E363")
void __stdcall CallPrimarySlot62(cSecHost *p)
{
	static_cast<cBothHost *>(p)->Slot62();
}
#pragma code_seg()
