#include <vector>
#include <new>
void *G284Alloc_0090CF54_006D8940(unsigned);
struct G284S_0060E250_006D8940 { G284S_0060E250_006D8940(const G284S_0060E250_006D8940&); char d[12]; };
struct G284V_0060E250_006D8940 { unsigned first;  G284S_0060E250_006D8940 second; G284V_0060E250_006D8940(const G284V_0060E250_006D8940& o) : first(o.first), second(o.second) {} };
struct G284N_0060E250_006D8940 { G284N_0060E250_006D8940 *next; G284V_0060E250_006D8940 v; };
struct G284T_0060E250_006D8940 {
	int pad; std::vector<G284N_0060E250_006D8940*> b; int n;
	void Resize_004F0940_006D8940(unsigned);
	G284V_0060E250_006D8940 *Ins(const G284V_0060E250_006D8940 *o);
};
#pragma code_seg(".text$006D8940")
G284V_0060E250_006D8940 *G284T_0060E250_006D8940::Ins(const G284V_0060E250_006D8940 *o)
{
	Resize_004F0940_006D8940(n + 1);
	unsigned i = o->first % b.size();
	G284N_0060E250_006D8940 *first = b[i];
	G284N_0060E250_006D8940 *t = (G284N_0060E250_006D8940 *)G284Alloc_0090CF54_006D8940(0x3c);
	t->next = 0;
	new (&t->v) G284V_0060E250_006D8940(*o);
	t->next = first;
	b[i] = t;
	++n;
	return &t->v;
}
