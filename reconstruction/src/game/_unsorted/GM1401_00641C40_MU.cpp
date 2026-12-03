//@@block 00641C40
void FUN_0090cf63_00641C40(void*);
struct G64_T_00641C40 {
    int f0; int* b; int* e; int* c; int n;
    void Init(unsigned);
    void Copy(const G64_T_00641C40&);
    void Clear();
    __forceinline G64_T_00641C40() { b = 0; e = 0; c = 0; n = 0; Init(100); }
    __forceinline G64_T_00641C40(const G64_T_00641C40& o) { b = 0; e = 0; c = 0; n = 0; Copy(o); }
    __forceinline ~G64_T_00641C40() { Clear(); if (b) FUN_0090cf63_00641C40(b); }
};
struct G64_K_00641C40 { int a, b; };
struct G64_P_00641C40 { G64_K_00641C40 k; G64_T_00641C40 v; __forceinline G64_P_00641C40(const G64_K_00641C40& kk, const G64_T_00641C40& vv) : k(kk), v(vv) {} __forceinline ~G64_P_00641C40() {} };
struct G64_Node_00641C40 { char p[0x10]; G64_K_00641C40 k; G64_T_00641C40 v; };
struct G64_It_00641C40 { G64_Node_00641C40* n; G64_It_00641C40(G64_Node_00641C40* x) : n(x) {} G64_It_00641C40(const G64_It_00641C40& o) : n(o.n) {} G64_It_00641C40& operator=(const G64_It_00641C40& o) { n = o.n; return *this; } };
struct G64_Map_00641C40 {
    G64_Node_00641C40* hdr;
    G64_Node_00641C40* LowerBound_00641C40(const G64_K_00641C40&);
    G64_It_00641C40 Insert(G64_It_00641C40 pos, const G64_P_00641C40& v);
    G64_It_00641C40 insert(G64_It_00641C40 pos, const G64_P_00641C40& v) { return Insert(pos, v); }
    G64_T_00641C40* Get(const G64_K_00641C40& k);
};
#pragma code_seg(".text$00641C40")
G64_T_00641C40* G64_Map_00641C40::Get(const G64_K_00641C40& k)
{
    G64_It_00641C40 i(LowerBound_00641C40(k));
    if (i.n == hdr || k.a < i.n->k.a || (!(i.n->k.a < k.a) && k.b < i.n->k.b))
        i = insert(i, G64_P_00641C40(k, G64_T_00641C40()));
    return &i.n->v;
}
#pragma code_seg()






