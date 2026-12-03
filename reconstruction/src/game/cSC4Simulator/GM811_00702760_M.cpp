//@@block 00702760
extern "C" int memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
struct SS { char* b; char* e; char* c; int f; };
struct Str { void* vt; SS s; };
__forceinline bool Eq(const Str* a, const Str* v)
{
    const SS* pv = v ? &v->s : 0;
    const SS* pa = a ? &a->s : 0;
    int n = pa->e - pa->b;
    return n == pv->e - pv->b && memcmp(pa->b, pv->b, n) == 0;
}
#pragma code_seg(".text$00702760")
Str* FUN_00702760(Str* first, Str* last, Str* val)
{
    for (int trip = (last - first) >> 2; trip > 0; --trip) {
        if (Eq(first, val)) return first;
        ++first;
        if (Eq(first, val)) return first;
        ++first;
        if (Eq(first, val)) return first;
        ++first;
        if (Eq(first, val)) return first;
        ++first;
    }
    switch (last - first) {
    case 3:
        if (Eq(first, val)) return first;
        ++first;
    case 2:
        if (Eq(first, val)) return first;
        ++first;
    case 1:
        if (Eq(first, val)) return first;
    case 0:
    default:
        return last;
    }
}
#pragma code_seg()

