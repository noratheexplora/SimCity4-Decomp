//@@block 00805E40
void __cdecl RZSTLFree_00805E40(void *);
struct StrB_81D_00805E40 {
    char *b; char *e; char *c;
    __forceinline ~StrB_81D_00805E40() { if (b) RZSTLFree_00805E40(b); }
};
struct RZStr_81D_00805E40 : StrB_81D_00805E40 {
    virtual void f0_00805E40();
    int rc;
    __forceinline ~RZStr_81D_00805E40() {}
};
bool __cdecl Lt_408A70_00805E40(const StrB_81D_00805E40 *a, const StrB_81D_00805E40 *b);
RZStr_81D_00805E40 __cdecl MakeStr_408A70_00805E40(int a);
__forceinline bool operator<(const RZStr_81D_00805E40 &a, const RZStr_81D_00805E40 &b) { return Lt_408A70_00805E40(&a, &b); }
struct Pair_81D_00805E40 {
    RZStr_81D_00805E40 first; RZStr_81D_00805E40 second;
    Pair_81D_00805E40(const RZStr_81D_00805E40 &a, const RZStr_81D_00805E40 &b);
};
struct Node_81D_00805E40 { int color; Node_81D_00805E40 *parent; Node_81D_00805E40 *left; Node_81D_00805E40 *right; Pair_81D_00805E40 val; };
struct It_81D_00805E40 {
    Node_81D_00805E40 *n;
    __forceinline It_81D_00805E40() {}
    __forceinline It_81D_00805E40(const It_81D_00805E40 &o) : n(o.n) {}
    __forceinline explicit It_81D_00805E40(Node_81D_00805E40 *x) : n(x) {}
    __forceinline bool operator==(const It_81D_00805E40 &o) const { return n == o.n; }
    __forceinline It_81D_00805E40 &operator=(const It_81D_00805E40 &o) { n = o.n; return *this; }
};
struct Map_81D_00805E40 {
    Node_81D_00805E40 *header;
    Node_81D_00805E40 *LowerBound_00805E40(const RZStr_81D_00805E40 &k);
    It_81D_00805E40 InsertUnique_00805E40(It_81D_00805E40 hint, const Pair_81D_00805E40 &v);
    __forceinline It_81D_00805E40 Insert(It_81D_00805E40 hint, const Pair_81D_00805E40 &v) { return InsertUnique_00805E40(hint, v); }
    __forceinline It_81D_00805E40 end() { return It_81D_00805E40(header); }
    RZStr_81D_00805E40 &operator[](const RZStr_81D_00805E40 &k);
};
#pragma code_seg(".text$00805E40")
RZStr_81D_00805E40 &Map_81D_00805E40::operator[](const RZStr_81D_00805E40 &k)
{
    It_81D_00805E40 i(LowerBound_00805E40(k));
    if (i == end() || k < i.n->val.first)
        i = Insert(i, Pair_81D_00805E40(k, MakeStr_408A70_00805E40(0)));
    return i.n->val.second;
}
#pragma code_seg()


