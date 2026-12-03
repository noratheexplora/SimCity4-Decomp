// flags: o1
// Small STL-style helpers on 24/28-byte POD elements of the HTML item classes, plus two item slots.
#include <new>
struct S24 { int v[6]; };
struct S28 { int v[7]; };
struct TagH {};
struct TagRA {};
void Construct24(S24 *p, const S24 *src);   // 0x9090FC
template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};
struct cInfoH { char pad[0x34]; int f34; int f38; };
struct cWinH : Fill<12>
{
	virtual cInfoH *S12() = 0;
	virtual void S13() = 0; virtual void S14() = 0; virtual void S15() = 0; virtual void S16() = 0;
	virtual void S17() = 0;
	virtual int S18() = 0;
	virtual int S19() = 0;
};
struct cTgtH { int pad; cWinH *win; };
struct cCtxH { void Fn8FE19F(); };   // 0x8FE19F
class cItemH
{
public:
	virtual ~cItemH() {}
	virtual void Slot1(void *) {}
	virtual bool Slot2() { return false; }
	virtual void Slot3(void *ctx) {}
	virtual void Slot4() {}
	virtual void Slot5(void *ctx) {}
	virtual bool IsLeaf() { return false; }
	virtual int HitTest(void **hit, int x, int y);
	virtual void Slot8(int);   // 0x908EFD
	virtual void Slot9(int);   // 0x908F41
	virtual void Slot10(int arg) {}
};
class cItem0C2H : public cItemH
{
public:
	virtual void Slot3(cCtxH *ctx);   // 0x90907D
};

#pragma code_seg(".text$00909112")
S24 *UCopy24(S24 *first, S24 *last, S24 *dst, const TagH &t)
{
	S24 *d = dst;
	for (; first != last; ++first, ++d)
		Construct24(d, first);
	return d;
}
#pragma code_seg(".text$00909138")
S24 *UFill24(S24 *dst, unsigned n, const S24 &x, const TagH &t)
{
	S24 *d = dst;
	for (; n > 0; --n, ++d)
		Construct24(d, &x);
	return d;
}
#pragma code_seg(".text$0090915D")
void Assign28(S28 *first, S28 *last, const S28 &x)
{
	for (; first != last; ++first)
		*first = x;
}
#pragma code_seg(".text$00909180")
S24 *Copy24(S24 *first, S24 *last, S24 *result, const TagRA &, int *)
{
	for (int n = last - first; n > 0; --n) {
		*result = *first;
		++first;
		++result;
	}
	return result;
}
#pragma code_seg(".text$009091E4")
S28 *CopyBackward28(S28 *first, S28 *last, S28 *result, const TagRA &, int *)
{
	for (int n = last - first; n > 0; --n) {
		--last;
		--result;
		*result = *last;
	}
	return result;
}
#pragma code_seg(".text$0090907D")
void cItem0C2H::Slot3(cCtxH *ctx)
{
	ctx->Fn8FE19F();
}
#pragma optimize("y", off)
#pragma code_seg(".text$00908EFD")
void cItemH::Slot8(int a)
{
	cTgtH *t = (cTgtH *)a;
	int v;
	if (t->win) {
		cInfoH *info = t->win->S12();
		if (info)
			v = info->f38;
		else
			v = t->win->S18();
	} else
		v = *(volatile int *)&a;
	Slot10(v);
	t->win->S17();
}
#pragma code_seg(".text$00908F41")
void cItemH::Slot9(int a)
{
	cTgtH *t = (cTgtH *)a;
	int v;
	if (t->win) {
		cInfoH *info = t->win->S12();
		if (info)
			v = info->f34;
		else
			v = t->win->S19();
	} else
		v = *(volatile int *)&a;
	Slot10(v);
	t->win->S17();
}
#pragma optimize("", on)
#pragma code_seg()
