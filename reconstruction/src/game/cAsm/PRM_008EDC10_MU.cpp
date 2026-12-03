// f49: software rasterizer JIT assembler, integer emitters C, near misses (names inferred)
#include <deque>
#include <string.h>
typedef unsigned char u8_008EDC10;
typedef unsigned int u32_008EDC10;

struct sCell_008EDC10 { u8_008EDC10 v; sCell_008EDC10 &operator=(const sCell_008EDC10 &o) { v = o.v; return *this; } sCell_008EDC10 &operator=(u8_008EDC10 b) { v = b; return *this; } };
struct sEnc_008EDC10
{
	u32_008EDC10 mask;
	u8_008EDC10 n;
	u8_008EDC10 modrm;
	u8_008EDC10 bytes[10];
};
struct sInst_008EDC10
{
	u32_008EDC10 len;
	u32_008EDC10 id;
	sCell_008EDC10 code[16];
	u32_008EDC10 x0, x1, x2, x3;
	void Reset() { len = 0; id++; }
};

class cAsm_008EDC10
{
public:
	u32_008EDC10 pad0;
	u8_008EDC10 *out;
	sInst_008EDC10 cur;
	std::deque<sInst_008EDC10> q;
	void Put(u8_008EDC10 b) { sInst_008EDC10 *c = &cur; c->code[c->len] = b; c->len++; }
	void Flush();                                       // 0x008ECCA0
	void WriteOut_008EDC10()
	{
		u8_008EDC10 *p = out;
		for (int i = 0; i < (int)cur.len; i++)
			*p++ = cur.code[i].v;
		out = p;
	}
	void Put32_008EDC10(u32_008EDC10 v)
	{
		sInst_008EDC10 *c = &cur;
		c->code[c->len] = (u8_008EDC10)v;
		c->code[c->len + 1] = (u8_008EDC10)(v >> 8);
		c->code[c->len + 2] = (u8_008EDC10)(v >> 16);
		c->code[c->len + 3] = (u8_008EDC10)(v >> 24);
		c->len += 4;
	}
	void EmitOp_008EDC10(u8_008EDC10 op, u8_008EDC10 reg, const sEnc_008EDC10 *e);          // 0x008EC190
	void Cmp16RR_008EDC10(int a, int b);  // 0x008ED7B0
	void Cmp16RM_008EDC10(int r, const sEnc_008EDC10 *e);  // 0x008ED860
	void Cmp32RM_008EDC10(int r, const sEnc_008EDC10 *e);  // 0x008ED900
	void OpC1RI_008EDC10(int a, u8_008EDC10 imm);  // 0x008EDAD0
	void OpC1RI_8EDB70_008EDC10(int a, u8_008EDC10 imm);  // 0x008EDB70
	void OpC1RI_8EDC10(int a, u8_008EDC10 imm);  // 0x008EDC10
};

#pragma code_seg(".text$008EDC10")
void cAsm_008EDC10::OpC1RI_8EDC10(int a, u8_008EDC10 imm)
{
    cur.Reset();
    Put(0xc1);
    u8_008EDC10 a_48 = a - 0x40;
    Put(a_48);
    Put(imm);
    cur.x3 = 1;
    u32_008EDC10 c_7 = cur.x0;
    u32_008EDC10 c_24 = cur.x0;
    cur.x0 = 0;
    u32_008EDC10 &rd = cur.x1;
    u32_008EDC10 &wr = cur.x2;
    rd = 1 << a;
    wr = (1 << a) | 0x10000;
    q.push_back(cur);
}
#pragma code_seg()
