//@@block 0081D700
void __cdecl RZSTLFree_0081D700(void *);
struct StrB_81D_0081D700 {
    char *b; char *e; char *c;
    __forceinline ~StrB_81D_0081D700() { if (b) RZSTLFree_0081D700(b); }
};
struct RZStr_81D_0081D700 : StrB_81D_0081D700 {
    virtual void f0_0081D700();
    int rc;
    __forceinline ~RZStr_81D_0081D700() {}
};
bool __cdecl Lt_4B5CA0_0081D700(const StrB_81D_0081D700 *a, const StrB_81D_0081D700 *b);
RZStr_81D_0081D700 __cdecl MakeStr_4B62A0_0081D700(int a);
__forceinline bool operator<(const RZStr_81D_0081D700 &a, const RZStr_81D_0081D700 &b) { return Lt_4B5CA0_0081D700(&a, &b); }
struct Pair_81D_0081D700 {
    RZStr_81D_0081D700 first; RZStr_81D_0081D700 second;
    Pair_81D_0081D700(const RZStr_81D_0081D700 &a, const RZStr_81D_0081D700 &b);
};
struct Node_81D_0081D700 { int color; Node_81D_0081D700 *parent; Node_81D_0081D700 *left; Node_81D_0081D700 *right; Pair_81D_0081D700 val; };
struct It_81D_0081D700 {
    Node_81D_0081D700 *n;
    __forceinline It_81D_0081D700() {}
    __forceinline It_81D_0081D700(const It_81D_0081D700 &o) : n(o.n) {}
    __forceinline explicit It_81D_0081D700(Node_81D_0081D700 *x) : n(x) {}
    __forceinline bool operator==(const It_81D_0081D700 &o) const { return n == o.n; }
    __forceinline It_81D_0081D700 &operator=(const It_81D_0081D700 &o) { n = o.n; return *this; }
};
struct Map_81D_0081D700 {
    Node_81D_0081D700 *header;
    Node_81D_0081D700 *LowerBound_0081D700(const RZStr_81D_0081D700 &k);
    It_81D_0081D700 InsertUnique_0081D700(It_81D_0081D700 hint, const Pair_81D_0081D700 &v);
    __forceinline It_81D_0081D700 Insert(It_81D_0081D700 hint, const Pair_81D_0081D700 &v) { return InsertUnique_0081D700(hint, v); }
    __forceinline It_81D_0081D700 end() { return It_81D_0081D700(header); }
    RZStr_81D_0081D700 &operator[](const RZStr_81D_0081D700 &k);
};
#pragma code_seg(".text$0081D700")
RZStr_81D_0081D700 &Map_81D_0081D700::operator[](const RZStr_81D_0081D700 &k)
{
    It_81D_0081D700 i(LowerBound_0081D700(k));
    if (i == end() || k < i.n->val.first)
        i = Insert(i, Pair_81D_0081D700(k, MakeStr_4B62A0_0081D700(0)));
    return i.n->val.second;
}
#pragma code_seg()

