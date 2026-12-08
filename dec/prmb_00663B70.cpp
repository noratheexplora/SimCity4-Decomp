//@@block 00663B70
extern "C" int __cdecl memcmp(const void *, const void *, unsigned int);
#pragma intrinsic(memcmp)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct S663 { char *b, *e, *eos; void Init_00408420(char *, char *, void *); };
extern void *PTR_FUN_00a80700;
extern void *PTR_FUN_00a807a0;
extern void *PTR_FUN_00a80810;
void __stdcall FUN_0090cf63(void *);
__forceinline void cp663(S663 *d, const S663 *s, void *al)
{
    unsigned len = s->e - s->b;
    unsigned npos = 0xffffffff;
    d->b = 0; d->e = 0; d->eos = 0;
    d->Init_00408420(s->b, s->b + *(npos < len ? &npos : &len), al);
}
struct T663 {
    void *vt; S663 s; int n;
    __forceinline T663() {}
    __forceinline T663(const T663 &o) {
        cp663(&s, &o.s, (void *)&o);
        *(void *volatile *)&vt = &PTR_FUN_00a80700;
        *(void *volatile *)&vt = &PTR_FUN_00a807a0;
        *(void *volatile *)&vt = &PTR_FUN_00a80810;
        n = 0;
    }
};
void __cdecl FUN_00663710(T663 *, T663 *, int, int, int);
void __cdecl FUN_00663670(T663 *, T663 *, T663 *, T663, int, int);
void __cdecl FUN_00663a60(T663 *, T663 *, int);
__forceinline int cmp663(const S663 *a, const S663 *b)
{
    int n2 = b->e - b->b;
    int n1 = a->e - a->b;
    int r = memcmp(a->b, b->b, *(n2 < n1 ? &n2 : &n1));
    return r != 0 ? r : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
}
#pragma code_seg(".text$00663B70")
void __cdecl FUN_00663b70(T663 *first, T663 *mid, T663 *last, T663 *, int pred)
{
    T663 *next = mid;
    FUN_00663710(first, mid, pred, 0, 0);
    while (next < last)
    {
        const S663 * c_11 = *(const S663 * volatile*)&first->s;
        S663 *fs = first ? &first->s : 0;
        T663 * c_203 = *(T663 * volatile*)&next;
        S663 *ns = c_203 ? &next->s : 0;
        if (cmp663(ns, fs) < 0)
        {
            T663 tmp;
            S663 *src = next ? &next->s : 0;
            cp663(&tmp.s, src, &mid);
            last = (T663 *)(mid);
            if (tmp.s.b)
            {
                FUN_0090cf63(tmp.s.b);
            }
            {
                T663 * c_63 = *(T663 * volatile*)&mid;
                T663 * c_113 = first;
                T663 * c_48 = c_113;
                T663 * c_40 = c_48;
                FUN_00663670(c_40, c_63, next, tmp, pred, 0);
            }
            tmp.vt = &PTR_FUN_00a80810;
        }
        ++next;
    }
    T663 * c_115 = *(T663 * volatile*)&mid;
    FUN_00663a60(first, c_115, pred);
}
#pragma code_seg()
