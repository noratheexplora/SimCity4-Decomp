// f49: software rasterizer JIT assembler, MMX shift-by-immediate emitters (names inferred)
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
	u32 pad0, pad1;
	sInst cur;
	std::deque<sInst> q;
	void Put(u8 b) { sInst *c = &cur; c->code[c->len] = b; c->len++; }
	void EmitOp(u8 op, u8 reg, const sEnc *e);          // 0x008EC190
	void MmxShift0F71_8EEFC0(int a, u8 imm);  // 0x008EEFC0
	void MmxShift0F72_8EF070(int a, u8 imm);  // 0x008EF070
	void MmxShift0F71_8EF120(int a, u8 imm);  // 0x008EF120
	void MmxShift0F72_8EF1D0(int a, u8 imm);  // 0x008EF1D0
	void MmxShift0F73_8EF280(int a, u8 imm);  // 0x008EF280
	void MmxShift0F71_8EF330(int a, u8 imm);  // 0x008EF330
	void MmxShift0F72_8EF3E0(int a, u8 imm);  // 0x008EF3E0
};

#pragma code_seg(".text$008EEFC0")
void cAsm::MmxShift0F71_8EEFC0(int a, u8 imm)
{
	cur.Reset();
	Put(0xf);
	Put(0x71);
	Put(a - 0x10);
	Put(imm);
	cur.x3 = 1;
	cur.x0 = 0;
	cur.x1 = 0x100 << a;
	cur.x2 = 0x100 << a;
	q.push_back(cur);
}
#pragma code_seg(".text$008EF070")
void cAsm::MmxShift0F72_8EF070(int a, u8 imm)
{
	cur.Reset();
	Put(0xf);
	Put(0x72);
	Put(a - 0x10);
	Put(imm);
	cur.x3 = 1;
	cur.x0 = 0;
	cur.x1 = 0x100 << a;
	cur.x2 = 0x100 << a;
	q.push_back(cur);
}
#pragma code_seg(".text$008EF120")
void cAsm::MmxShift0F71_8EF120(int a, u8 imm)
{
	cur.Reset();
	Put(0xf);
	Put(0x71);
	Put(a - 0x30);
	Put(imm);
	cur.x3 = 1;
	cur.x0 = 0;
	cur.x1 = 0x100 << a;
	cur.x2 = 0x100 << a;
	q.push_back(cur);
}
#pragma code_seg(".text$008EF1D0")
void cAsm::MmxShift0F72_8EF1D0(int a, u8 imm)
{
	cur.Reset();
	Put(0xf);
	Put(0x72);
	Put(a - 0x30);
	Put(imm);
	cur.x3 = 1;
	cur.x0 = 0;
	cur.x1 = 0x100 << a;
	cur.x2 = 0x100 << a;
	q.push_back(cur);
}
#pragma code_seg(".text$008EF280")
void cAsm::MmxShift0F73_8EF280(int a, u8 imm)
{
	cur.Reset();
	Put(0xf);
	Put(0x73);
	Put(a - 0x30);
	Put(imm);
	cur.x3 = 1;
	cur.x0 = 0;
	cur.x1 = 0x100 << a;
	cur.x2 = 0x100 << a;
	q.push_back(cur);
}
#pragma code_seg(".text$008EF330")
void cAsm::MmxShift0F71_8EF330(int a, u8 imm)
{
	cur.Reset();
	Put(0xf);
	Put(0x71);
	Put(a - 0x20);
	Put(imm);
	cur.x3 = 1;
	cur.x0 = 0;
	cur.x1 = 0x100 << a;
	cur.x2 = 0x100 << a;
	q.push_back(cur);
}
#pragma code_seg(".text$008EF3E0")
void cAsm::MmxShift0F72_8EF3E0(int a, u8 imm)
{
	cur.Reset();
	Put(0xf);
	Put(0x72);
	Put(a - 0x20);
	Put(imm);
	cur.x3 = 1;
	cur.x0 = 0;
	cur.x1 = 0x100 << a;
	cur.x2 = 0x100 << a;
	q.push_back(cur);
}
#pragma code_seg()
