//@@block 006AAD50
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct O1 { V1 virtual void AddRef(); };
struct Tag1 {};
struct PV1 {
    O1** b; O1** e; O1** c;
    void reserve(unsigned n);
    void insert_overflow(O1** pos, O1* const& x, const Tag1& t, unsigned n, bool atend);
    static __forceinline O1** copy(O1** f, O1** l, O1** r)
    {
        if (f == l) return r;
        int n = (char*)l - (char*)f;
        return (O1**)((char*)memmove(r, f, n) + n);
    }
    __forceinline void erase(O1** f, O1** l) { e = copy(l, e, f); }
    __forceinline void clear() { erase(b, e); }
    __forceinline void push_back(O1* const& x)
    {
        if (e != c) { if (e) *e = x; ++e; }
        else { Tag1 t; insert_overflow(e, x, t, 1, true); }
    }
};
struct TN1 { int col; TN1* parent; TN1* left; TN1* right; int key; O1* val; };
__forceinline TN1* inc1(TN1* n)
{
    if (n->right) { n = n->right; while (n->left) n = n->left; }
    else
    {
        TN1* p = n->parent;
        while (n == p->right) { n = p; p = p->parent; }
        if (n->right != p) n = p;
    }
    return n;
}
struct C1 { char pad[0x4c]; TN1* hdr; unsigned cnt; void F(std::vector<O1*>* v); };
#pragma code_seg(".text$006AAD50")
void C1::F(std::vector<O1*>* v)
{
    v->clear();
    v->reserve(cnt);
    TN1* h = hdr;
    for (TN1* n = h->left; n != h; n = inc1(n))
    {
        O1* x = n->val;
        x->AddRef();
        v->push_back(x);
    }
}
#pragma code_seg()



