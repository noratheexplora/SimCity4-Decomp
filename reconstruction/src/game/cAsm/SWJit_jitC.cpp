// f49: software rasterizer JIT assembler, integer emitters C (names inferred)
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
	void Cmp16RR(int a, int b);  // 0x008ED7B0
	void Cmp16RM(int r, const sEnc *e);  // 0x008ED860
	void Cmp32RM(int r, const sEnc *e);  // 0x008ED900
	void OpC1RI(int a, u8 imm);  // 0x008EDAD0
	void OpC1RI_8EDB70(int a, u8 imm);  // 0x008EDB70
	void OpC1RI_8EDC10(int a, u8 imm);  // 0x008EDC10
};

#pragma code_seg(".text$008ED860")
void cAsm::Cmp16RM(int r, const sEnc *e)
{
	cur.Reset();
	Put(0x66);
	EmitOp(0x3b, (u8)(r << 3), e);
	u32 k = e->mask;
	cur.x3 = 2;
	cur.x0 = 1;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = (1 << r) | k;
	wr = 0x10000;
	q.push_back(cur);
}
#pragma code_seg(".text$008ED900")
void cAsm::Cmp32RM(int r, const sEnc *e)
{
	cur.Reset();
	EmitOp(0x3b, (u8)(r << 3), e);
	u32 k = e->mask;
	cur.x3 = 2;
	cur.x0 = 1;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = (1 << r) | k;
	wr = 0x10000;
	q.push_back(cur);
}
#pragma code_seg()
