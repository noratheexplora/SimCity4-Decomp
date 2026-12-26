// Software rasterizer run-time assembler: forward jumps whose displacement is patched later (names inferred).
#include <deque>
#include <string.h>
typedef unsigned char u8;
typedef unsigned int u32;

struct sInst
{
	u32 len;
	u32 id;
	u8 code[16];
	u32 x0, x1, x2, x3;
	void Append(u8 b) { code[len] = b; len++; }
	void Reset() { len = 0; id++; }
};

// Address of a displacement that is filled in when the target is known. Returned through a hidden pointer:
// the caller 0x008EFFF0 passes the address of a temporary first and reads the result through eax.
struct sForwardJump
{
	u8 *displacement;
	sForwardJump(u8 *d) : displacement(d) {}
};

class cAsm
{
public:
	u32 pad0;
	u8 *out;
	sInst cur;
	std::deque<sInst> q;
	void Put(u8 b) { cur.Append(b); }
	void Flush();                                       // 0x008ECCA0
	void WriteOut()
	{
		u8 *p = out;
		for (int i = 0; i < (int)cur.len; i++)
			*p++ = cur.code[i];
		out = p;
	}
	sForwardJump JccRel32(int cc);   // 0x008EDF70
};

#pragma code_seg(".text$008EDF70")
sForwardJump cAsm::JccRel32(int cc)
{
	Flush();
	cur.Reset();
	Put(0xf);
	Put((u8)(cc + 0x80));
	Put(0);
	Put(0);
	Put(0);
	Put(0);
	cur.x3 = 1;
	cur.x0 = 3;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = 0;
	wr = 0;
	Flush();
	WriteOut();
	return sForwardJump(out - 4);
}

#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008EDF70
