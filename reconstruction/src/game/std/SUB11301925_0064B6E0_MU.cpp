#include <list>
#include <vector>
struct G152O_0064B6E0_0064B6E0 { virtual void a0_0064B6E0(); virtual void AddRef(); };
struct G152E_0064B6E0_0064B6E0 { int a, b; G152O_0064B6E0_0064B6E0 *o; int d; };
struct G152L_0064B6E0_0064B6E0 { int x; std::list<G152O_0064B6E0_0064B6E0 *> l; };
struct G152T_0064B6E0_0064B6E0 { void Attach(G152L_0064B6E0_0064B6E0 *l, std::vector<G152E_0064B6E0_0064B6E0> *vec); };
#pragma code_seg(".text$0064B6E0")
void G152T_0064B6E0_0064B6E0::Attach(G152L_0064B6E0_0064B6E0 *l, std::vector<G152E_0064B6E0_0064B6E0> *vec)
{
    if (vec)
    {
        int n = vec->size();
        for (int i = 0; i < n; i++)
        {
            G152O_0064B6E0_0064B6E0 *o = (*vec)[i].o;
            o->AddRef();
            l->l.push_back(o);
        }
    }
}
#pragma code_seg()
// submitted: wave3-b; model claude-opus-5-5
