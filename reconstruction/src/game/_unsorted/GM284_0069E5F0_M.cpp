#include <vector>
void *G284Alloc_0090CF54(unsigned);
struct G284V_0069E5F0 { G284V_0069E5F0(const unsigned *o); char d[28]; };
struct G284N_0069E5F0 { G284N_0069E5F0 *next; G284V_0069E5F0 v; };
struct G284T_0069E5F0 {
	int pad; std::vector<G284N_0069E5F0*> b; int n;
	void Resize_004F0940(unsigned);
	G284V_0069E5F0 *Ins(const unsigned *o);
};
#pragma code_seg(".text$0069E5F0")
G284V_0069E5F0 *G284T_0069E5F0::Ins(const unsigned *o)
{
	Resize_004F0940(n + 1);
	unsigned i = *(unsigned*)o % b.size();
	G284N_0069E5F0 *first = b[i];
	G284N_0069E5F0 *t = (G284N_0069E5F0 *)G284Alloc_0090CF54(32);
	t->next = 0;
	new (&t->v) G284V_0069E5F0(o);
	t->next = first;
	b[i] = t;
	++n;
	return &t->v;
}
#pragma code_seg()
