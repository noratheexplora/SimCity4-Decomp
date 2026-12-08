//@@block 008113E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct E12 {
    uint a, b, c;
};
struct Cmp { unsigned char c; };
struct IM4 { V4 V4 V4 V1 V1 virtual void s14(uint, uint, int, int, int); };
struct ITex { V4 V4 V4 virtual int s12(void*); };
struct IDraw { V4 V4 V4 V1 virtual void s13(ITex*, int); V1 V1 virtual void s16(); };
struct Timer { void FUN_00890279(unsigned long long*); };
extern "C" long FUN_0080fab0(E12*, int, int, E12, Cmp);
__forceinline void popx(E12* first, E12* last, E12* dest, E12 val, Cmp c)
{
    *dest = *first;
    FUN_0080fab0(first, 0, last - first, val, c);
}
#pragma pack(push, 4)
struct cAnim {
    V64 V16 V4 V4 V1 V1 V1 virtual void s91();
    IM4* m4;
    char p08[0xc];
    char m14[0xcc];
    Timer me0;
    char pe1[0x3f];
    W_prmw<unsigned> m120;
    char p124[0x44];
    unsigned long long m168;
    uint m170;
    bool m174;
    char p175[0xa];
    E12* m180;
    E12* m184;
    char p188[4];
    W_prmw<char> m18c;
    char p18d[0x63];
    IDraw* m1f0;
    ITex* m1f4;
    unsigned char FUN_00811290();
    void FUN_00811130(int);
    char F();
};
#pragma pack(pop)
#pragma code_seg(".text$008113E0")
char cAnim::F()
{
    if (!m174)
    {
        if (m120 == 0)
            FUN_00811290();
        else
        {
            unsigned long long t;
            me0.FUN_00890279(&t);
            FUN_00811130((int)((long long)t / (long long)m168));
            while (m180 != m184)
            {
                E12 *h = m180;
                if (m170 < h->a)
                    break;
                m4->s14(h->b, h->c, 0, 0, 0);
                Cmp c;
                c.c = m18c;
                E12 *end = m184;
                E12 *first = m180;
                popx(first, end - 1, end - 1, E12(*(end - 1)), c);
                m184--;
            }
        }
        if (m1f0 && m1f4)
        {
            m1f0->s13(m1f4, m1f4->s12(m14));
            m1f0->s16();
        }
        s91();
    }
    return 1;
}
#pragma code_seg()


// submitted: wave12-b; model claude-opus-5-5
// improves: 008113E0
// cleaner: volatile-free rewrite; nested junk blocks removed
