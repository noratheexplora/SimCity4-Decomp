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
class cHtmlItem
{
public:
	cHtmlItem(int itemId);   // 0x0090847A
	virtual ~cHtmlItem() {}
	virtual void Slot1(cHtmlItem *child) {}
	virtual bool Slot2() { return false; }
	virtual void Slot3(void *ctx) {}
	virtual void Slot4() {}
	virtual void Slot5(void *ctx) {}
	virtual bool IsLeaf() { return false; }
	virtual int HitTest(cHtmlItem **hit, int x, int y);
	virtual void Slot8(int) {}
	virtual void Slot9(int) {}
	virtual void Slot10(int arg) {}
public:
	int id;
	bool flag8;
	bool flag9;
	cRZRect area;
};
class cHtmlContainer : public cHtmlItem
{
public:
	cHtmlContainer(int itemId);   // 0x008FECBD
	virtual int HitTest(cHtmlItem **hit, int x, int y);   // 0x009083E7
	virtual ~cHtmlContainer();    // 0x009086B7
	virtual void Slot1(cHtmlItem *child);
	virtual bool Slot2() { return true; }
	virtual void Slot3(void *ctx);
	virtual void Slot4();
	virtual void Slot5(void *ctx);
	virtual void Slot10(int arg);
protected:
	std::vector<cHtmlItem *> children;   // +0x1C
};
struct cRelF90 { virtual void v0(); virtual void v1(); virtual void Rel(); };
template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};
struct cStrF90 : Fill<28> { virtual ~cStrF90() {} };   // a heap cRZString-like object: only its deleting destructor is used

struct cItemA
{
	void Dtor();   // 0x908289
	cItemA *SDel(unsigned f);   // 0x908551
};
#pragma code_seg(".text$00908289")
void cItemA::Dtor()
{
	cRelF90 *pa = FLD(cRelF90 *, 0x24);
	FLD(u32, 0) = 0xace188;
	FLD(u32, 0x1c) = 0xace174;
	FLD(u32, 0x20) = 0xace170;
	if (pa) {
		pa->Rel();
		FLD(cRelF90 *, 0x24) = 0;
	}
	cStrF90 *&b = FLD(cStrF90 *, 0x28);
	if (b) {
		delete b;
		b = 0;
	}
	FLD(u32, 0) = 0xacd504;
}
#pragma code_seg(".text$00908551")
cItemA *cItemA::SDel(unsigned f)
{
	Dtor();
	if (f & 1)
		operator delete(this);
	return this;
}
#pragma code_seg(".text$009083E7")
int cHtmlContainer::HitTest(cHtmlItem **hit, int x, int y)
{
	if (!area.Contains(x, y))
		return 0;
	cHtmlItem **end = children.end();
	for (cHtmlItem **it = children.begin(); it != end; ++it) {
		int r = (*it)->HitTest(hit, x, y);
		if (r == 2)
			return 2;
		if (r == 1) {
			*hit = this;
			return IsLeaf() ? 2 : 1;
		}
	}
	return 0;
}
struct sRectF90 { cRZRect r; int a, b; };
class cItemB : public cHtmlItem
{
public:
	virtual int HitTest(cHtmlItem **hit, int x, int y);   // 0x9085E0
	char pad[0x30];
	sRectF90 *rb, *re;
};
#pragma code_seg(".text$009085E0")
int cItemB::HitTest(cHtmlItem **hit, int x, int y)
{
	if (!area.Contains(x, y))
		return 0;
	sRectF90 *end = re;
	for (sRectF90 *p = rb; p != end; ++p) {
		if (p->r.Contains(x, y)) {
			if (IsLeaf()) {
				*hit = this;
				return 2;
			}
			return 1;
		}
	}
	return 0;
}
struct cContRaw { void Base(int id); void BaseDtor(); };   // 0x8FECBD, 0x9086B7
struct cDocRaw
{
	cDocRaw *Ctor(int a, int b, int c);   // 0x908811
	void Dtor();   // 0x908856
	cDocRaw *SDel(unsigned f);   // 0x908978
};
#pragma code_seg(".text$00908811")
cDocRaw *cDocRaw::Ctor(int a, int b, int c)
{
	((cContRaw *)this)->Base(0);
	volatile u32 *q = (volatile u32 *)((char *)this + 0x28);
	*q = 0xace158;
	FLD(u32, 0x2c) = 0;
	FLD(u32, 0x3c) = 0;
	FLD(int, 0x30) = a;
	FLD(int, 0x34) = b;
	FLD(int, 0x38) = c;
	FLD(u32, 0) = 0xace2c0;
	*q = 0xace2bc;
	FLD(char, 0x40) = 0;
	return this;
}
#pragma code_seg(".text$00908856")
void cDocRaw::Dtor()
{
	void *p = FLD(void *, 0x2c);
	FLD(u32, 0) = 0xace2c0;
	FLD(u32, 0x28) = 0xace2bc;
	if (p) {
		operator delete(p);
		FLD(void *, 0x2c) = 0;
	}
	cRelF90 *q = FLD(cRelF90 *, 0x3c);
	if (q)
		q->Rel();
	((cContRaw *)this)->BaseDtor();
}
#pragma code_seg(".text$00908978")
cDocRaw *cDocRaw::SDel(unsigned f)
{
	Dtor();
	if (f & 1)
		operator delete(this);
	return this;
}
struct sStrDtorF90 { ~sStrDtorF90(); };   // 0x414250
struct cItemC
{
	void Dtor();   // 0x90891E
	cItemC *SDel(unsigned f);   // 0x908994
};
#pragma code_seg(".text$0090891E")
void cItemC::Dtor()
{
	cRelF90 *a = FLD(cRelF90 *, 0x34);
	FLD(u32, 0) = 0xace300;
	FLD(u32, 0x1c) = 0xace2ec;
	if (a) {
		a->Rel();
		FLD(cRelF90 *, 0x34) = 0;
	}
	void *m = FLD(void *, 0x4c);
	if (m)
		RZSTLFree(m);
	((sStrDtorF90 *)((char *)this + 0x20))->~sStrDtorF90();
	FLD(u32, 0) = 0xacd504;
}
#pragma code_seg(".text$00908994")
cItemC *cItemC::SDel(unsigned f)
{
	Dtor();
	if (f & 1)
		operator delete(this);
	return this;
}
#pragma code_seg()
