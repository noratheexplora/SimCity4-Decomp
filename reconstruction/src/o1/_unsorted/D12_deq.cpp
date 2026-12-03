// flags: o1
// 0x0092DA97: deque<GeneralMessageTargetInfo(8 B, 16/node)>::_M_pop_back_aux
#include <new>
void __cdecl RZSTLFree(void *p);   // 0x0090CF63
struct GMTI8_12 { unsigned a, b; GMTI8_12(const GMTI8_12 &o); ~GMTI8_12(); };   // copy ctor 0x0092D293   // dtor 0x00473180
template<class T, int N> struct DqIt12
{
	T *cur, *first, *last; T **node;
	void SetNode(T **n) { node = n; first = *n; last = first + N; }
};
void *__cdecl RZSTLAlloc(unsigned n);   // 0x0090CF54
struct DqFin12
{
	char pad[0x10];
	DqIt12<GMTI8_12, 16> finish;
	void PopBackAux();
	void PushBackAux(const GMTI8_12 &v);
	void ReserveMapAtBack(unsigned n);   // 0x00982D95
};
#pragma code_seg(".text$0092DA97")
void DqFin12::PopBackAux()
{
	if (finish.first)
		RZSTLFree(finish.first);
	finish.SetNode(finish.node - 1);
	finish.cur = finish.last - 1;
	finish.cur->~GMTI8_12();
}
#pragma code_seg(".text$0092E216")
void DqFin12::PushBackAux(const GMTI8_12 &v)
{
	GMTI8_12 copy(v);
	ReserveMapAtBack(1);
	finish.node[1] = (GMTI8_12 *)RZSTLAlloc(0x80);
	if (finish.cur)
		new (finish.cur) GMTI8_12(copy);
	finish.SetNode(finish.node + 1);
	finish.cur = finish.first;
}
#pragma code_seg()
