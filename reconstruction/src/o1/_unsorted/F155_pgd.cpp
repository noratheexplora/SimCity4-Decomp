// flags: o1
// Scalar deleting destructor of std::pair<const u32, std::vector<u32> >
// (0x0092ABCC, called with flag 0 from the map's _M_erase and clear): the
// vector destructor is the out-of-line instance at 0x0092AA36.
typedef unsigned int u32;
#include <new>
struct f155VU
{
	u32 a, b, c;
	~f155VU();   // 0x0092AA36
};
struct f155PVU
{
	u32 first;
	f155VU second;
	void *Del(u32 flags);
};
#pragma code_seg(".text$0092ABCC")
void *f155PVU::Del(u32 flags)
{
	second.~f155VU();
	if (flags & 1)
		operator delete(this);
	return this;
}
#pragma code_seg()
