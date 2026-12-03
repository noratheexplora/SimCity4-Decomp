//@@block 004B6140
#include <list>
#include <iterator>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
void __cdecl FUN_0090cf63_004B6140(void*);
struct IStr82_004B6140 { V4 V1 V1 virtual const char* Data(); virtual unsigned Strlen(); };
struct Arg82_004B6140 { V4 V1 virtual IStr82_004B6140* S5(); };
struct A82_004B6140 {};
struct P82_004B6140 { char* p; P82_004B6140(const A82_004B6140&, char* q) : p(q) {} };
struct B82_004B6140 {
    char *b, *e;
    P82_004B6140 c;
    B82_004B6140(const A82_004B6140& a) : b(0), e(0), c(a, (char*)0) {}
    ~B82_004B6140() { if (b) FUN_0090cf63_004B6140(b); }
    A82_004B6140 get_allocator() const { return A82_004B6140(); }
};
struct S82_004B6140 : B82_004B6140 {
    S82_004B6140(const char* f, const char* l) : B82_004B6140(A82_004B6140()) { Init(f, l, _STLP_STD::iterator_traits<const char*>::iterator_category()); }
    void Init(const char* f, const char* l, const _STLP_STD::forward_iterator_tag& t);
};
struct __declspec(novtable) INV82_004B6140 { virtual void V0_004B6140() = 0; };
struct RZString82_004B6140 : INV82_004B6140, S82_004B6140 {
    int x;
    RZString82_004B6140(const char* p, unsigned len) : S82_004B6140(p, p + len) { x = 0; }
    ~RZString82_004B6140() {}
    virtual void V0_004B6140();
    void MakeLower();
};
struct Entry82_004B6140 { unsigned id; int pad[3]; bool flag; };
typedef _STLP_STD::list<Entry82_004B6140> EList82_004B6140;
struct TNode82_004B6140 { char pad[0x24]; EList82_004B6140 list; };
struct TReg82_004B6140 {
    TNode82_004B6140* head;
    TNode82_004B6140* Find(const RZString82_004B6140&);
    int GetRegionalCity_004B6140(unsigned);
    Entry82_004B6140* GetNextActive(Arg82_004B6140* a);
};
#pragma code_seg(".text$004B6140")
Entry82_004B6140* TReg82_004B6140::GetNextActive(Arg82_004B6140* a)
{
    IStr82_004B6140* s = a->S5();
    unsigned len = s->Strlen();
    const char* p = s->Data();
    RZString82_004B6140 name(p, len);
    name.MakeLower();
    TNode82_004B6140* n = Find(name);
    if (n != head)
    {
        EList82_004B6140::reverse_iterator r = n->list.rbegin();
        if (r == n->list.rend()) return 0;
        EList82_004B6140::reverse_iterator res = n->list.rend();
        for (; r != n->list.rend(); ++r)
        {
            Entry82_004B6140& e = *r;
            if (GetRegionalCity_004B6140(e.id))
            {
                if (!e.flag)
                {
                    break;
                }
                res = r;
            }
        }
        if (res != n->list.rend())
        {
            return &*res;
        }
    }
    return 0;
}
#pragma code_seg()


