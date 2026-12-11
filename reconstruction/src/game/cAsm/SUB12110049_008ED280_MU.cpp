// f49: software rasterizer JIT assembler, integer emitters, near misses (names inferred)
#include <deque>
#include <string.h>
typedef unsigned char u8_008ED280_008ED280;
typedef unsigned int u32_008ED280_008ED280;

template <class T> struct W_prmw_008ED280_008ED280 { T v; W_prmw_008ED280_008ED280() {} W_prmw_008ED280_008ED280(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_008ED280_008ED280 &operator=(T x) { v = x; return *this; } };
struct sCell_008ED280_008ED280 { u8_008ED280_008ED280 v; sCell_008ED280_008ED280 &operator=(const sCell_008ED280_008ED280 &o) { v = o.v; return *this; } sCell_008ED280_008ED280 &operator=(u8_008ED280_008ED280 b) { v = b; return *this; } };
struct sEnc_008ED280_008ED280
{
	u32_008ED280_008ED280 mask;
	u8_008ED280_008ED280 n;
	u8_008ED280_008ED280 modrm;
	u8_008ED280_008ED280 bytes[10];
};
struct sInst_008ED280_008ED280
{
	W_prmw_008ED280_008ED280<int> len;
	u32_008ED280_008ED280 id;
	sCell_008ED280_008ED280 code[16];
	u32_008ED280_008ED280 x0, x1, x2, x3;
	void Reset() { len = 0; id++; }
};

class cAsm_008ED280_008ED280
{
public:
	u32_008ED280_008ED280 pad0;
	u8_008ED280_008ED280 *out;
	sInst_008ED280_008ED280 cur;
	std::deque<sInst_008ED280_008ED280> q;
	void Put(u8_008ED280_008ED280 b) { sInst_008ED280_008ED280 *c = &cur; c->code[c->len] = b; c->len++; }
	void Flush();                                       // 0x008ECCA0
	void WriteOut_008ED280_008ED280()
	{
		u8_008ED280_008ED280 *p = out;
		for (int i = 0; i < (int)cur.len; i++)
			*p++ = cur.code[i].v;
		out = p;
	}
	void Put32_008ED280_008ED280(u32_008ED280_008ED280 v)
	{
		sInst_008ED280_008ED280 *c = &cur;
		c->code[c->len] = (u8_008ED280_008ED280)v;
		c->code[c->len + 1] = (u8_008ED280_008ED280)(v >> 8);
		c->code[c->len + 2] = (u8_008ED280_008ED280)(v >> 16);
		c->code[c->len + 3] = (u8_008ED280_008ED280)(v >> 24);
		c->len += 4;
	}
	void EmitOp_008ED280_008ED280(u8_008ED280_008ED280 op, u8_008ED280_008ED280 reg, const sEnc_008ED280_008ED280 *e);          // 0x008EC190
	void Load32_008ED280_008ED280(int r, const sEnc_008ED280_008ED280 *e);  // 0x008ECF80
	void LoadZx8_008ED280_008ED280(int r, const sEnc_008ED280_008ED280 *e);  // 0x008ED010
	void Store16_008ED280_008ED280(const sEnc_008ED280_008ED280 *e, int r);  // 0x008ED150
	void Store32_008ED280_008ED280(const sEnc_008ED280_008ED280 *e, int r);  // 0x008ED1F0
	void Op23RR_008ED280_008ED280(int a, int b);  // 0x008ED280
	void Op33RR_8ED480(int a, int b);  // 0x008ED280
	void Op3RR_8ED530_008ED280_008ED280(int a, int b);  // 0x008ED530
	void Op2bRR_8ED990_008ED280_008ED280(int a, int b);  // 0x008ED990
};

#pragma code_seg(".text$008ED280")
void cAsm_008ED280_008ED280::Op33RR_8ED480(int a, int b)
{
    sInst_008ED280_008ED280 c_47 = cur;
    cur.Reset();
    Put(0x23);
    u8_008ED280_008ED280 a_53 = ((a - 8) << 3) + b;
    Put(a_53);
    cur.x3 = 1;
    u32_008ED280_008ED280 c_15 = cur.x0;
    u32_008ED280_008ED280 c_7 = c_15;
    u32_008ED280_008ED280 c_16 = cur.x0;
    cur.x0 = 0;
    u32_008ED280_008ED280 &rd = cur.x1;
    u32_008ED280_008ED280 &wr = cur.x2;
    rd = (1 << b) | (1 << a);
    wr = (1 << a) | 0x10000;
    q.push_back(cur);
}
#pragma code_seg()
// submitted: c1-a; model opus
