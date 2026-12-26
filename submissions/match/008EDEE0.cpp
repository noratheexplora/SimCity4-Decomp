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
	void Put32(u32 v)
	{
		cur.code[cur.len] = (u8)v;
		cur.code[cur.len + 1] = (u8)(v >> 8);
		cur.code[cur.len + 2] = (u8)(v >> 16);
		cur.code[cur.len + 3] = (u8)(v >> 24);
		cur.len += 4;
	}
	void Flush();                                       // 0x008ECCA0
	void WriteOut()
	{
		u8 *p = out;
		for (int i = 0; i < (int)cur.len; i++)
			*p++ = cur.code[i];
		out = p;
	}
	sForwardJump JmpRel32();           // 0x008EDEE0
	sForwardJump JccRel8(int cc);    // 0x008EE020
};

#pragma code_seg(".text$008EDEE0")
sForwardJump cAsm::JmpRel32()
{
	Flush();
	cur.Reset();
	cur.Append(0xe9);
	Put32(0);
	cur.x3 = 1;
	cur.x0 = 3;
	// read and write masks through references, as in the integrated emitters of this class
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = 0;
	wr = 0;
	Flush();
	WriteOut();
	return sForwardJump(out - 4);
}

#pragma code_seg(".text$008EE020")
sForwardJump cAsm::JccRel8(int cc)
{
	Flush();
	cur.Reset();
	cur.Append((u8)(cc + 0x70));
	cur.Append(0);
	cur.x3 = 1;
	cur.x0 = 3;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = 0;
	wr = 0;
	Flush();
	WriteOut();
	return sForwardJump(out - 1);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
