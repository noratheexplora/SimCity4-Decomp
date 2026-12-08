//@@block 006606E0
#include <set>
#include <hash_map>
struct Less_006606E0_006606E0 { bool operator()(unsigned long a, unsigned long b) const { return a < b; } };
typedef std::set<unsigned long, Less_006606E0_006606E0> S_006606E0_006606E0;
typedef std::hash_map<unsigned long, void*> HM_006606E0_006606E0;
struct C66_006606E0 {
    char pad[0x28];
    HM_006606E0_006606E0 m;
    char f660390_006606E0(S_006606E0_006606E0& s);
    char f6606e0();
};
#pragma code_seg(".text$006606E0")
char C66_006606E0::f6606e0()
{
    S_006606E0_006606E0 s;
    HM_006606E0_006606E0::iterator it, e;
    it = m.begin();
    e = m.end();
    for (; it != e; ++it)
        s.insert((*it).first);
    return f660390_006606E0(s);
}
#pragma code_seg()
// submitted: m2-a; model claude-opus-5-5
