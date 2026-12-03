//@@block 005400D0
#include <vector>
#include <new>
void *G1262Alloc_005400D0(unsigned);
struct G1262X_005400D0 { G1262X_005400D0(const G1262X_005400D0&); char d[0xc]; };
struct G1262S_005400D0 { G1262X_005400D0 x; int c; char d; };
struct G1262V_005400D0 { unsigned first; G1262S_005400D0 second; G1262V_005400D0(const G1262V_005400D0& o) : first(o.first), second(o.second) {} };
struct G1262N_005400D0 { G1262N_005400D0 *next; G1262V_005400D0 v; };
struct G1262T_005400D0 {
	int pad; std::vector<G1262N_005400D0*> b; int n;
	void Resize_004F0940(unsigned);
	G1262V_005400D0 *Ins(const G1262V_005400D0 *o);
};
#pragma code_seg(".text$005400D0")
G1262V_005400D0 *G1262T_005400D0::Ins(const G1262V_005400D0 *o)
{
	Resize_004F0940(n + 1);
	unsigned i = o->first % b.size();
	G1262N_005400D0 *first = b[i];
	G1262N_005400D0 *t = (G1262N_005400D0 *)G1262Alloc_005400D0(0x1c);
	t->next = 0;
	new (&t->v) G1262V_005400D0(*o);
	t->next = first;
	b[i] = t;
	++n;
	return &t->v;
}
#pragma code_seg()





