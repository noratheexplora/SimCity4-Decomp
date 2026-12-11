// flags: o1
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD_009D14BF(t, o) (*(t *)((char *)this + (o)))
#define AT(t, p, o) (*(t *)((char *)(p) + (o)))

template <int N> struct Idx_009D14BF {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_009D14BF<N>) = 0; };
template <> struct Fill<0> {};
template <int O, class R_009D14BF> struct VT0_009D14BF : Fill<O / 4> { virtual R_009D14BF s() = 0; };
template <int O, class R_009D14BF, class A> struct VT1_009D14BF : Fill<O / 4> { virtual R_009D14BF s(A) = 0; };
template <int O, class R_009D14BF, class A, class B> struct VT2_009D14BF : Fill<O / 4> { virtual R_009D14BF s(A, B) = 0; };
template <int O, class R_009D14BF, class A, class B, class C> struct VT3_009D14BF : Fill<O / 4> { virtual R_009D14BF s(A, B, C) = 0; };
template <int O, class R_009D14BF, class A, class B, class C, class D> struct VT4_009D14BF : Fill<O / 4> { virtual R_009D14BF s(A, B, C, D) = 0; };
template <int O, class R_009D14BF, class A, class B, class C, class D, class E> struct VT5_009D14BF : Fill<O / 4> { virtual R_009D14BF s(A, B, C, D, E) = 0; };
template <int O, class R_009D14BF, class A, class B, class C, class D, class E, class F_009D14BF> struct VT6_009D14BF : Fill<O / 4> { virtual R_009D14BF s(A, B, C, D, E, F_009D14BF) = 0; };
template <int O, class R_009D14BF> __forceinline R_009D14BF vcall_009D14BF(void *o) { return ((VT0_009D14BF<O, R_009D14BF> *)o)->s(); }
template <int O, class R_009D14BF, class A> __forceinline R_009D14BF vcall_009D14BF(void *o, A a) { return ((VT1_009D14BF<O, R_009D14BF, A> *)o)->s(a); }
template <int O, class R_009D14BF, class A, class B> __forceinline R_009D14BF vcall_009D14BF(void *o, A a, B b) { return ((VT2_009D14BF<O, R_009D14BF, A, B> *)o)->s(a, b); }
template <int O, class R_009D14BF, class A, class B, class C> __forceinline R_009D14BF vcall_009D14BF(void *o, A a, B b, C c) { return ((VT3_009D14BF<O, R_009D14BF, A, B, C> *)o)->s(a, b, c); }
template <int O, class R_009D14BF, class A, class B, class C, class D> __forceinline R_009D14BF vcall_009D14BF(void *o, A a, B b, C c, D d) { return ((VT4_009D14BF<O, R_009D14BF, A, B, C, D> *)o)->s(a, b, c, d); }
template <int O, class R_009D14BF, class A, class B, class C, class D, class E> __forceinline R_009D14BF vcall_009D14BF(void *o, A a, B b, C c, D d, E e) { return ((VT5_009D14BF<O, R_009D14BF, A, B, C, D, E> *)o)->s(a, b, c, d, e); }
template <int O, class R_009D14BF, class A, class B, class C, class D, class E, class F_009D14BF> __forceinline R_009D14BF vcall_009D14BF(void *o, A a, B b, C c, D d, E e, F_009D14BF f) { return ((VT6_009D14BF<O, R_009D14BF, A, B, C, D, E, F_009D14BF> *)o)->s(a, b, c, d, e, f); }
struct Rect_009D14BF { int l, t, r, b; };
void RZFree_009D14BF(void *);   // 0x005E5620
void *RZSTLAlloc_009D14BF(unsigned int);   // 0x0090CF54
bool RZSTLFree_009D14BF(void *);   // 0x0090CF63
template <int O, class R_009D14BF, class A, class B, class C, class D, class E, class F_009D14BF, class G_009D14BF> struct VT7_009D14BF : Fill<O / 4> { virtual R_009D14BF s(A, B, C, D, E, F_009D14BF, G_009D14BF) = 0; };
template <int O, class R_009D14BF, class A, class B, class C, class D, class E, class F_009D14BF, class G_009D14BF, class H> struct VT8_009D14BF : Fill<O / 4> { virtual R_009D14BF s(A, B, C, D, E, F_009D14BF, G_009D14BF, H) = 0; };
template <int O, class R_009D14BF, class A, class B, class C, class D, class E, class F_009D14BF, class G_009D14BF, class H, class I> struct VT9_009D14BF : Fill<O / 4> { virtual R_009D14BF s(A, B, C, D, E, F_009D14BF, G_009D14BF, H, I) = 0; };
template <int O, class R_009D14BF, class A, class B, class C, class D, class E, class F_009D14BF, class G_009D14BF> __forceinline R_009D14BF vcall_009D14BF(void *o, A a, B b, C c, D d, E e, F_009D14BF f, G_009D14BF g) { return ((VT7_009D14BF<O, R_009D14BF, A, B, C, D, E, F_009D14BF, G_009D14BF> *)o)->s(a, b, c, d, e, f, g); }
template <int O, class R_009D14BF, class A, class B, class C, class D, class E, class F_009D14BF, class G_009D14BF, class H> __forceinline R_009D14BF vcall_009D14BF(void *o, A a, B b, C c, D d, E e, F_009D14BF f, G_009D14BF g, H h) { return ((VT8_009D14BF<O, R_009D14BF, A, B, C, D, E, F_009D14BF, G_009D14BF, H> *)o)->s(a, b, c, d, e, f, g, h); }
template <int O, class R_009D14BF, class A, class B, class C, class D, class E, class F_009D14BF, class G_009D14BF, class H, class I> __forceinline R_009D14BF vcall_009D14BF(void *o, A a, B b, C c, D d, E e, F_009D14BF f, G_009D14BF g, H h, I i) { return ((VT9_009D14BF<O, R_009D14BF, A, B, C, D, E, F_009D14BF, G_009D14BF, H, I> *)o)->s(a, b, c, d, e, f, g, h, i); }
template <int O, class R_009D14BF, class A, class B, class C, class D, class E, class F_009D14BF, class G_009D14BF, class H, class I, class J_009D14BF> struct VT10_009D14BF : Fill<O / 4> { virtual R_009D14BF s(A, B, C, D, E, F_009D14BF, G_009D14BF, H, I, J_009D14BF) = 0; };
template <int O, class R_009D14BF, class A, class B, class C, class D, class E, class F_009D14BF, class G_009D14BF, class H, class I, class J_009D14BF, class K_009D14BF> struct VT11_009D14BF : Fill<O / 4> { virtual R_009D14BF s(A, B, C, D, E, F_009D14BF, G_009D14BF, H, I, J_009D14BF, K_009D14BF) = 0; };
template <int O, class R_009D14BF, class A, class B, class C, class D, class E, class F_009D14BF, class G_009D14BF, class H, class I, class J_009D14BF> __forceinline R_009D14BF vcall_009D14BF(void *o, A a, B b, C c, D d, E e, F_009D14BF f, G_009D14BF g, H h, I i, J_009D14BF j) { return ((VT10_009D14BF<O, R_009D14BF, A, B, C, D, E, F_009D14BF, G_009D14BF, H, I, J_009D14BF> *)o)->s(a, b, c, d, e, f, g, h, i, j); }
template <int O, class R_009D14BF, class A, class B, class C, class D, class E, class F_009D14BF, class G_009D14BF, class H, class I, class J_009D14BF, class K_009D14BF> __forceinline R_009D14BF vcall_009D14BF(void *o, A a, B b, C c, D d, E e, F_009D14BF f, G_009D14BF g, H h, I i, J_009D14BF j, K_009D14BF k) { return ((VT11_009D14BF<O, R_009D14BF, A, B, C, D, E, F_009D14BF, G_009D14BF, H, I, J_009D14BF, K_009D14BF> *)o)->s(a, b, c, d, e, f, g, h, i, j, k); }

