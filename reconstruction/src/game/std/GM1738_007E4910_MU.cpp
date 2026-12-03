//@@block 007E4910
#include <vector>
struct G155T_007E4910_007E4910 { int a[9]; G155T_007E4910_007E4910(); ~G155T_007E4910_007E4910(); };
struct G155V_007E4910_007E4910 { G155T_007E4910_007E4910 *b, *e; unsigned size() const { return e - b; } void R49d0_007E4910(unsigned n, const G155T_007E4910_007E4910 &t); void resize(unsigned n) { R49d0_007E4910(n, G155T_007E4910_007E4910()); } };
void __cdecl G155Free_0090CF63_007E4910(void *p);
struct G155L_007E4910_007E4910 { unsigned long *p, *e, *c; G155L_007E4910_007E4910() : p(0), e(0), c(0) {} ~G155L_007E4910_007E4910() { if (p) G155Free_0090CF63_007E4910(p); } };
struct G155G_007E4910_007E4910 { int x[5]; };
typedef std::vector<G155G_007E4910_007E4910> G155A_007E4910_007E4910;
struct G155E_007E4910_007E4910 { int pad; G155V_007E4910_007E4910 v; int pad2; };
void __cdecl G155F_0067A660_007E4910(std::vector<unsigned long> *l, G155A_007E4910_007E4910 *p1, int n);
unsigned __cdecl G155F_0067BC70_007E4910(G155G_007E4910_007E4910 *p);
struct G155_007E4910_007E4910 {
    char pad[0xa8];
    G155E_007E4910_007E4910 *ents;
    int pad2[2];
    int cur;
    unsigned idx;
    void Do(G155A_007E4910_007E4910 *p1, G155_007E4910_007E4910 *o);
};
#pragma code_seg(".text$007E4910")
void G155_007E4910_007E4910::Do(G155A_007E4910_007E4910 *p1, G155_007E4910_007E4910 *o)
{
    std::vector<unsigned long> l;
    G155F_0067A660_007E4910(&l, p1, 1);
    unsigned i = G155F_0067BC70_007E4910(&(*p1)[l[0]]);
    G155E_007E4910_007E4910 *en = o->ents + o->cur;
    o->idx = i;
    if (en->v.size() <= o->idx)
        en->v.resize(o->idx + 1);
}
#pragma code_seg()
