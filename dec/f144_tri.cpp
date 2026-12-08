// Software rasterizer: triangle queue (names inferred).
typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;
#include <string.h>

struct sVert24 { u32 f[6]; };

struct sTri
{
	sVert24 v[3];       // +0x00
	i32 mat;            // +0x48
	u8 flagA;           // +0x4c
	u8 b4d;             // +0x4d
	u8 b4e;             // +0x4e
	u8 flagB;           // +0x4f
	u32 w50, w54;       // +0x50
};

struct cDX7Obj { void Fn8E0100(); };   // 0x008E0100 (flush)

extern u32 gPendingFlag;   // 0x00B5CA9C

class cTriQueue
{
public:
	void AddTriangle(const sVert24 *a, const sVert24 *b, const sVert24 *c);   // 0x008E05D0
	char pad0[0x14];
	sTri *tris;        // +0x14
	u32 pad18, pad1c;
	volatile u32 count; // +0x20
	u32 pad24;
	volatile u32 head; // +0x28
};

#define B(o) (*(u8 *)((char *)this + (o)))
#define W(o) (*(u32 *)((char *)this + (o)))

#pragma code_seg(".text$008E05D0")
void cTriQueue::AddTriangle(const sVert24 *a, const sVert24 *b, const sVert24 *c)
{
	if (count >= 0x400)
		((cDX7Obj *)this)->Fn8E0100();
	sTri *t = &tris[head & 0x3ff];
	head++;
	memcpy(&t->v[0], a, 24);
	memcpy(&t->v[1], b, 24);
	memcpy(&t->v[2], c, 24);
	t->flagA = (u8)gPendingFlag;
	t->b4d = B(0x1c8);
	u8 f = B(0x25c);
	gPendingFlag = 0;
	t->mat = (f & 1) ? W(0x240) : -1;
	t->b4e = B(0x1d2);
	t->flagB = f;
	t->w50 = W(0xa0);
	t->w54 = W(0xa4);
	count++;
}
#pragma code_seg()
