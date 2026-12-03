// flags: o1
#include <new>
void RZSTLFree(void *p);   // 0x90CF63
void *RZSTLAlloc(unsigned n);   // 0x90CF54
struct TagF90 {};
struct cElemG90
{
	char b[0x28];
	cElemG90(const cElemG90 &o);   // 0x8FFE11
	~cElemG90();   // 0x414250
};
struct AllocG90 { cElemG90 *allocate(unsigned n, const void *hint); };   // 0x9B3537
struct EosG90 : AllocG90 { cElemG90 *p; };
struct VecG90
{
	cElemG90 *start, *finish;
	EosG90 eos;
	void Clear();   // 0x900492
	void PushBack(const cElemG90 &x);   // 0x901111
	void InsertOverflow(cElemG90 *pos, const cElemG90 &x, const TagF90 &t, unsigned n, bool atEnd);
};
struct cViewG90 { void SaveState(); };   // 0x902D28 (inferred name)
cElemG90 *UCopyG90(cElemG90 *first, cElemG90 *last, cElemG90 *dst, const TagF90 &t);   // 0x900278
cElemG90 *UFillG90(cElemG90 *dst, unsigned n, const cElemG90 &x, const TagF90 &t);   // 0x9002A1
void DestroyG90(cElemG90 *first, cElemG90 *last);   // 0x90025F

#pragma code_seg(".text$0090025F")
void DestroyG90(cElemG90 *first, cElemG90 *last)
{
	for (; first != last; ++first)
		first->~cElemG90();
}
#pragma code_seg(".text$00900278")
cElemG90 *UCopyG90(cElemG90 *first, cElemG90 *last, cElemG90 *dst, const TagF90 &t)
{
	cElemG90 *d = dst;
	for (; first != last; ++first, ++d)
		if (d)
			new (d) cElemG90(*first);
	return d;
}
#pragma code_seg(".text$009002A1")
cElemG90 *UFillG90(cElemG90 *dst, unsigned n, const cElemG90 &x, const TagF90 &t)
{
	cElemG90 *d = dst;
	for (; n > 0; --n, ++d)
		if (d)
			new (d) cElemG90(x);
	return d;
}
#pragma code_seg(".text$00900E91")
void VecG90::InsertOverflow(cElemG90 *pos, const cElemG90 &x, const TagF90 &t, unsigned n, bool atEnd)
{
	unsigned old = finish - start;
	const unsigned &m = (old < n) ? n : old;
	unsigned len = old + m;
	cElemG90 *nstart = eos.allocate(len, 0);
	cElemG90 *nfinish = UCopyG90(start, pos, nstart, TagF90());
	if (n == 1) {
		new (nfinish) cElemG90(x);
		++nfinish;
	} else
		nfinish = UFillG90(nfinish, n, x, TagF90());
	if (!atEnd)
		nfinish = UCopyG90(pos, finish, nfinish, TagF90());
	Clear();
	start = nstart;
	finish = nfinish;
	eos.p = nstart + len;
}
#pragma code_seg(".text$00901111")
void VecG90::PushBack(const cElemG90 &x)
{
	if (finish != eos.p) {
		if (finish)
			new (finish) cElemG90(x);
		++finish;
	} else
		InsertOverflow(finish, x, TagF90(), 1, true);
}
#pragma code_seg(".text$00902D28")
void cViewG90::SaveState()
{
	((VecG90 *)((char *)this + 0x15c))->PushBack(*(cElemG90 *)((char *)this + 0x130));
}
#pragma code_seg()