#include <math.h>
struct Item_009D14BF { int id; char p4_009D14BF[0x40]; bool open; bool hasKids; char p46_009D14BF[2]; bool forced; char p49_009D14BF[0x33]; int index; Item_009D14BF *parent; };
struct ItemVec_009D14BF { Item_009D14BF **b, **e, **c; bool empty() const { return b == e; } Item_009D14BF **begin() { return b; } int size() const { return e - b; } unsigned usize_009D14BF() const { return e - b; } Item_009D14BF *&operator[](int i) { return b[i]; } Item_009D14BF *&front() { return *b; } };
struct F2Prim_009D14BF { void Fn9D0F85(Item_009D14BF *item, int a, int b); };
struct F2X_009D14BF { virtual void p0_009D14BF(); virtual void p1(); virtual void p2_009D14BF(); virtual void p3_009D14BF(); virtual void p4_009D14BF(); virtual void p5_009D14BF(); virtual void p6_009D14BF(); virtual void p7_009D14BF(); virtual void p8_009D14BF(); virtual void p9_009D14BF(); virtual void p10_009D14BF(); virtual void p11_009D14BF(); virtual void p12_009D14BF(); virtual void p13_009D14BF(); virtual void p14_009D14BF(); virtual void p15_009D14BF(); virtual void p16_009D14BF(); virtual void p17_009D14BF(); virtual void p18_009D14BF(); virtual void p19_009D14BF(); virtual void p20_009D14BF(); virtual void p21_009D14BF(); virtual void p22_009D14BF(); virtual void p23_009D14BF(); virtual void p24_009D14BF(); virtual void p25_009D14BF(); virtual void p26_009D14BF(); virtual void p27_009D14BF(); virtual void p28_009D14BF(); virtual void p29_009D14BF(); virtual void p30_009D14BF(); virtual void p31_009D14BF(); virtual void p32_009D14BF(); virtual void p33_009D14BF(); virtual void p34_009D14BF(); virtual void p35_009D14BF(); virtual void p36_009D14BF(); virtual void p37_009D14BF(); virtual void p38_009D14BF(); virtual void p39_009D14BF(); virtual void p40_009D14BF(); virtual void p41_009D14BF(); virtual void p42_009D14BF(); virtual void p43_009D14BF(); virtual void p44_009D14BF(); virtual void p45_009D14BF(); virtual void p46_009D14BF(); virtual void p47_009D14BF(); virtual void p48_009D14BF(); virtual void p49_009D14BF(); virtual void p50_009D14BF(); virtual void p51_009D14BF(); virtual void p52_009D14BF(); virtual void p53_009D14BF(); virtual void p54_009D14BF(); virtual void p55_009D14BF(); virtual void p56_009D14BF(); virtual void p57_009D14BF(); virtual void p58_009D14BF(); virtual void p59_009D14BF(); virtual void p60_009D14BF(); virtual void p61_009D14BF(); virtual void p62_009D14BF(); virtual int VFC_009D14BF(int id, int z); virtual void p64_009D14BF(); virtual void p65_009D14BF(); virtual void p66_009D14BF(); virtual void p67_009D14BF(); virtual void p68_009D14BF(); virtual void p69_009D14BF(); virtual void p70_009D14BF(); virtual void p71_009D14BF(); virtual void p72_009D14BF(); virtual void p73_009D14BF(); virtual void p74_009D14BF(); virtual void p75_009D14BF(); virtual void p76_009D14BF(); virtual void p77_009D14BF(); virtual void p78_009D14BF(); virtual void p79_009D14BF(); virtual void p80_009D14BF(); virtual void p81_009D14BF(); virtual void p82_009D14BF(); virtual void p83_009D14BF(); virtual void p84_009D14BF(); virtual void p85_009D14BF(); virtual void p86_009D14BF(); virtual void p87_009D14BF(); virtual void p88_009D14BF(); virtual void p89_009D14BF(); virtual void p90_009D14BF(); virtual void p91_009D14BF(); virtual void V170_009D14BF(); virtual void p93_009D14BF(); virtual void p94_009D14BF(); virtual void p95_009D14BF(); virtual void p96_009D14BF(); virtual void p97_009D14BF(); virtual void p98_009D14BF(); virtual void p99_009D14BF(); virtual void p100_009D14BF(); virtual void p101_009D14BF(); virtual void p102_009D14BF(); virtual void p103_009D14BF(); virtual void p104_009D14BF(); virtual void p105_009D14BF(); virtual void p106_009D14BF(); virtual void p107_009D14BF(); virtual void p108_009D14BF(); virtual void p109_009D14BF(); virtual void p110_009D14BF(); virtual void p111_009D14BF(); virtual void p112_009D14BF(); virtual void p113_009D14BF(); virtual void p114_009D14BF(); virtual void p115_009D14BF(); virtual void p116_009D14BF(); virtual void p117_009D14BF(); virtual void p118_009D14BF(); virtual void p119_009D14BF(); virtual void p120_009D14BF(); virtual void p121_009D14BF(); virtual void p122_009D14BF(); virtual void p123_009D14BF(); virtual void p124_009D14BF(); virtual void p125_009D14BF(); virtual void p126_009D14BF(); virtual void p127_009D14BF(); virtual void p128_009D14BF(); virtual void p129_009D14BF(); virtual void p130_009D14BF(); virtual void p131_009D14BF(); virtual void p132_009D14BF(); virtual void p133_009D14BF(); virtual void p134_009D14BF(); virtual void p135_009D14BF(); virtual void p136_009D14BF(); virtual void p137_009D14BF(); virtual void p138_009D14BF(); virtual void p139_009D14BF(); virtual void p140_009D14BF(); virtual void p141_009D14BF(); virtual void p142_009D14BF(); virtual void p143_009D14BF(); virtual void V240_009D14BF(int a, unsigned msg, int c); bool GZOnKeyDown(unsigned key, unsigned flags); };

