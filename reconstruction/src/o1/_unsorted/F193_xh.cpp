// flags: o1
// XH (name inferred): a value, a vector of ints and a trailing value; the copy constructor.
#include <vector>
typedef unsigned int uint32_t;
struct XH
{
	XH() {}
	XH(const XH &o);   // 0x8FEF6A
	uint32_t a;
	std::vector<uint32_t> v;
	uint32_t c;
};

#pragma code_seg(".text$008FEF6A")
XH::XH(const XH &o) : a(o.a), v(o.v), c(o.c)
{
}
#pragma code_seg()
