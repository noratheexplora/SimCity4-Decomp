//@@block 006A9D70
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(T, N, R, ARGS) struct T : Fill<N> { virtual R s ARGS = 0; };
#define FLD(t, o) (*(t *)((char *)this + (o)))
VS(S7, 7, void, (int))
VS(S9, 9, void, (unsigned))
VS(S10, 10, void, (unsigned, unsigned))
VS(S12, 12, void, (unsigned))
VS(S15, 15, void, (void *))
VS(S18, 18, char, ())
void FUN_005d9fd0(void *, unsigned char);
void FUN_005d99a0(void *, unsigned);
struct N { int c; N *parent, *left, *right; unsigned k10; unsigned k14; };
__forceinline N* rbinc(N* x) { if (x->right != 0) { x = x->right; while (x->left != 0) x = x->left; } else { N* y = x->parent; while (x == y->right) { x = y; y = y->parent; } if (x->right != y) x = y; } return x; }
#define NEXT(n) { (n) = rbinc(n); }
struct H { bool Write(void *s); };
#pragma code_seg(".text$006A9D70")
bool H::Write(void *s)
{
    ((S7 *)s)->s(10);
    FUN_005d9fd0(s, FLD(unsigned char, 4));
    ((S9 *)s)->s(FLD(unsigned, 0xc));
    ((S15 *)s)->s((char *)this + 0x10);
    ((S9 *)s)->s(FLD(unsigned, 0x2c));
    ((S12 *)s)->s(FLD(unsigned, 0x30));
    ((S12 *)s)->s(FLD(unsigned, 0x34));
    ((S10 *)s)->s(FLD(unsigned, 0x3c), FLD(unsigned, 0x40));
    FUN_005d9fd0(s, FLD(unsigned char, 0x44));
    ((S9 *)s)->s(FLD(unsigned, 0x4c));
    N *h = FLD(N *, 0x48);
    N *n;
    n = h->left;
    while (n != h)
    {
        void * c_58 = s;
        FUN_005d99a0(c_58, n->k14);
        NEXT(n)
    }
    ((S9 *)s)->s(FLD(unsigned, 0x58));
    h = FLD(N *, 0x54);
    n = h->left;
    if (n != h)
    {
        do
        {
            FUN_005d99a0(s, n->k10);
            ((S9 *)s)->s(n->k14);
            NEXT(n)
        }
        while (n != h);
    }
    ((S9 *)s)->s(FLD(unsigned, 0x24));
    ((S9 *)s)->s(FLD(unsigned, 0x28));
    return ((S18 *)s)->s() == 0;
}
#pragma code_seg()




