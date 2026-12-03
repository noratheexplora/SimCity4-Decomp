// Scanline seed fill (Heckbert) of a software surface: the segment stack is a std::list of
// {y, xl, xr, dy}; this is its out-of-line push (0x8D9930, called by the per-pixel-size
// workers). Names inferred.
#include <list>
typedef int i32;

struct sSeg
{
	i32 y, xl, xr, dy;
};

struct tSegList : std::list<sSeg>
{
	void PushSeg(i32 y, i32 xl, i32 xr, i32 dy);   // 0x008D9930
};

#pragma code_seg(".text$008D9930")
void tSegList::PushSeg(i32 y, i32 xl, i32 xr, i32 dy)
{
	push_back();
	sSeg &s = back();
	s.y = y;
	s.xl = xl;
	s.xr = xr;
	s.dy = dy;
}
#pragma code_seg()
