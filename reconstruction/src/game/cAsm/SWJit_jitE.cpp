// f49: software rasterizer JIT assembler, MMX movd emitters (names inferred)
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
	u32 pad0, pad1;
	sInst cur;
	std::deque<sInst> q;
	void Put(u8 b) { sInst *c = &cur; c->code[c->len] = b; c->len++; }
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
	void MovdFromMm(int r, int mm);  // 0x008EE270
	void MovdToMm(int mm, int r);  // 0x008EE320
	void MovdToMmMem(int r, const sEnc *e);  // 0x008EE3D0
	void Mmx0F6F_RR(int mm, int r);  // 0x008EE510
	void Mmx0F76_RR(int mm, int r);  // 0x008EFCC0
	void Mmx0F6F_RM(int r, const sEnc *e);  // 0x008EE5C0
};

#pragma code_seg(".text$008EE270")
void cAsm::MovdFromMm(int r, int mm)
{
	cur.Reset();
	Put(0xf);
	Put(0x7e);
	Put(((mm - 8) << 3) + r);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = 0x100 << mm;
	wr = 1 << r;
	q.push_back(cur);
}
#pragma code_seg(".text$008EE320")
void cAsm::MovdToMm(int mm, int r)
{
	cur.Reset();
	Put(0xf);
	Put(0x6e);
	Put(((mm - 8) << 3) + r);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = 1 << r;
	wr = 0x100 << mm;
	q.push_back(cur);
}
#pragma code_seg(".text$008EE3D0")
void cAsm::MovdToMmMem(int r, const sEnc *e)
{
	cur.Reset();
	Put(0xf);
	EmitOp(0x6e, (u8)(r << 3), e);
	u32 k = e->mask;
	cur.x3 = 1;
	cur.x0 = 1;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = k;
	wr = 0x100 << r;
	q.push_back(cur);
}
#pragma code_seg(".text$008EE510")
void cAsm::Mmx0F6F_RR(int mm, int r)
{
	cur.Reset();
	Put(0xf);
	Put(0x6f);
	Put(((mm - 8) << 3) + r);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = 0x100 << r;
	wr = 0x100 << mm;
	q.push_back(cur);
}
#pragma code_seg(".text$008EFCC0")
void cAsm::Mmx0F76_RR(int mm, int r)
{
	cur.Reset();
	Put(0xf);
	Put(0x76);
	Put(((mm - 8) << 3) + r);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = 0x100 << r;
	wr = 0x100 << mm;
	q.push_back(cur);
}
#pragma code_seg(".text$008EE5C0")
void cAsm::Mmx0F6F_RM(int r, const sEnc *e)
{
	cur.Reset();
	Put(0xf);
	EmitOp(0x6f, (u8)(r << 3), e);
	u32 k = e->mask;
	cur.x3 = 1;
	cur.x0 = 1;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = k;
	wr = 0x100 << r;
	q.push_back(cur);
}
#pragma code_seg()
