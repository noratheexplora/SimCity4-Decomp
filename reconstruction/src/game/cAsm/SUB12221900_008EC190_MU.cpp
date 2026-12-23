// f49: software rasterizer JIT assembler, integer emitters D (names inferred)
#include <deque>
#include <string.h>
typedef unsigned char u8_008EC190;
typedef unsigned int u32_008EC190;

struct sCell_008EC190 { u8_008EC190 v; sCell_008EC190 &operator=(const sCell_008EC190 &o) { v = o.v; return *this; } sCell_008EC190 &operator=(u8_008EC190 b) { v = b; return *this; } };
struct sEnc_008EC190
{
	u32_008EC190 mask;
	u8_008EC190 n;
	u8_008EC190 modrm;
	u8_008EC190 bytes[10];
};
struct sInst_008EC190
{
	u32_008EC190 len;
	u32_008EC190 id;
	sCell_008EC190 code[16];
	u32_008EC190 x0, x1, x2, x3;
	void Reset() { len = 0; id++; }
};

class cAsm_008EC190
{
public:
	u32_008EC190 pad0;
	u8_008EC190 *out;
	sInst_008EC190 cur;
	std::deque<sInst_008EC190> q;
	void Put(u8_008EC190 b) { sInst_008EC190 *c = &cur; c->code[c->len] = b; c->len++; }
	void Flush();                                       // 0x008ECCA0
	void WriteOut_008EC190()
	{
		u8_008EC190 *p = out;
		for (int i = 0; i < (int)cur.len; i++)
			*p++ = cur.code[i].v;
		out = p;
	}
	void Put32_008EC190(u32_008EC190 v)
	{
		sInst_008EC190 *c = &cur;
		c->code[c->len] = (u8_008EC190)v;
		c->code[c->len + 1] = (u8_008EC190)(v >> 8);
		c->code[c->len + 2] = (u8_008EC190)(v >> 16);
		c->code[c->len + 3] = (u8_008EC190)(v >> 24);
		c->len += 4;
	}
	void EmitOp(u8_008EC190 op, u8_008EC190 reg, const sEnc_008EC190 *e);          // 0x008EC190
	void IncR_008EC190(int a);  // 0x008EDCB0
	void Lea_008EC190(int r, const sEnc_008EC190 *e);  // 0x008EDDB0
	void ImulRM_008EC190(int r, const sEnc_008EC190 *e);  // 0x008EDE40
	void DecR_008EC190(int a);  // 0x008EDD30
};

#pragma code_seg(".text$008EC190")
void cAsm_008EC190::EmitOp(u8_008EC190 op, u8_008EC190 reg, const sEnc_008EC190 *e)
{
    Put(op);
    u8_008EC190 modrm = e->modrm;
    Put(modrm | reg);
    for (int i = 0; i < e->n; i++)
    {
        Put(e->bytes[i]);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
