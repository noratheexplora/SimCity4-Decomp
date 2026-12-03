#include <vector>
void *G284Alloc_0090CF54(unsigned);
struct G284V_0063FB80 { G284V_0063FB80(const unsigned *o); char d[44]; };
struct G284N_0063FB80 { G284N_0063FB80 *next; G284V_0063FB80 v; };
struct G284T_0063FB80 {
	int pad; std::vector<G284N_0063FB80*> b; int n;
	void Resize_0063C290(unsigned);
	G284V_0063FB80 *Ins(const unsigned *o);
};
#pragma code_seg(".text$0063FB80")
G284V_0063FB80 *G284T_0063FB80::Ins(const unsigned *o)
{
	Resize_0063C290(n + 1);
	unsigned i = 0 % b.size();
	G284N_0063FB80 *first = b[i];
	G284N_0063FB80 *t = (G284N_0063FB80 *)G284Alloc_0090CF54(48);
	t->next = 0;
	new (&t->v) G284V_0063FB80(o);
	t->next = first;
	b[i] = t;
	++n;
	return &t->v;
}
#pragma code_seg()
