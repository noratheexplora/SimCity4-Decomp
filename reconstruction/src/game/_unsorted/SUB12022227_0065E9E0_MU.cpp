#include <list>
struct Sg19_0065E9E0 { int a, b; float lo, hi; };
struct C19_0065E9E0 { char p[0x48]; std::list<Sg19_0065E9E0> lst; bool F(const Sg19_0065E9E0* s); };
#pragma code_seg(".text$0065E9E0")
bool C19_0065E9E0::F(const Sg19_0065E9E0* s)
{
    std::list<Sg19_0065E9E0>::iterator it;
    for (it = lst.begin(); it != lst.end(); ++it)
    {
        if ((it->a == s->a && it->b == s->b) || (it->a == s->b && it->b == s->a))
        {
            if (s->hi < it->hi) it->hi = s->hi;
            if (s->lo > it->lo) it->lo = s->lo;
            return it->hi >= it->lo;
        }
    }
    lst.push_back(*s);
    return true;
}
#pragma code_seg()
// submitted: exp-h; model claude-opus-5-5
