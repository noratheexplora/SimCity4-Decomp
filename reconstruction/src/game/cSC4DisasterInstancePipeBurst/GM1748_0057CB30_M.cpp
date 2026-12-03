#include <list>

struct G1748P_57CB30 { void *p; ~G1748P_57CB30() { if (p) RZSTLFree(p); } };
struct G1748E_57CB30 { int count; G1748P_57CB30 b; };
struct G1748V_57CB30 {
    char pad[0x34];
    std::list<G1748E_57CB30> l;
    void Handle(G1748P_57CB30 *b);
    void F();
};
#pragma code_seg(".text$0057CB30")
void G1748V_57CB30::F()
{
    for (std::list<G1748E_57CB30>::iterator it = l.begin(); it != l.end(); )
    {
        G1748E_57CB30 &e = *it;
        e.count++;
        if (e.count > 3)
        {
            Handle(&e.b);
            it = l.erase(it);
        }
        else
            ++it;
    }
}
#pragma code_seg()
