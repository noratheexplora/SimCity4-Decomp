//@@block 00663570
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
void __cdecl FUN_0090cf63(void*);
struct SStr63 { char* b; char* e; char* c; };
struct VB63 { void* vp; };
struct RZ63 : VB63, SStr63 {
    int rc;
    __forceinline ~RZ63() { if (b) FUN_0090cf63(b); }
};
template<class T> __forceinline const T& Min63(const T& a, const T& b) { return b < a ? b : a; }
__forceinline int Cmp63(const SStr63* x, const SStr63* y)
{
    int n1 = x->e - x->b;
    int n2 = y->e - y->b;
    int r = memcmp(x->b, y->b, Min63(n1, n2));
    if (r != 0) return r;
    return n1 < n2 ? -1 : (n1 > n2);
}
void __cdecl FUN_00662be0(RZ63* a, RZ63* b);
#pragma code_seg(".text$00663570")
RZ63* __cdecl FUN_00663570(RZ63* first, RZ63* last, RZ63 pivot)
{
    for (;;) {
        while (Cmp63(first, &pivot) < 0) ++first;
        --last;
        while (Cmp63(&pivot, last) < 0) --last;
        if (!(first < last)) return first;
        FUN_00662be0(first, last);
        ++first;
    }
}
#pragma code_seg()


