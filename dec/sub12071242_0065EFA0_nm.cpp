//@@block 0065EFA0
#include <list>
#include <set>
#include <hash_map>
#pragma pack(push, 4)
struct IntIt_65EFA0 { void *node; };
#pragma pack(push, 1)
struct IntPair_65EFA0 {
    IntIt_65EFA0 first; bool second; char pad[7];
    IntPair_65EFA0(const IntPair_65EFA0 &o) : first(o.first), second(o.second) {}

};
#pragma pack(pop)
struct IntTree_65EFA0 { void *head; IntPair_65EFA0 insert_unique(const int &v); };
struct Range_65EFA0 {
    float lo, hi;
    bool Merge(const Range_65EFA0 *r, bool *changed); };
struct Edge_65EFA0 {
    int a, b;
    float ha, hb;
};
struct Hash_65EFA0 { size_t operator()(unsigned int k) const { return k; } };
struct C1257_006601C0 {
    bool E(int id, float h, IntTree_65EFA0 *changed);
    char pad0[0x28];
    std::hash_map<unsigned int, Range_65EFA0, Hash_65EFA0> ranges;
    char pad3c[0x4c - 0x3c];
    std::list<Edge_65EFA0> edges;
};
#pragma code_seg(".text$0065EFA0")
bool C1257_006601C0::E(int id, float h, IntTree_65EFA0 *changedSet)
{
    bool changed;
    std::list<Edge_65EFA0>::iterator it = edges.begin();
    {
        Range_65EFA0 r;
        if (it != edges.end())
        {
            do
            {
                Edge_65EFA0 &e = *it;
                if (e.a == id)
                {
                    r.hi = (e.ha - h) * -0.5f;
                    r.lo = (e.hb - h) * -0.5f;
                    std::hash_map<unsigned int, Range_65EFA0, Hash_65EFA0>::iterator f = ranges.find(e.b);
                    if (f != ranges.end())
                    {
                        Range_65EFA0 &x = (*f).second;
                        changed = false;
                        if (x.lo < r.lo)
                        {
                            x.lo = r.lo;
                            changed = true;
                        }
                        if (x.hi > r.hi)
                        {
                            changed = true;
                            x.hi = r.hi;
                        }
                        if (x.hi < x.lo)
                        {
                            if (x.lo - x.hi <= 0.01f)
                            {
                                x.hi = x.lo;
                            }
                            else
                            {
                                return false;
                            }
                        }
                    }
                    if (changed)
                    {
                        changedSet->insert_unique(e.b);
                    }
                    edges.erase(it++);
                }
                else
                {
                    if (e.b == id)
                    {
                        float h2 = h + h;
                        r.lo = h2 + e.ha;
                        r.hi = h2 + e.hb;
                        std::hash_map<unsigned int, Range_65EFA0, Hash_65EFA0>::iterator f = ranges.find(e.a);
                        if (f != ranges.end())
                        {
                            if (!(*f).second.Merge(&r, &changed))
                            {
                                return false;
                            }
                        }
                        if (changed)
                        {
                            changedSet->insert_unique(e.a);
                        }
                        edges.erase(it++);
                    }
                    else
                    {
                        ++it;
                    }
                }
            }
            while (it != edges.end());
        }
    }
    return true;
}
#pragma code_seg()
// submitted: x5-a; model claude-opus-5-5
// fixes-bug: best draft sets changed=false after the two clamp ifs (so the first branch never inserts); original clears it right after the hash find hits; also -0.5 was a double constant
// improves: 0065EFA0
