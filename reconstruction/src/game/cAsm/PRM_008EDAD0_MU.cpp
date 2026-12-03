// f49: software rasterizer JIT assembler, integer emitters C, near misses (names inferred)
#include <deque>
#include <string.h>
typedef unsigned char u8_008EDAD0;
typedef unsigned int u32_008EDAD0;

struct sCell_008EDAD0 { u8_008EDAD0 v; sCell_008EDAD0 &operator=(const sCell_008EDAD0 &o) { v = o.v; return *this; } sCell_008EDAD0 &operator=(u8_008EDAD0 b) { v = b; return *this; } };
struct sEnc_008EDAD0
{
	u32_008EDAD0 mask;
	u8_008EDAD0 n;
	u8_008EDAD0 modrm;
	u8_008EDAD0 bytes[10];
};
struct sInst_008EDAD0
{
	u32_008EDAD0 len;
	u32_008EDAD0 id;
	sCell_008EDAD0 code[16];
	u32_008EDAD0 x0, x1, x2, x3;
	void Reset() { len = 0; id++; }
};

class cAsm_008EDAD0
{
public:
	u32_008EDAD0 pad0;
	u8_008EDAD0 *out;
	sInst_008EDAD0 cur;
	std::deque<sInst_008EDAD0> q;
	void Put(u8_008EDAD0 b) { sInst_008EDAD0 *c = &cur; c->code[c->len] = b; c->len++; }
	void Flush();                                       // 0x008ECCA0
	void WriteOut_008EDAD0()
	{
		u8_008EDAD0 *p = out;
		for (int i = 0; i < (int)cur.len; i++)
			*p++ = cur.code[i].v;
		out = p;
	}
	void Put32_008EDAD0(u32_008EDAD0 v)
	{
		sInst_008EDAD0 *c = &cur;
		c->code[c->len] = (u8_008EDAD0)v;
		c->code[c->len + 1] = (u8_008EDAD0)(v >> 8);
		c->code[c->len + 2] = (u8_008EDAD0)(v >> 16);
		c->code[c->len + 3] = (u8_008EDAD0)(v >> 24);
		c->len += 4;
	}
	void EmitOp_008EDAD0(u8_008EDAD0 op, u8_008EDAD0 reg, const sEnc_008EDAD0 *e);          // 0x008EC190
	void Cmp16RR_008EDAD0(int a, int b);  // 0x008ED7B0
	void Cmp16RM_008EDAD0(int r, const sEnc_008EDAD0 *e);  // 0x008ED860
	void Cmp32RM_008EDAD0(int r, const sEnc_008EDAD0 *e);  // 0x008ED900
	void OpC1RI(int a, u8_008EDAD0 imm);  // 0x008EDAD0
	void OpC1RI_8EDB70_008EDAD0(int a, u8_008EDAD0 imm);  // 0x008EDB70
	short OpC1RI_8EDC10_008EDAD0(int a, u8_008EDAD0 imm);  // 0x008EDC10
};

#pragma code_seg(".text$008EDAD0")
void cAsm_008EDAD0::OpC1RI(int a, u8_008EDAD0 imm)
{
    cur.Reset();
    Put(0xc1);
    Put(a - 0x18);
    u8_008EDAD0 c_50 = imm;
    Put(c_50);
    cur.x3 = 1;
    u32_008EDAD0 c_23 = cur.x0;
    u32_008EDAD0 c_7 = c_23;
    cur.x0 = 0;
    u32_008EDAD0 &rd = cur.x1;
    u32_008EDAD0 &wr = cur.x2;
    rd = 1 << a;
    wr = (1 << a) | 0x10000;
    q.push_back(cur);
}
#pragma code_seg()
