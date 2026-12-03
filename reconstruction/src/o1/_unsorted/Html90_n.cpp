// flags: o1
#include <string.h>
// vector<28-byte entry>::resize and a 16-byte element vector base constructor.
struct S28 { int v[7]; };
struct S16 { int v[4]; };
struct VecN
{
	S28 *start, *finish, *eos;
	void Erase(S28 *first, S28 *last);   // 0x9335CE
	void FillInsert(S28 *pos, unsigned n, const S28 &x);   // 0x909DB9
	void Resize(unsigned n, const S28 &x);   // 0x90A3DA
};
#pragma code_seg(".text$0090A3DA")
void VecN::Resize(unsigned n, const S28 &x)
{
	if (n < (unsigned)(finish - start))
		Erase(start + n, finish);
	else
		FillInsert(finish, n - (finish - start), x);
}
struct AllocV { S16 *allocate(unsigned n); };   // 0x8FDFDC
struct EosV : AllocV { S16 *p; EosV() : p(0) {} };
struct VecBaseV
{
	S16 *start, *finish;
	EosV eos;
	VecBaseV(unsigned n, const AllocV &a);   // 0x909AC8
};
#pragma code_seg(".text$00909AC8")
VecBaseV::VecBaseV(unsigned n, const AllocV &a) : start(0), finish(0)
{
	start = eos.allocate(n);
	finish = start;
	eos.p = start + n;
}
#pragma code_seg()
