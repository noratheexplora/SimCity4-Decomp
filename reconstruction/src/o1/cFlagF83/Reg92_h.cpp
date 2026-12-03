// flags: o1
// Stream-related small members (0x92B33A-0x92B55A): names inferred.
#include "gzcom.h"

template<int N> struct IdxF83 {};
template<int N> struct FillF83 : FillF83<N - 1> { virtual void f(IdxF83<N>) = 0; };
template<> struct FillF83<0> {};

struct cFlagF83 { bool Ret1(unsigned a, unsigned b); };   // 0x0092B33A
#pragma code_seg(".text$0092B33A")
bool cFlagF83::Ret1(unsigned a, unsigned b) { return true; }

struct sBufF83 { unsigned char *cur; int n; };
struct cSBF83 : FillF83<7>
{
	virtual int Underflow() = 0;   // 7
	virtual int Uflow() = 0;       // 8
	sBufF83 *buf;
	int Bump();   // 0x0092B468
	int Peek();   // 0x0092B484
};
#pragma code_seg(".text$0092B484")
int cSBF83::Peek()
{
	if (buf->n > 0)
		return *buf->cur;
	return Underflow();
}
#pragma code_seg()
