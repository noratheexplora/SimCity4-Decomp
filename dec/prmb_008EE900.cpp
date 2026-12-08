#include <deque>
#include <string.h>
typedef unsigned char u8;
typedef unsigned int u32;

struct sCell { u8 v; sCell &operator=(const sCell &o) { v = o.v; return *this; } sCell &operator=(u8 b) { v = b; return *this; } };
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
	u32 pad0, pad1;
	sInst cur;
	std::deque<sInst> q;
	void Put(u8 b) { sInst *c = &cur; c->code[c->len] = b; c->len++; }
	void Mmx0FEF_8EE900(int a, int b);  // 0x008EE900
};

#pragma code_seg(".text$008EE900")
void cAsm::Mmx0FEF_8EE900(int a, int b)
{
    cur.Reset();
    Put(0xf);
    Put(0xef);
    u8 c_31 = b;
    u8 a_8 = ((a - 8) << 3) + c_31;
    Put(a_8);
    cur.x0 = 0;
    cur.x3 = 1;
    u32 &rd = cur.x1;
    u32 m = 0x100 << a;
    u32 &wr = cur.x2;
    if (a == c_31)
    {
        rd = 0;
        wr = m;
        q.push_back(cur);
    }
    else
    {
        rd = (0x100 << c_31) | m;
        wr = m;
        q.push_back(cur);
    }
}
#pragma code_seg()
