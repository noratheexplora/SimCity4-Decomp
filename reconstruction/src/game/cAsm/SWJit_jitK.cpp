// f49: software rasterizer JIT assembler, padding (names inferred)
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
	void B(u8 b) { *out = b; out++; }
	void EmitOp(u8 op, u8 reg, const sEnc *e);          // 0x008EC190
	void Align16();  // 0x008ECD50
};

#pragma code_seg(".text$008ECD50")
void cAsm::Align16()
{
	Flush();
	int n = -(int)out & 0xf;
	if (n >= 4)
	{
		u32 c = (u32)n / 4;
		n -= c * 4;
		do { B(0x3e); B(0xf); B(0x7f); B(0xe4); } while (--c);
	}
	if (n >= 3)
	{
		u32 c = (u32)n / 3;
		n -= c * 3;
		do { B(0xf); B(0x7f); B(0xe4); } while (--c);
	}
	if (n >= 2)
	{
		u32 c = (u32)n / 2;
		n -= c * 2;
		do { B(0x8b); B(0xc0); } while (--c);
	}
	if (n & 1)
		B(0x90);
}
#pragma code_seg()