#pragma code_seg(".text$009D14BF")
bool F2X_009D14BF::GZOnKeyDown(unsigned key, unsigned flags)
{
    if (key == 0x1b)
    {
        vcall_009D14BF<0xe8, void>((char *)this - 4);
        return true;
    }
    if (key == 0xd)

    {
        ItemVec_009D14BF &sel = FLD_009D14BF(ItemVec_009D14BF, 0x100);
        if (!sel.empty())
        {
            for (Item_009D14BF **it = sel.begin(); it != FLD_009D14BF(Item_009D14BF **, 0x104); ++it)
            {
                Item_009D14BF *item = *it;
                V240_009D14BF(FLD_009D14BF(int, 0x4c), 0x1af5a13b, VFC_009D14BF(item->id, 0));
                if (item->forced || item->hasKids)
                {
                    item->open = !item->open;
                    if (!item->open)
                    {
                        ((F2Prim_009D14BF *)((char *)this - 4))->Fn9D0F85(item, 0, 1);
                        FLD_009D14BF(char, 0x11a) = 1;
                    }
                    FLD_009D14BF(char, 0x119) = 1;
                    V170_009D14BF();
                    if (item->open)
                        V240_009D14BF(FLD_009D14BF(int, 0x4c), 0x1af5a13c, VFC_009D14BF(item->id, 0));
                    else
                        V240_009D14BF(FLD_009D14BF(int, 0x4c), 0x1af5a13d, VFC_009D14BF(item->id, 0));
                }
            }
        }
    }
    else
    {
        int n = FLD_009D14BF(ItemVec_009D14BF, 0x100).size();
        int idx;
        if (n == 0)
            idx = 0;
        else if (n == 1)
            idx = FLD_009D14BF(ItemVec_009D14BF, 0x100).front()->index;
        else
            idx = FLD_009D14BF(ItemVec_009D14BF, 0x100)[n - 1]->index;
        switch (key)
        {
        case 0x21:
            idx -= FLD_009D14BF(int, 0x164);
            break;
        case 0x22:
            idx += FLD_009D14BF(int, 0x164);
            break;
        case 0x23:
            idx = FLD_009D14BF(int, 0x15c) - 1;
            break;
        case 0x24:
            idx = 0;
            break;
        case 0x26:
            idx--;
            break;
        case 0x27:
            if (n)
            {
                Item_009D14BF *item = FLD_009D14BF(Item_009D14BF **, 0xf4)[idx];
                if (item->open)
                    idx++;
                else
                    vcall_009D14BF<0xb4, void>((char *)this - 4, item->id, 1);
            }
            break;
        case 0x28:
            idx++;
            break;
        case 0x25:
            if (n)
            {
                Item_009D14BF *item = FLD_009D14BF(Item_009D14BF **, 0xf4)[idx];
                if (item->open)
                    vcall_009D14BF<0xb4, void>((char *)this - 4, item->id, 0);
                else if (item->parent)
                    idx = item->parent->index;
            }
            break;
        default:
            return true;
        }
        if (idx < 0)
            idx = 0;
        if ((unsigned)idx >= FLD_009D14BF(unsigned, 0x15c))
            idx = FLD_009D14BF(int, 0x15c) - 1;
        vcall_009D14BF<0xe0, void>((char *)this - 4, FLD_009D14BF(Item_009D14BF **, 0xf4)[idx]->id, 1);
    }
    return true;
}
#pragma code_seg()
// submitted: f1-f; model claude-fable-5-2
