// flags: o1
// HTML item destructor bodies / hit tests (vtable pointers written raw so no vtables are needed).
#include <new>
#include <vector>
typedef unsigned int u32;
struct cRZRect
{
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	char Contains(int x, int y) const;   // 0x00664C60
	int left, top, right, bottom;
};
void RZSTLFree(void *p);   // 0x90CF63
#define FLD(T, off) (*(T *)((char *)this + (off)))
#define FLD(T, off) (*(T *)((char *)this + (off)))
struct cBaseRaw { cBaseRaw *Ctor(int id); };
#pragma code_seg(".text$0090847A")
cBaseRaw *cBaseRaw::Ctor(int id)
{
	FLD(int, 4) = id;
	FLD(u32, 0) = 0xacd504;
	FLD(char, 8) = 0;
	FLD(char, 9) = 0;
	FLD(int, 0xc) = 0;
	FLD(int, 0x10) = 0;
	FLD(int, 0x14) = 0;
	FLD(int, 0x18) = 0;
	return this;
}
struct cImgRaw { cImgRaw *Ctor(); };
#pragma code_seg(".text$0090850E")
cImgRaw *cImgRaw::Ctor()
{
	((cBaseRaw *)this)->Ctor(3);
	volatile u32 *q = (volatile u32 *)((char *)this + 0x1c);
	q[0] = 0xace15c;
	q[1] = 0xace158;
	FLD(int, 0x24) = 0;
	FLD(int, 0x28) = 0;
	FLD(int, 0x2c) = 0;
	FLD(int, 0x30) = 0;
	FLD(u32, 0) = 0xace188;
	FLD(u32, 0x1c) = 0xace174;
	FLD(u32, 0x20) = 0xace170;
	FLD(int, 0x34) = 4;
	return this;
}
#pragma code_seg()
