// f49: software rasterizer JIT assembler, integer emitters, near misses (names inferred)
#include <deque>
#include <string.h>
typedef unsigned char u8_008ED530;
typedef unsigned int u32_008ED530;

template <class T> struct W_prmw_008ED530 { T v; W_prmw_008ED530() {} W_prmw_008ED530(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_008ED530 &operator=(T x) { v = x; return *this; } };
struct sCell_008ED530 { u8_008ED530 v; sCell_008ED530 &operator=(const sCell_008ED530 &o) { v = o.v; return *this; } sCell_008ED530 &operator=(u8_008ED530 b) { v = b; return *this; } };
struct sEnc_008ED530
{
	u32_008ED530 mask;
	u8_008ED530 n;
	u8_008ED530 modrm;
	u8_008ED530 bytes[10];
};
struct sInst_008ED530
{
	W_prmw_008ED530<int> len;
	u32_008ED530 id;
	sCell_008ED530 code[16];
	u32_008ED530 x0, x1, x2, x3;
	void Reset() { len = 0; id++; }
};

class cAsm_008ED530
{
public:
	u32_008ED530 pad0;
	u8_008ED530 *out;
	sInst_008ED530 cur;
	std::deque<sInst_008ED530> q;
	void Put(u8_008ED530 b) { sInst_008ED530 *c = &cur; c->code[c->len] = b; c->len++; }
	void Flush();                                       // 0x008ECCA0
	void WriteOut_008ED530()
	{
		u8_008ED530 *p = out;
		for (int i = 0; i < (int)cur.len; i++)
			*p++ = cur.code[i].v;
		out = p;
	}
	void Put32_008ED530(u32_008ED530 v)
	{
		sInst_008ED530 *c = &cur;
		c->code[c->len] = (u8_008ED530)v;
		c->code[c->len + 1] = (u8_008ED530)(v >> 8);
		c->code[c->len + 2] = (u8_008ED530)(v >> 16);
		c->code[c->len + 3] = (u8_008ED530)(v >> 24);
		c->len += 4;
	}
	void EmitOp_008ED530(u8_008ED530 op, u8_008ED530 reg, const sEnc_008ED530 *e);          // 0x008EC190
	void Load32_008ED530(int r, const sEnc_008ED530 *e);  // 0x008ECF80
	void LoadZx8_008ED530(int r, const sEnc_008ED530 *e);  // 0x008ED010
	void Store16_008ED530(const sEnc_008ED530 *e, int r);  // 0x008ED150
	void Store32_008ED530(const sEnc_008ED530 *e, int r);  // 0x008ED1F0
	void Op23RR_008ED530(int a, int b);  // 0x008ED280
	void Op33RR_8ED480_008ED530(int a, int b);  // 0x008ED480
	void Op3RR_8ED530(int a, int b);  // 0x008ED530
	void Op2bRR_8ED990_008ED530(int a, int b);  // 0x008ED990
};

template <class T> inline T *W_addr_008ED530(T &r) { return &r; }
#pragma code_seg(".text$008ED530")
void cAsm_008ED530::Op3RR_8ED530(int a, int b)
{
    u8_008ED530 a_2;
    sInst_008ED530 c_129 = cur;
    sInst_008ED530 c_95 = c_129;
    cur.Reset();
    Put(0x3);
    {
        u8_008ED530 c_79;
        u8_008ED530 c_113 = b;
        c_79 = c_113;
        a_2 = ((a - 8) << 3) + c_79;
        Put(a_2);
    }
    cur.x3 = 1;
    *W_addr_008ED530(cur.x0) = 0;
    u32_008ED530 &wr = cur.x2;
    cur.x1 = (1 << b) | (1 << a);
    wr = (1 << a) | 0x10000;
    q.push_back(cur);
}
#pragma code_seg()
