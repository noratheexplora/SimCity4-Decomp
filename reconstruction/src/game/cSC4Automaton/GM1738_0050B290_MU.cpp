#include <vector>
#include "cRZAutoRefCount.h"
template<int N> struct Idx_50B_0050B290 {};
template<int N> struct Fill_50B_0050B290 : Fill_50B_0050B290<N-1> { virtual void f(Idx_50B_0050B290<N>); };
template<> struct Fill_50B_0050B290<0> { virtual void f(Idx_50B_0050B290<0>); };
struct W_50B_0050B290 { virtual void q0_0050B290(); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct E_50B_0050B290 { int a, b; W_50B_0050B290 *owner; };
void FUN_005e5620_0050B290(void *p);
struct C_50B_0050B290 : Fill_50B_0050B290<52> {
    virtual void Pop_0050B290();
    virtual void g54_0050B290();
    virtual void g55_0050B290();
    virtual E_50B_0050B290 *Top_0050B290();
    char pad[0x98 - 4];
    cRZAutoRefCount<W_50B_0050B290> m98;
    char pad2[0xb4 - 0x9c];
    std::vector<E_50B_0050B290 *> v;
    bool Remove(W_50B_0050B290 *p);
};
#pragma code_seg(".text$0050B290")
bool C_50B_0050B290::Remove(W_50B_0050B290 *p)
{
    if (p)
    {
        E_50B_0050B290 *t;
        while ((t = Top_0050B290()) != 0 && t->owner == p)
            Pop_0050B290();
        for (std::vector<E_50B_0050B290 *>::iterator it = v.begin(); it != v.end(); )
        {
            E_50B_0050B290 *e = *it;
            if (e->owner == p)
            {
                p->Release();
                v.erase(it);
                FUN_005e5620_0050B290(e);
            }
            else
                ++it;
        }
        if (p == m98)
            m98 = 0;
    }
    return true;
}
#pragma code_seg()
