//@@block 006765D0
extern "C" int memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
struct Str_676_006765D0 { char* b; char* e; char* c; };
bool StrLess_4b5ca0_006765D0(const Str_676_006765D0&, const Str_676_006765D0&);
__forceinline const int& imin_676_006765D0(const int& a, const int& b) { return b < a ? b : a; }
__forceinline int StrCmp_676_006765D0(const char* f1, const char* l1, const char* f2, const char* l2) {
    const int n1 = l1 - f1;
    const int n2 = l2 - f2;
    const int c = memcmp(f1, f2, imin_676_006765D0(n1, n2));
    return c != 0 ? c : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
}
struct RbN_676_006765D0 { int color; RbN_676_006765D0* parent; RbN_676_006765D0* left; RbN_676_006765D0* right; Str_676_006765D0 key; };
struct RbT_676_006765D0 {
    RbN_676_006765D0* header;
    RbN_676_006765D0* find(const Str_676_006765D0& k);
};
#pragma code_seg(".text$006765D0")
RbN_676_006765D0* RbT_676_006765D0::find(const Str_676_006765D0& k)
{
    RbN_676_006765D0* y = header;
    RbN_676_006765D0* x = header->parent;
    while (x != 0)
    {
        if (!(StrCmp_676_006765D0(x->key.b, x->key.e, k.b, k.e) < 0))
        {
            y = x;
            x = x->left;
        }
        else
        {
            x = x->right;
        }
    }
    RbN_676_006765D0* c_3 = header;
    if (y == c_3 || StrLess_4b5ca0_006765D0(k, y->key))
    {
        y = c_3;
    }
    return y;
}
#pragma code_seg()
