//@@block 006A2680
#include <map>
template <int N> struct Idx1314_006A2680 {};
template <int N> struct Fill1314_006A2680 : Fill1314_006A2680<N - 1> { virtual void f(Idx1314_006A2680<N>) = 0; };
template <> struct Fill1314_006A2680<0> {};
#define VS1314_006A2680(T, N, R, ARGS) struct T : Fill1314_006A2680<N> { virtual R s ARGS = 0; };
#define FLD1314_006A2680(t, o) (*(t *)((char *)this + (o)))
VS1314_006A2680(S7_1314, 7, void, (int))
VS1314_006A2680(S9_1314, 9, void, (unsigned))
VS1314_006A2680(S12_1314, 12, void, (float))
VS1314_006A2680(S18_1314, 18, char, ())
void FUN_005d99a0_006A2680(void *, void *);
struct H1314_006A2680_006A2680 { char pad[0x20]; std::map<unsigned, float> m1c; char pad2[0x48 - 0x2c]; std::map<unsigned, void *> m44; bool Write(void *s); };
#pragma code_seg(".text$006A2680")
bool H1314_006A2680_006A2680::Write(void *s)
{
    bool ok = false;
    if (((S18_1314 *)s)->s() == 0)
    {
        ((S7_1314 *)s)->s(2);
        ((S12_1314 *)s)->s(FLD1314_006A2680(float, 0x98));
        ((S12_1314 *)s)->s(FLD1314_006A2680(float, 0x9c));
        ((S12_1314 *)s)->s(FLD1314_006A2680(float, 0xa0));
        ((S12_1314 *)s)->s(FLD1314_006A2680(float, 0xa4));
        ((S9_1314 *)s)->s(m44.size());
        for (std::map<unsigned, void *>::iterator a = m44.begin(); a != m44.end(); ++a)
        {
            void *v = (*a).second;
            ((S9_1314 *)s)->s((*a).first);
            FUN_005d99a0_006A2680(s, v);
        }
        ((S9_1314 *)s)->s(m1c.size());
        for (std::map<unsigned, float>::iterator b = m1c.begin(); b != m1c.end(); ++b)
        {
            float v = (*b).second;
            ((S9_1314 *)s)->s((*b).first);
            ((S12_1314 *)s)->s(v);
        }
        ok = ((S18_1314 *)s)->s() == 0;
    }
    return ok;
}
#pragma code_seg()

