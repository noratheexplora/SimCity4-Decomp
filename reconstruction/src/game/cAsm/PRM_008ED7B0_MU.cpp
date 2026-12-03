// f49: software rasterizer JIT assembler, integer emitters C, near misses (names inferred)
#include <deque>
#include <string.h>
typedef unsigned char u8_008ED7B0;
typedef unsigned int u32_008ED7B0;

struct sCell_008ED7B0 { u8_008ED7B0 v; sCell_008ED7B0 &operator=(const sCell_008ED7B0 &o) { v = o.v; return *this; } sCell_008ED7B0 &operator=(u8_008ED7B0 b) { v = b; return *this; } };
struct sEnc_008ED7B0
{
	u32_008ED7B0 mask;
	u8_008ED7B0 n;
	u8_008ED7B0 modrm;
	u8_008ED7B0 bytes[10];
};
struct sInst_008ED7B0
{
	u32_008ED7B0 len;
	u32_008ED7B0 id;
	sCell_008ED7B0 code[16];
	u32_008ED7B0 x0, x1, x2, x3;
	void Reset() { len = 0; id++; }
};

class cAsm_008ED7B0
{
public:
	u32_008ED7B0 pad0;
	u8_008ED7B0 *out;
	sInst_008ED7B0 cur;
	std::deque<sInst_008ED7B0> q;
	void Put(u8_008ED7B0 b) { sInst_008ED7B0 *c = &cur; c->code[c->len] = b; c->len++; }
	void Flush();                                       // 0x008ECCA0
	void WriteOut_008ED7B0()
	{
		u8_008ED7B0 *p = out;
		for (int i = 0; i < (int)cur.len; i++)
			*p++ = cur.code[i].v;
		out = p;
	}
	void Put32_008ED7B0(u32_008ED7B0 v)
	{
		sInst_008ED7B0 *c = &cur;
		c->code[c->len] = (u8_008ED7B0)v;
		c->code[c->len + 1] = (u8_008ED7B0)(v >> 8);
		c->code[c->len + 2] = (u8_008ED7B0)(v >> 16);
		c->code[c->len + 3] = (u8_008ED7B0)(v >> 24);
		c->len += 4;
	}
	void EmitOp_008ED7B0(u8_008ED7B0 op, u8_008ED7B0 reg, const sEnc_008ED7B0 *e);          // 0x008EC190
	void Cmp16RR(int a, int b);  // 0x008ED7B0
	void Cmp16RM_008ED7B0(int r, const sEnc_008ED7B0 *e);  // 0x008ED860
	void Cmp32RM_008ED7B0(int r, const sEnc_008ED7B0 *e);  // 0x008ED900
	void OpC1RI_008ED7B0(int a, u8_008ED7B0 imm);  // 0x008EDAD0
	void OpC1RI_8EDB70_008ED7B0(int a, u8_008ED7B0 imm);  // 0x008EDB70
	void OpC1RI_8EDC10_008ED7B0(int a, u8_008ED7B0 imm);  // 0x008EDC10
};

#pragma code_seg(".text$008ED7B0")
void cAsm_008ED7B0::Cmp16RR(int a, int b)
{
    sInst_008ED7B0 c_19 = cur;
    cur.Reset();
    Put(0x66);
    Put(0x3b);
    u8_008ED7B0 c_28 = b;
    Put(((a - 8) << 3) + c_28);
    cur.x3 = 1;
    cur.x0 = 0;
    u32_008ED7B0 &rd = cur.x1;
    u32_008ED7B0 &wr = cur.x2;
    rd = (1 << a) | (1 << b);
    wr = 0x10000;
    q.push_back(cur);
}
#pragma code_seg()
