// f49: software rasterizer JIT assembler, integer emitters C, near misses (names inferred)
#include <deque>
#include <string.h>
typedef unsigned char u8_008EDB70;
typedef unsigned int u32_008EDB70;

struct sCell_008EDB70 { u8_008EDB70 v; sCell_008EDB70 &operator=(const sCell_008EDB70 &o) { v = o.v; return *this; } sCell_008EDB70 &operator=(u8_008EDB70 b) { v = b; return *this; } };
struct sEnc_008EDB70
{
	u32_008EDB70 mask;
	u8_008EDB70 n;
	u8_008EDB70 modrm;
	u8_008EDB70 bytes[10];
};
struct sInst_008EDB70
{
	u32_008EDB70 len;
	u32_008EDB70 id;
	sCell_008EDB70 code[16];
	u32_008EDB70 x0, x1, x2, x3;
	void Reset() { len = 0; id++; }
};

class cAsm_008EDB70
{
public:
	u32_008EDB70 pad0;
	u8_008EDB70 *out;
	sInst_008EDB70 cur;
	std::deque<sInst_008EDB70> q;
	void Put(u8_008EDB70 b) { sInst_008EDB70 *c = &cur; c->code[c->len] = b; c->len++; }
	void Flush();                                       // 0x008ECCA0
	void WriteOut_008EDB70()
	{
		u8_008EDB70 *p = out;
		for (int i = 0; i < (int)cur.len; i++)
			*p++ = cur.code[i].v;
		out = p;
	}
	void Put32_008EDB70(u32_008EDB70 v)
	{
		sInst_008EDB70 *c = &cur;
		c->code[c->len] = (u8_008EDB70)v;
		c->code[c->len + 1] = (u8_008EDB70)(v >> 8);
		c->code[c->len + 2] = (u8_008EDB70)(v >> 16);
		c->code[c->len + 3] = (u8_008EDB70)(v >> 24);
		c->len += 4;
	}
	void EmitOp_008EDB70(u8_008EDB70 op, u8_008EDB70 reg, const sEnc_008EDB70 *e);          // 0x008EC190
	void Cmp16RR_008EDB70(int a, int b);  // 0x008ED7B0
	void Cmp16RM_008EDB70(int r, const sEnc_008EDB70 *e);  // 0x008ED860
	void Cmp32RM_008EDB70(int r, const sEnc_008EDB70 *e);  // 0x008ED900
	void OpC1RI_008EDB70(int a, u8_008EDB70 imm);  // 0x008EDAD0
	void OpC1RI_8EDB70(int a, u8_008EDB70 imm);  // 0x008EDB70
	short OpC1RI_8EDC10_008EDB70(int a, u8_008EDB70 imm);  // 0x008EDC10
};

#pragma code_seg(".text$008EDB70")
void cAsm_008EDB70::OpC1RI_8EDB70(int a, u8_008EDB70 imm)
{
    cur.Reset();
    Put(0xc1);
    Put(a - 8);
    u8_008EDB70 c_50 = imm;
    Put(c_50);
    cur.x3 = 1;
    u32_008EDB70 c_23 = cur.x0;
    u32_008EDB70 c_7 = c_23;
    cur.x0 = 0;
    u32_008EDB70 &rd = cur.x1;
    u32_008EDB70 &wr = cur.x2;
    rd = 1 << a;
    wr = (1 << a) | 0x10000;
    q.push_back(cur);
}
#pragma code_seg()
