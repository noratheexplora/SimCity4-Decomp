// f49: software rasterizer JIT assembler, integer emitters F (names inferred)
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
	void LoadZx16(int r, const sEnc *e);  // 0x008ED0B0
	void Mmx0F7E_Store(const sEnc *e, int r);  // 0x008EE470
	void Mmx0F7F_Store(const sEnc *e, int r);  // 0x008EE660
	void OpRM_3_8ED5E0(int r, const sEnc *e);  // 0x008ED5E0
	void OpRM_2b_8EDA40(int r, const sEnc *e);  // 0x008EDA40
};

#pragma code_seg(".text$008ED0B0")
void cAsm::LoadZx16(int r, const sEnc *e)
{
	cur.Reset();
	Put(0xf);
	EmitOp(0xb7, (u8)(r << 3), e);
	u32 k = e->mask;
	cur.x3 = 1;
	cur.x0 = 1;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	
	rd = k;
	wr = 1 << r;
	q.push_back(cur);
}
#pragma code_seg(".text$008EE470")
void cAsm::Mmx0F7E_Store(const sEnc *e, int r)
{
	cur.Reset();
	Put(0xf);
	EmitOp(0x7e, (u8)(r << 3), e);
	u32 k = e->mask;
	cur.x3 = 2;
	cur.x0 = 2;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	
	rd = (0x100 << r) | k;
	wr = 0;
	q.push_back(cur);
}
#pragma code_seg(".text$008EE660")
void cAsm::Mmx0F7F_Store(const sEnc *e, int r)
{
	cur.Reset();
	Put(0xf);
	EmitOp(0x7f, (u8)(r << 3), e);
	u32 k = e->mask;
	cur.x3 = 2;
	cur.x0 = 2;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	
	rd = (0x100 << r) | k;
	wr = 0;
	q.push_back(cur);
}
#pragma code_seg(".text$008ED5E0")
void cAsm::OpRM_3_8ED5E0(int r, const sEnc *e)
{
	cur.Reset();
	EmitOp(0x3, (u8)(r << 3), e);
	u32 k = e->mask;
	cur.x3 = 2;
	cur.x0 = 1;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	
	u32 m = 1 << r;
	rd = m | k;
	wr = m | 0x10000;
	q.push_back(cur);
}
#pragma code_seg(".text$008EDA40")
void cAsm::OpRM_2b_8EDA40(int r, const sEnc *e)
{
	cur.Reset();
	EmitOp(0x2b, (u8)(r << 3), e);
	u32 k = e->mask;
	cur.x3 = 2;
	cur.x0 = 1;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	
	u32 m = 1 << r;
	rd = m | k;
	wr = m | 0x10000;
	q.push_back(cur);
}
#pragma code_seg()
