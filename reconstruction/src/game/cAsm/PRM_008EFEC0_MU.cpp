// f49: software rasterizer JIT assembler, MMX/SSE emitters H, near misses (names inferred)
#include <deque>
#include <string.h>
typedef unsigned char u8_008EFEC0;
typedef unsigned int u32_008EFEC0;

struct sCell_008EFEC0 { u8_008EFEC0 v; sCell_008EFEC0 &operator=(const sCell_008EFEC0 &o) { v = o.v; return *this; } sCell_008EFEC0 &operator=(u8_008EFEC0 b) { v = b; return *this; } };
struct sEnc_008EFEC0
{
	u32_008EFEC0 mask;
	u8_008EFEC0 n;
	u8_008EFEC0 modrm;
	u8_008EFEC0 bytes[10];
};
struct sInst_008EFEC0
{
	u32_008EFEC0 len;
	u32_008EFEC0 id;
	sCell_008EFEC0 code[16];
	u32_008EFEC0 x0, x1, x2, x3;
	void Reset() { len = 0; id++; }
};

class cAsm_008EFEC0
{
public:
	u32_008EFEC0 pad0;
	u8_008EFEC0 *out;
	sInst_008EFEC0 cur;
	std::deque<sInst_008EFEC0> q;
	void Put(u8_008EFEC0 b) { sInst_008EFEC0 *c = &cur; c->code[c->len] = b; c->len++; }
	void Flush();                                       // 0x008ECCA0
	void WriteOut_008EFEC0()
	{
		u8_008EFEC0 *p = out;
		for (int i = 0; i < (int)cur.len; i++)
			*p++ = cur.code[i].v;
		out = p;
	}
	void Put32_008EFEC0(u32_008EFEC0 v)
	{
		sInst_008EFEC0 *c = &cur;
		c->code[c->len] = (u8_008EFEC0)v;
		c->code[c->len + 1] = (u8_008EFEC0)(v >> 8);
		c->code[c->len + 2] = (u8_008EFEC0)(v >> 16);
		c->code[c->len + 3] = (u8_008EFEC0)(v >> 24);
		c->len += 4;
	}
	void EmitOp_008EFEC0(u8_008EFEC0 op, u8_008EFEC0 reg, const sEnc_008EFEC0 *e);          // 0x008EC190
	void MmxPshufw_008EFEC0(int a, int b, u8_008EFEC0 imm);  // 0x008EFD70
	void Prefetch_008EFEC0(const sEnc_008EFEC0 *e, u8_008EFEC0 hint);  // 0x008EFE30
	void MmxMaskmovq(int a, int b);  // 0x008EFEC0
};

#pragma code_seg(".text$008EFEC0")
void cAsm_008EFEC0::MmxMaskmovq(int a, int b)
{
    sInst_008EFEC0 c_19 = cur;
    sInst_008EFEC0 c_20 = cur;
    cur.Reset();
    Put(0xf);
    Put(0xf7);
    Put(((a - 8) << 3) + b);
    cur.x3 = 1;
    u32_008EFEC0 c_36 = cur.x0;
    cur.x0 = 2;
    u32_008EFEC0 &rd = cur.x1;
    u32_008EFEC0 &wr = cur.x2;
    rd = ((0x100 << a) | (0x100 << b)) | 0x80;
    wr = 0;
    q.push_back(cur);
}
#pragma code_seg()
