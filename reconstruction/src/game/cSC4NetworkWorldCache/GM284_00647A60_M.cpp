#include <vector>
#include <new>
void *G284Alloc_0090CF54(unsigned);
struct G284S_00647A60 { G284S_00647A60(const G284S_00647A60&); char d[188]; };
struct G284V_00647A60 { unsigned first;  G284S_00647A60 second; G284V_00647A60(const G284V_00647A60& o) : first(o.first), second(o.second) {} };
struct G284N_00647A60 { G284N_00647A60 *next; G284V_00647A60 v; };
struct G284T_00647A60 {
	int pad; std::vector<G284N_00647A60*> b; int n;
	void Resize_004F0940(unsigned);
	G284V_00647A60 *Ins(const G284V_00647A60 *o);
};
#pragma code_seg(".text$00647A60")
G284V_00647A60 *G284T_00647A60::Ins(const G284V_00647A60 *o)
{
	Resize_004F0940(n + 1);
	unsigned i = o->first % b.size();
	G284N_00647A60 *first = b[i];
	G284N_00647A60 *t = (G284N_00647A60 *)G284Alloc_0090CF54(196);
	t->next = 0;
	new (&t->v) G284V_00647A60(*o);
	t->next = first;
	b[i] = t;
	++n;
	return &t->v;
}
#pragma code_seg()
