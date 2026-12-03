#include <vector>
#include <new>
void *G284Alloc_0090CF54(unsigned);
struct G284S_0069B650 { G284S_0069B650(const G284S_0069B650&); char d[64]; };
struct G284V_0069B650 { unsigned first; int padx; G284S_0069B650 second; G284V_0069B650(const G284V_0069B650& o) : first(o.first), second(o.second) {} };
struct G284N_0069B650 { G284N_0069B650 *next; int padn; G284V_0069B650 v; };
struct G284T_0069B650 {
	int pad; std::vector<G284N_0069B650*> b; int n;
	void Resize_00696540(unsigned);
	G284V_0069B650 *Ins(const G284V_0069B650 *o);
};
#pragma code_seg(".text$0069B650")
G284V_0069B650 *G284T_0069B650::Ins(const G284V_0069B650 *o)
{
	Resize_00696540(n + 1);
	unsigned i = o->first % b.size();
	G284N_0069B650 *first = b[i];
	G284N_0069B650 *t = (G284N_0069B650 *)G284Alloc_0090CF54(80);
	t->next = 0;
	new (&t->v) G284V_0069B650(*o);
	t->next = first;
	b[i] = t;
	++n;
	return &t->v;
}
#pragma code_seg()
