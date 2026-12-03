//@@block 0063D9A0
#include <vector>
#include <new>
void *G1262Alloc_0063D9A0(unsigned);
struct G1262X_0063D9A0 { G1262X_0063D9A0(const G1262X_0063D9A0&); char d[0xc]; };
struct G1262Y_0063D9A0 { G1262Y_0063D9A0(const G1262Y_0063D9A0&); char d[0xc]; };
struct G1262S_0063D9A0 { G1262X_0063D9A0 x; G1262Y_0063D9A0 y; };
struct G1262V_0063D9A0 { unsigned first; G1262S_0063D9A0 second; G1262V_0063D9A0(const G1262V_0063D9A0& o) : first(o.first), second(o.second) {} };
struct G1262N_0063D9A0 { G1262N_0063D9A0 *next; G1262V_0063D9A0 v; };
struct G1262T_0063D9A0 {
	int pad; std::vector<G1262N_0063D9A0*> b; int n;
	void Resize_004F0940(unsigned);
	G1262V_0063D9A0 *Ins(const G1262V_0063D9A0 *o);
};
#pragma code_seg(".text$0063D9A0")
G1262V_0063D9A0 *G1262T_0063D9A0::Ins(const G1262V_0063D9A0 *o)
{
	Resize_004F0940(n + 1);
	unsigned i = o->first % b.size();
	G1262N_0063D9A0 *first = b[i];
	G1262N_0063D9A0 *t = (G1262N_0063D9A0 *)G1262Alloc_0063D9A0(0x20);
	t->next = 0;
	new (&t->v) G1262V_0063D9A0(*o);
	t->next = first;
	b[i] = t;
	++n;
	return &t->v;
}
#pragma code_seg()





