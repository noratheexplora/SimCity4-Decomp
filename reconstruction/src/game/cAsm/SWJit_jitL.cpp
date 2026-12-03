// f49: software rasterizer JIT assembler, flush (names inferred)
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
	void Flush();  // 0x008ECCA0
};

#pragma code_seg(".text$008ECCA0")
void cAsm::Flush()
{
	int state = 0;
	while (!q.empty())
	{
		std::deque<sInst>::iterator it = q.begin();
		sInst &i = *it;
		u8 *p = out;
		for (int k = 0; k < (int)i.len; k++)
			*p++ = i.code[k].v;
		out = p;
		if ((int)i.x3 > 1)
			state = 1;
		else
		{
			state++;
			if (state > 2)
				state = 0;
		}
		q.erase(it);
	}
}
#pragma code_seg()
