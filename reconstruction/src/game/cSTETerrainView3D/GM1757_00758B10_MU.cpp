#include <list>
#include <algorithm>
struct R758_00758B10 { int lo, hi; };
typedef std::list<R758_00758B10> RL758_00758B10;
struct L758_00758B10 { int p0; RL758_00758B10 l; };
#pragma code_seg(".text$00758B10")
void __stdcall AddRange758_00758B10(L758_00758B10 *L, const R758_00758B10 *r)
{
    R758_00758B10 v = *r;
    RL758_00758B10::iterator it = L->l.begin();
    while (it != L->l.end()) {
        const R758_00758B10 &e = *it;
        if (v.hi < e.lo)
            break;
        if (v.lo > e.hi)
            ++it;
        else {
            v.lo = std::min(v.lo, e.lo);
            v.hi = std::max(v.hi, e.hi);
            L->l.erase(it++);
        }
    }
    L->l.insert(it, v);
}
#pragma code_seg()
