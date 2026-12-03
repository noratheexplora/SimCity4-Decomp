// f49: software rasterizer JIT assembler, MMX/SSE emitters H, near misses (names inferred)
#include <deque>
#include <string.h>
typedef unsigned char u8;
typedef unsigned int u32;

struct sCell { u8 v; sCell &operator=(const sCell &o) { v = o.v; return *this; } sCell &operator=(u8 b) { v = b; return *this; } };
struct sEnc
{
	u32 mask;
	u8 n;
	u8 modrm;
	u8 bytes[10];
};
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
	u32 pad0;
	u8 *out;
	sInst cur;
	std::deque<sInst> q;
	void Put(u8 b) { sInst *c = &cur; c->code[c->len] = b; c->len++; }
	void Flush();                                       // 0x008ECCA0
	void WriteOut()
	{
		u8 *p = out;
		for (int i = 0; i < (int)cur.len; i++)
			*p++ = cur.code[i].v;
		out = p;
	}
	void Put32(u32 v)
	{
		sInst *c = &cur;
		c->code[c->len] = (u8)v;
		c->code[c->len + 1] = (u8)(v >> 8);
		c->code[c->len + 2] = (u8)(v >> 16);
		c->code[c->len + 3] = (u8)(v >> 24);
		c->len += 4;
	}
	void EmitOp(u8 op, u8 reg, const sEnc *e);          // 0x008EC190
	void MmxPshufw(int a, int b, u8 imm);  // 0x008EFD70
	void Prefetch(const sEnc *e, u8 hint);  // 0x008EFE30
	void MmxMaskmovq(int a, int b);  // 0x008EFEC0
};

#pragma code_seg(".text$008EFD70")
void cAsm::MmxPshufw(int a, int b, u8 imm)
{
	cur.Reset();
	Put(0xf);
	Put(0x70);
	Put(((a - 8) << 3) + b);
	Put(imm);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	
	rd = 0x100 << b;
	wr = 0x100 << a;
	{ sInst &t = cur; q.push_back(t); }
}
#pragma code_seg()
