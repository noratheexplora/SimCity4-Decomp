#include <vector>
#include <new>
void *G284Alloc_0090CF54(unsigned);
struct G284S_0060E250 { G284S_0060E250(const G284S_0060E250&); char d[12]; };
struct G284V_0060E250 { unsigned first;  G284S_0060E250 second; G284V_0060E250(const G284V_0060E250& o) : first(o.first), second(o.second) {} };
struct G284N_0060E250 { G284N_0060E250 *next; G284V_0060E250 v; };
struct G284T_0060E250 {
	int pad; std::vector<G284N_0060E250*> b; int n;
	void Resize_004F0940(unsigned);
	G284V_0060E250 *Ins(const G284V_0060E250 *o);
};
#pragma code_seg(".text$0060E250")
G284V_0060E250 *G284T_0060E250::Ins(const G284V_0060E250 *o)
{
	Resize_004F0940(n + 1);
	unsigned i = o->first % b.size();
	G284N_0060E250 *first = b[i];
	G284N_0060E250 *t = (G284N_0060E250 *)G284Alloc_0090CF54(20);
	t->next = 0;
	new (&t->v) G284V_0060E250(*o);
	t->next = first;
	b[i] = t;
	++n;
	return &t->v;
}
#pragma code_seg()
