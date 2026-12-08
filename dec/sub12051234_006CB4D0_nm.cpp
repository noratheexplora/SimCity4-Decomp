#include <vector>
#include <list>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct U;
template <class T> struct Ref {
    T* p;
    Ref(T* q) : p(q) { if (p) p->AddRef(); }
    Ref(const Ref& o) : p(o.p) { if (p) p->AddRef(); }
    ~Ref() { if (p) p->Release(); }
    Ref& operator=(const Ref& o) { T* q = o.p; T* old = p; if (q != old) { if (q) q->AddRef(); p = q; if (old) old->Release(); } return *this; }
    T* operator->() const { return p; }
    operator T*() const { return p; }
};
typedef std::list<Ref<U> > UList;
struct U {
  V1 virtual void AddRef(); virtual void Release(); virtual void s3(U*); virtual void s4(U*); virtual UList* s5();
  V16 V1 V1 V1 virtual U* s25(); V1 V1 virtual bool s28();
  V16 V1 V1 V1 virtual int s48();
  V4 V4 V1 V1 virtual U* s59(); virtual void s60(U*);
};
struct Dev {
  void F_006cb260(U*);
  void FUN_006CB4D0(U** arg);
};
#pragma code_seg(".text$006CB4D0")
void Dev::FUN_006CB4D0(U** arg)
{
    std::vector<Ref<U> > v;
    UList* l = (*arg)->s5();
    UList::iterator it;
    for (it = l->begin(); it != l->end(); ++it)
    {
        U* p = *it;
        if (p->s28() && p->s48())
        {
            v.push_back(Ref<U>(p));
            break;
        }
    }
    if ((int)v.size() > 0)
    {
        for (it = l->begin(); it != l->end(); ++it)
        {
            U* u = *it;
            U* x = u->s59();
            bool notIn = x && std::find(l->begin(), l->end(), Ref<U>(x)) == l->end();
            if (notIn)
                u->s60(0);
            else if (x)
            {
                if (x->s28()) continue;
                u->s60(0);
            }
            U* f = v[0];
            if (u != f)
                u->s60(f);
        }
    }
    else
    {
        U* r = 0;
        UList copy(*(*arg)->s5());
        for (it = copy.begin(); it != copy.end(); ++it)
        {
            U* y = *it;
            (*arg)->s4(y);
            F_006cb260(y);
            r = y->s25();
            if (r) break;
        }
        if (r)
        {
            for (it = copy.begin(); it != copy.end(); ++it)
            {
                U* y = *it;
                U* g = y->s25();
                if (g) g->s4(y);
                r->s3(y);
            }
        }
        *arg = r;
    }
}
#pragma code_seg()
// submitted: draft8-c; model claude-opus-5-5
// improves: 006CB4D0
