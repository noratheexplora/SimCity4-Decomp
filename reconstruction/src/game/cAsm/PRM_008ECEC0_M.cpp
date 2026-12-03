// f49: software rasterizer JIT assembler, integer emitters G, near misses (names inferred)
#include <deque>
#include <string.h>
typedef unsigned char u8;
typedef unsigned int u32;

struct sCell_008ECEC0 { u8 v; sCell_008ECEC0 &operator=(const sCell_008ECEC0 &o) { v = o.v; return *this; } sCell_008ECEC0 &operator=(u8 b) { v = b; return *this; } };
struct sEnc_008ECEC0
{
	u32 mask;
	u8 n;
	u8 modrm;
	u8 bytes[10];
};
struct sInst_008ECEC0
{
	u32 len;
	u32 id;
	sCell_008ECEC0 code[16];
	u32 x0, x1, x2, x3;
	void Reset() { len = 0; id++; }
};

class cAsm_008ECEC0
{
public:
	u32 pad0;
	u8 *out;
	sInst_008ECEC0 cur;
	std::deque<sInst_008ECEC0> q;
	void Put(u8 b) { sInst_008ECEC0 *c = &cur; c->code[c->len] = b; c->len++; }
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
		sInst_008ECEC0 *c = &cur;
		u8 *p = (u8*)&v;
		c->code[c->len] = p[0];
		c->code[c->len + 1] = p[1];
		c->code[c->len + 2] = p[2];
		c->code[c->len + 3] = p[3];
		c->len += 4;
	}
	void EmitOp(u8 op, u8 reg, const sEnc_008ECEC0 *e);          // 0x008EC190
	void MovRR(int a, int b);  // 0x008ECE20
	void MovRI(int a, u32 imm);  // 0x008ECEC0
};

#pragma code_seg(".text$008ECEC0")
void cAsm_008ECEC0::MovRI(int a, u32 imm)
{
    cur.Reset();
    Put(a - 0x48);
    Put32(imm);
    cur.x3 = 1;
    cur.x0 = 0;
    u32 &rd = cur.x1;
    rd = 0;
    cur.x2 = 1 << a;
    q.push_back(cur);
}
#pragma code_seg()
