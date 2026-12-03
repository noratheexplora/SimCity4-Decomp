// f49: software rasterizer JIT assembler, integer emitters B (names inferred)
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
	void Op23RM(int r, const sEnc *e);  // 0x008ED330
	void Op81RI(int a, u32 imm);  // 0x008ED3C0
	void Op15();  // 0x008ED730
	void Op81RI_8ED670(int a, u32 imm);  // 0x008ED670
};

#pragma code_seg(".text$008ED330")
void cAsm::Op23RM(int r, const sEnc *e)
{
	cur.Reset();
	EmitOp(0x23, (u8)(r << 3), e);
	u32 k = e->mask;
	cur.x3 = 1;
	cur.x0 = 0;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	u32 m = 1 << r;
	rd = m | k;
	wr = m | 0x10000;
	q.push_back(cur);
}
#pragma code_seg(".text$008ED730")
void cAsm::Op15()
{
	cur.Reset();
	Put(0x15);
	Put32(0);
	cur.x3 = 2;
	cur.x0 = 0;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = 0x10001;
	wr = 0x10001;
	q.push_back(cur);
}
#pragma code_seg()
