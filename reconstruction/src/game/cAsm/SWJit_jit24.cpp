// f49: software rasterizer JIT assembler, MMX register,register emitters (names inferred)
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
	void Mmx0FDB_8EE700(int a, int b);  // 0x008EE700
	void Mmx0FDF_8EE850(int a, int b);  // 0x008EE850
	void Mmx0FFD_8EE9D0(int a, int b);  // 0x008EE9D0
	void Mmx0FED_8EEA80(int a, int b);  // 0x008EEA80
	void Mmx0FFE_8EEBD0(int a, int b);  // 0x008EEBD0
	void Mmx0FF9_8EED20(int a, int b);  // 0x008EED20
	void Mmx0FFA_8EEF10(int a, int b);  // 0x008EEF10
	void Mmx0FD5_8EF490(int a, int b);  // 0x008EF490
	void Mmx0FE5_8EF540(int a, int b);  // 0x008EF540
	void Mmx0FF5_8EF690(int a, int b);  // 0x008EF690
	void Mmx0F6B_8EF740(int a, int b);  // 0x008EF740
	void Mmx0F67_8EF7F0(int a, int b);  // 0x008EF7F0
	void Mmx0F60_8EF8A0(int a, int b);  // 0x008EF8A0
	void Mmx0F61_8EF950(int a, int b);  // 0x008EF950
	void Mmx0F62_8EFA00(int a, int b);  // 0x008EFA00
	void Mmx0F68_8EFAB0(int a, int b);  // 0x008EFAB0
	void Mmx0F69_8EFB60(int a, int b);  // 0x008EFB60
	void Mmx0F74_8EFC10(int a, int b);  // 0x008EFC10
};

#pragma code_seg(".text$008EE700")
void cAsm::Mmx0FDB_8EE700(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0xdb);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EE850")
void cAsm::Mmx0FDF_8EE850(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0xdf);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EE9D0")
void cAsm::Mmx0FFD_8EE9D0(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0xfd);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EEA80")
void cAsm::Mmx0FED_8EEA80(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0xed);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EEBD0")
void cAsm::Mmx0FFE_8EEBD0(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0xfe);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EED20")
void cAsm::Mmx0FF9_8EED20(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0xf9);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EEF10")
void cAsm::Mmx0FFA_8EEF10(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0xfa);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EF490")
void cAsm::Mmx0FD5_8EF490(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0xd5);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EF540")
void cAsm::Mmx0FE5_8EF540(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0xe5);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EF690")
void cAsm::Mmx0FF5_8EF690(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0xf5);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EF740")
void cAsm::Mmx0F6B_8EF740(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0x6b);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EF7F0")
void cAsm::Mmx0F67_8EF7F0(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0x67);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EF8A0")
void cAsm::Mmx0F60_8EF8A0(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0x60);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EF950")
void cAsm::Mmx0F61_8EF950(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0x61);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EFA00")
void cAsm::Mmx0F62_8EFA00(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0x62);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EFAB0")
void cAsm::Mmx0F68_8EFAB0(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0x68);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EFB60")
void cAsm::Mmx0F69_8EFB60(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0x69);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg(".text$008EFC10")
void cAsm::Mmx0F74_8EFC10(int a, int b)
{
	cur.Reset();
	Put(0xf);
	Put(0x74);
	Put(((a - 8) << 3) + b);
	cur.x3 = 1;
	cur.x0 = 0;
	u32 m = 0x100 << a;
	u32 n = 0x100 << b;
	u32 &rd = cur.x1;
	u32 &wr = cur.x2;
	rd = n | m;
	wr = m;
	q.push_back(cur);
}
#pragma code_seg()
