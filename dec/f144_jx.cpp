// f49: software rasterizer JIT assembler, integer emitters, near misses (names inferred)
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
	int len;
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
	void Load32(int r, const sEnc *e);  // 0x008ECF80
	void LoadZx8(int r, const sEnc *e);  // 0x008ED010
	void Store16(const sEnc *e, int r);  // 0x008ED150
	void Store32(const sEnc *e, int r);  // 0x008ED1F0
	void Op23RR(int a, int b);  // 0x008ED280
	void Op33RR_8ED480(int a, int b);  // 0x008ED480
	void Op3RR_8ED530(int a, int b);  // 0x008ED530
	void Op2bRR_8ED990(int a, int b);  // 0x008ED990
};

#pragma code_seg(".text$008ED280")
void cAsm::Op23RR(int a, int b)
{
	cur.Reset();
	Put(0x23);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = (1 << b) | (1 << a);
	wr = (1 << a) | 0x10000;
	q.push_back(cur);
}
#pragma code_seg(".text$008ED480")
void cAsm::Op33RR_8ED480(int a, int b)
{
	cur.Reset();
	Put(0x33);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = (1 << b) | (1 << a);
	wr = (1 << a) | 0x10000;
	q.push_back(cur);
}
#pragma code_seg(".text$008ED530")
void cAsm::Op3RR_8ED530(int a, int b)
{
	cur.Reset();
	Put(0x3);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = (1 << b) | (1 << a);
	wr = (1 << a) | 0x10000;
	q.push_back(cur);
}
#pragma code_seg(".text$008ED990")
void cAsm::Op2bRR_8ED990(int a, int b)
{
	cur.Reset();
	Put(0x2b);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = (1 << b) | (1 << a);
	wr = (1 << a) | 0x10000;
	q.push_back(cur);
}
#pragma code_seg()
