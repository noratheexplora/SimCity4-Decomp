#include <vector>
#include <new>
void *G284Alloc_0090CF54(unsigned);
struct G284S_0062C160 { G284S_0062C160(const G284S_0062C160&); char d[252]; };
struct G284V_0062C160 { unsigned first;  G284S_0062C160 second; G284V_0062C160(const G284V_0062C160& o) : first(o.first), second(o.second) {} };
struct G284N_0062C160 { G284N_0062C160 *next; G284V_0062C160 v; };
struct G284T_0062C160 {
	int pad; std::vector<G284N_0062C160*> b; int n;
	void Resize_004F0940(unsigned);
	G284V_0062C160 *Ins(const G284V_0062C160 *o);
};
#pragma code_seg(".text$0062C160")
G284V_0062C160 *G284T_0062C160::Ins(const G284V_0062C160 *o)
{
	Resize_004F0940(n + 1);
	unsigned i = o->first % b.size();
	G284N_0062C160 *first = b[i];
	G284N_0062C160 *t = (G284N_0062C160 *)G284Alloc_0090CF54(260);
	t->next = 0;
	new (&t->v) G284V_0062C160(*o);
	t->next = first;
	b[i] = t;
	++n;
	return &t->v;
}
#pragma code_seg()
