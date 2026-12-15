// flags: o1
// Secondary-interface methods of a window-like object (this = sub-object at +0x4C; offsets only).
#include "gzcom.h"
#pragma optimize("ty", on)

template <int N> struct Idx_00991B10 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_00991B10<N>) = 0; };
template <> struct Fill<0> {};

struct RectL_00991B10 { int l, t, r, b; };

struct BaseW_00991B10 : Fill<0x9c / 4> { virtual bool m9c_00991B10() = 0; };
struct Painter_00991B10 : Fill<0x34 / 4>
{
	virtual void m34_00991B10(void *a, void *b, void *c);
	virtual void s38_00991B10(); virtual void s3c_00991B10();
	virtual void m40_00991B10();
};
struct IQ_00991B10 : cIGZUnknown
{
	virtual void s3_00991B10(); virtual void s4_00991B10(); virtual void s5_00991B10(); virtual void s6_00991B10(); virtual void s7_00991B10();
	virtual void m20();
};
struct Ref_00991B10
{
	cIGZUnknown *p;
	Ref_00991B10() : p(0) {}
	Ref_00991B10(cIGZUnknown *q) : p(q) { if (p) p->AddRef(); }
	~Ref_00991B10() { if (p) p->Release(); }
	operator cIGZUnknown *() const { return p; }
};

// layout seen from the primary object; the methods below are called on the sub-object at +0x4C
struct FullW_00991B10
{
	virtual bool m0_00991B10();
	char pad[0x14 - 4];
	RectL_00991B10 r14;
	char pad2[0x54 - 0x24];
	RectL_00991B10 r54;
	RectL_00991B10 r64;
	char pad3[0x84 - 0x74];
	cIGZUnknown *p84;
};
struct SubW_00991B10
{
	char pad[0x2c];
	Painter_00991B10 *p2c;
	char pad2[8];
	Ref_00991B10 m38;
	cIGZUnknown *GetRef_00991B10();
	bool f991B10(const RectL_00991B10 *r);
	bool f9918B0_00991B10();
};



#pragma code_seg(".text$00991B10")
bool SubW_00991B10::f991B10(const RectL_00991B10 *r)
{
	FullW_00991B10 *f = (FullW_00991B10 *)((char *)this - 0x4c);
	f->r54 = *r;
	f->r14.r = r->r - r->l;
	f->r14.b = r->b - r->t;
	f->r64 = f->r14;
	cIGZUnknown *o = 0;
	cIGZUnknown *q = f->p84;
	if (q)
	{
		if (q->QueryInterface(0xab300b2b, (void **)&o))
			((IQ_00991B10 *)o)->m20();
		if (o)
			o->Release();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
