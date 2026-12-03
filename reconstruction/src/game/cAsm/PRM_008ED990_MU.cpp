// f49: software rasterizer JIT assembler, integer emitters, near misses (names inferred)
#include <deque>
#include <string.h>
typedef unsigned unsigned char u8_008ED990;
typedef unsigned int u32_008ED990;

template <class T> struct W_prmw_008ED990 { T v; W_prmw_008ED990() {} W_prmw_008ED990(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_008ED990 &operator=(T x) { v = x; return *this; } };
struct sCell_008ED990 { u8_008ED990 v; sCell_008ED990 &operator=(const sCell_008ED990 &o) { v = o.v; return *this; } sCell_008ED990 &operator=(u8_008ED990 b) { v = b; return *this; } };
struct sEnc_008ED990
{
	u32_008ED990 mask;
	u8_008ED990 n;
	u8_008ED990 modrm;
	u8_008ED990 bytes[10];
};
struct sInst_008ED990
{
	W_prmw_008ED990<int> len;
	u32_008ED990 id;
	sCell_008ED990 code[16];
	u32_008ED990 x0, x1, x2, x3;
	void Reset() { len = 0; id++; }
};

class cAsm_008ED990
{
public:
	u32_008ED990 pad0;
	u8_008ED990 *out;
	sInst_008ED990 cur;
	std::deque<sInst_008ED990> q;
	void Put(u8_008ED990 b) { sInst_008ED990 *c = &cur; c->code[c->len] = b; c->len++; }
	void Flush();                                       // 0x008ECCA0
	void WriteOut_008ED990()
	{
		u8_008ED990 *p = out;
		for (int i = 0; i < (int)cur.len; i++)
			*p++ = cur.code[i].v;
		out = p;
	}
	void Put32_008ED990(u32_008ED990 v)
	{
		sInst_008ED990 *c = &cur;
		c->code[c->len] = (u8_008ED990)v;
		c->code[c->len + 1] = (u8_008ED990)(v >> 8);
		c->code[c->len + 2] = (u8_008ED990)(v >> 16);
		c->code[c->len + 3] = (u8_008ED990)(v >> 24);
		c->len += 4;
	}
	void EmitOp_008ED990(u8_008ED990 op, u8_008ED990 reg, const sEnc_008ED990 *e);          // 0x008EC190
	void Load32_008ED990(int r, const sEnc_008ED990 *e);  // 0x008ECF80
	void LoadZx8_008ED990(bool r, const sEnc_008ED990 *e);  // 0x008ED010
	void Store16_008ED990(const sEnc_008ED990 *e, int r);  // 0x008ED150
	void Store32_008ED990(const sEnc_008ED990 *e, int r);  // 0x008ED1F0
	void Op23RR_008ED990(int a, int b);  // 0x008ED280
	long Op33RR_8ED480_008ED990(int a, int b);  // 0x008ED480
	unsigned char Op3RR_8ED530_008ED990(int a, char b);  // 0x008ED530
	void Op2bRR_8ED990(int a, int b);  // 0x008ED990
};

template <class T> inline T *W_addr_008ED990(T &r) { return &r; }
#pragma code_seg(".text$008ED990")
void cAsm_008ED990::Op2bRR_8ED990(int a, int b)
{
    u8_008ED990 a_21;
    sInst_008ED990 c_134 = cur;
    cur.Reset();
    u32_008ED990 c_162 = cur.x0;
    u32_008ED990 c_91 = c_162;
    Put(0x2b);
    {
        u8_008ED990 c_52;
        c_52 = b;
        {
            a_21 = ((a - 8) << 3) + c_52;
            Put(a_21);
        }
    }
    *W_addr_008ED990(cur.x3) = 1;
    cur.x0 = 0;
    u32_008ED990 &wr = cur.x2;
    cur.x1 = (1 << b) | (1 << a);
    wr = (1 << a) | 0x10000;
    q.push_back(cur);
}
#pragma code_seg()
