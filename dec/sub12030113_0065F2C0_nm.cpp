#include <hash_map>
#include <set>
#include <list>
#include <utility>
//@@block 0065F2C0
struct PR { float a, b; PR(float x, float y) { b = y; a = x; } };
struct Y {
    char d[0x18]; unsigned flags;
    bool M_0065e6a0(const PR *o, bool *f);
};
struct IRes { void *n; bool b; IRes() {} };
struct ISet { IRes insert_unique(const int &v); };
struct S {
    char pad[0x28];
    std::hash_map<int, Y> hm;
    std::list<std::set<int> *> lst;
    std::set<int> *FindEqualitySet(int k);
    bool F(int k, float b, std::set<int> *s);
};
#pragma code_seg(".text$0065F2C0")
bool S::F(int k, float b, std::set<int> *s)
{
    std::set<int> *r = FindEqualitySet(k);
    if (!r)
        return true;
    std::set<int>::iterator end = r->end();
    std::set<int>::iterator p = r->begin();
    PR pr(b, b);
    for (; p != end; ++p)
    {
        int cur = *p;
        Y &y = hm.find(cur)->second;
        if (cur != k)
        {
            bool flag;
            if (!y.M_0065e6a0(&pr, &flag))
                return false;
            if (flag)
                s->insert(cur);
        }
        y.flags &= ~8u;
    }
    lst.remove(r);
    delete r;
    return true;
}
// submitted: wave11-c; model claude-opus-5-5
// improves: 0065F2C0
