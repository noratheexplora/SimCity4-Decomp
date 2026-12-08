// Code-page pool of the software rasterizer's JIT (names inferred): carves one executable
// allocation into fixed-size blocks and keeps them on a free list.
#include <deque>
#include <new>
typedef unsigned char u8;
typedef unsigned int u32;

struct s12 { void *p; u32 a, b; };

extern "C" __declspec(dllimport) void *__stdcall VirtualAlloc(void *, u32, u32, u32);

class cPoolBase
{
public:
	u32 f0;
	u32 f4, f8, fc, f10;
	cPoolBase(int n) : f4(0), f8(0), fc(0), f10(0) { Init829BC0(n); }
	void Init829BC0(int n);                // 0x00829BC0
};

class cJitPool : public cPoolBase
{
public:
	std::deque<s12> d;
	u8 *base;
	u32 f40;
	int stride;
	int count;
	u32 f4c, f50, f54, f58;
	cJitPool(int w, int h);                // 0x008EC050
};

#pragma code_seg(".text$008EC050")
cJitPool::cJitPool(int w, int h) : cPoolBase(0x64)
{
	int s = (w + 0x1f) & ~0x1f;
	int total = (s * h + 0xfff) & ~0xfff;
	f40 = 0;
	stride = s;
	f50 = 0;
	f54 = 0;
	f58 = 0;
	count = total / s;
	base = (u8 *)VirtualAlloc(0, total / s * s, 0x1000, 0x40);
	for (w = 0; w < count; w++)
	{
		s12 e;
		e.p = base + stride * w;
		e.a = 0;
		d.push_back(e);
	}
}
#pragma code_seg()
