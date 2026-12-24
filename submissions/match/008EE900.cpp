// flags: o2
// MMX pxor register, register emitter; a register combined with itself reads nothing.
// Declarations as in SWJit_jit24.cpp (names inferred).
#include <deque>
#include <string.h>
typedef unsigned char u8;
typedef unsigned int u32;

struct sCell { u8 v; sCell &operator=(const sCell &o) { v = o.v; return *this; } sCell &operator=(u8 b) { v = b; return *this; } };
struct sInst
{
	u32 len;
	u32 id;
	sCell code[16];
	u32 x0, x1, x2, x3;
	void Reset() { len = 0; id++; }
};

class cAsm
{
public:
	u32 pad0, pad1;
	sInst cur;
	std::deque<sInst> q;
	// the 18 integrated register, register emitters (SWJit_jit24.cpp) write this byte the same way
	// and stay byte-identical with this helper (name inferred)
	void PutModRM(int reg, int rm) { Put(((reg - 8) << 3) + rm); }
	void Put(u8 b) { sInst *c = &cur; c->code[c->len] = b; c->len++; }
	void Mmx0FEF_8EE900(int a, int b);  // 0x008EE900
};

#pragma code_seg(".text$008EE900")
void cAsm::Mmx0FEF_8EE900(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0xef);
	PutModRM(a, b);
	cur.x0 = 0;
	cur.x3 = 1;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	if (b == a)
	{
		rd = 0;
		wr = 0x100 << a;
		q.push_back(cur);
	}
	else
	{
		rd = (0x100 << b) | (0x100 << a);
		wr = 0x100 << a;
		q.push_back(cur);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
