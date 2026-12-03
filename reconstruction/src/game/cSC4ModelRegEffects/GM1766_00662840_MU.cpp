//@@block 00662840
extern "C" int __stdcall memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
template <class T> struct W_prmw_00662840 { T v; W_prmw_00662840() {} W_prmw_00662840(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00662840 &operator=(T x) { v = x; return *this; } };
struct SStr66_00662840 { char* b; char* e; char* c; };
struct VB66_00662840 { void* vp; };
struct RZ66_00662840 : VB66_00662840, SStr66_00662840 { long rc; int _pad_prm[12]; };
template<class T> __forceinline const T& Min66_00662840(const T& a, const T& b) { return b < a ? b : a; }
__forceinline int Cmp66_00662840(const SStr66_00662840* x, const SStr66_00662840* y)
{
    int n1 = x->e - x->b;
    int n2 = y->e - y->b;
    int r = memcmp(x->b, y->b, Min66_00662840(n1, n2));
    if (r != 0) return r;
    return n1 < n2 ? -1 : (n1 > n2);
}
struct Node66_00662840 { W_prmw_00662840<int> color; Node66_00662840* parent; Node66_00662840* left; Node66_00662840* right; RZ66_00662840 val; };
bool __cdecl FUN_004b5ca0_00662840(const SStr66_00662840* a, const SStr66_00662840* b);
__forceinline bool Lt66_00662840(const RZ66_00662840* a, const RZ66_00662840* b) { return FUN_004b5ca0_00662840(a, b); }
struct It66_00662840 { Node66_00662840* n; };
struct Tree66_00662840 {
    Node66_00662840* head;
    Node66_00662840* FUN_00662840(const RZ66_00662840* k);
    __forceinline Node66_00662840* lb_00662840(const RZ66_00662840* k) {
        Node66_00662840* y = head; Node66_00662840* x = head->parent;
        while (x != 0) { const RZ66_00662840* v = &x->val; const SStr66_00662840* ks = k; const SStr66_00662840* ns = v;
            if (Cmp66_00662840(ns, ks) >= 0) { y = x; x = x->left; } else x = x->right; }
        return y; }
};
#pragma code_seg(".text$00662840")
Node66_00662840* Tree66_00662840::FUN_00662840(const RZ66_00662840* k)
{
    Node66_00662840* j = lb_00662840(k);
    Node66_00662840* e = head;
    bool b = j == e || Lt66_00662840(k, &j->val);
    return b ? e : j;
}
#pragma code_seg()
