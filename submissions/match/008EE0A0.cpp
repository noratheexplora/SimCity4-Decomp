// Software rasterizer run-time assembler: conditional jump with a 32 bit displacement (names inferred).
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
	void Append(const u8 &b) { code[len] = b; len++; }
	void Reset() { len = 0; id++; }
};

class cAsm
{
public:
	u32 pad0;
	u8 *out;
	sInst cur;
	std::deque<sInst> q;
	void Put(const u8 &b) { cur.Append(b); }
	void Flush();                                       // 0x008ECCA0
	void WriteOut()
	{
		u8 *p = out;
		for (int i = 0; i < (int)cur.len; i++)
			*p++ = cur.code[i];
		out = p;
	}
	void JccRel32To(int cc, u8 *target);  // 0x008EE0A0
};

#pragma code_seg(".text$008EE0A0")
void cAsm::JccRel32To(int cc, u8 *target)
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
    // read and write masks through references, as in the integrated emitters of this class
    u32 &rd = cur.x1;
    u32 &wr = cur.x2;
    rd = 0;
    wr = 0;
    Flush();
    WriteOut();
    u8 *displacement = out - 4;
    if (displacement)
        *reinterpret_cast<int *>(displacement) = target - displacement - 4;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
