// f49: software rasterizer JIT assembler, integer emitters B, near misses (names inferred)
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
		u8 *p = (u8*)&v;
		c->code[c->len] = p[0];
		c->code[c->len + 1] = p[1];
		c->code[c->len + 2] = p[2];
		c->code[c->len + 3] = p[3];
		c->len += 4;
	}
	void EmitOp(u8 op, u8 reg, const sEnc *e);          // 0x008EC190
	void Op23RM(int r, const sEnc *e);  // 0x008ED330
	void Op81RI(int a, u32 imm);  // 0x008ED3C0
	void Op15();  // 0x008ED730
	void Op81RI_8ED670(int a, u32 imm);  // 0x008ED670
};

#pragma code_seg(".text$008ED3C0")
void cAsm::Op81RI(int a, u32 imm)
{
	cur.Reset();
	Put(0x81);
	Put(a - 0x20);
	Put32(imm);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	u32 m = 1 << a;
	rd = m;
	wr = m | 0x10000;
	q.push_back(cur);
}
#pragma code_seg(".text$008ED670")
void cAsm::Op81RI_8ED670(int a, u32 imm)
{
	cur.Reset();
	Put(0x81);
	Put(a - 0x40);
	Put32(imm);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	u32 m = 1 << a;
	rd = m;
	wr = m | 0x10000;
	q.push_back(cur);
}
#pragma code_seg()
