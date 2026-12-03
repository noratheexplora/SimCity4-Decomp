//@@block 00555400
void __cdecl op_delete5_00555400(void*);
struct RVec5_00555400 { int* b; int* e; int* c; RVec5_00555400(); RVec5_00555400(const RVec5_00555400&); ~RVec5_00555400() { if (b) op_delete5_00555400(b); } };
struct Curve5_00555400 { RVec5_00555400 v; int x; Curve5_00555400(); Curve5_00555400(const Curve5_00555400&); };
struct Val5_00555400 { int a, b, c, d; Curve5_00555400 cv; };
struct Pair5_00555400 { unsigned first; Val5_00555400 second; Pair5_00555400(unsigned k, const Val5_00555400& v) : first(k), second(v) {} };
struct HNode5_00555400 { HNode5_00555400* next; unsigned key; Val5_00555400 val; };
#include <vector>
struct H5_00555400 { int x; std::vector<void*> b; Pair5_00555400* Insert(const Pair5_00555400&); Val5_00555400* Get(const unsigned& k);
    __forceinline unsigned size() const { return b.size(); }
    __forceinline HNode5_00555400* Find(const unsigned& k) {
        unsigned bk = k % size();
        HNode5_00555400* p;
        for (p = (HNode5_00555400*)b[bk]; p && !(p->key == k); p = p->next) {}
        return p;
    }
};
#pragma code_seg(".text$00555400")
Val5_00555400* H5_00555400::Get(const unsigned& k)
{
    HNode5_00555400* p = Find(k);
    return p == 0 ? &Insert(Pair5_00555400(k, Val5_00555400()))->second : &p->val;
}
#pragma code_seg()








