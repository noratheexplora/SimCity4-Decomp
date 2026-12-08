// flags: o1
// NM 009D4A81 cGZWinItems::HitTest: orig 431 B, ours 393 B, 29 diff lines; radial menu hit test (rect items, then ring sector via atan2; sector wrap approximate)
// NM 009D14BF cGZWinF2::GZOnKeyDown: orig 497 B, ours 491 B, 28 diff lines; Esc, Enter toggles selected, arrows/Home/End/Page move selection
// NM 009D4C69 cGZWinItems::S51: orig 563 B, ours 546 B, 17 diff lines; places the popup inside its parent, positions child windows, forwards the cursor position
// NM 009D1031 cGZWinF2::GZOnMouseDownL: orig 809 B, ours 720 B, 33 diff lines; item click: double-click timing via statics, sub-rect hit tests, toggle or select, notifications (branch layout approximate, static init guards omitted)
// NM 009D549D cGZWinItems::GZPaint: orig 834 B, ours 764 B, 24 diff lines; background blit, owner-draw callbacks around default text drawing per item, then child paint
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define VF(t, o) (*(volatile t *)((char *)this + (o)))
#define AT(t, p, o) (*(t *)((char *)(p) + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
template <int O, class R> struct VT0 : Fill<O / 4> { virtual R s() = 0; };
template <int O, class R, class A> struct VT1 : Fill<O / 4> { virtual R s(A) = 0; };
template <int O, class R, class A, class B> struct VT2 : Fill<O / 4> { virtual R s(A, B) = 0; };
template <int O, class R, class A, class B, class C> struct VT3 : Fill<O / 4> { virtual R s(A, B, C) = 0; };
template <int O, class R, class A, class B, class C, class D> struct VT4 : Fill<O / 4> { virtual R s(A, B, C, D) = 0; };
template <int O, class R, class A, class B, class C, class D, class E> struct VT5 : Fill<O / 4> { virtual R s(A, B, C, D, E) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F> struct VT6 : Fill<O / 4> { virtual R s(A, B, C, D, E, F) = 0; };
template <int O, class R> __forceinline R vcall(void *o) { return ((VT0<O, R> *)o)->s(); }
template <int O, class R, class A> __forceinline R vcall(void *o, A a) { return ((VT1<O, R, A> *)o)->s(a); }
template <int O, class R, class A, class B> __forceinline R vcall(void *o, A a, B b) { return ((VT2<O, R, A, B> *)o)->s(a, b); }
template <int O, class R, class A, class B, class C> __forceinline R vcall(void *o, A a, B b, C c) { return ((VT3<O, R, A, B, C> *)o)->s(a, b, c); }
template <int O, class R, class A, class B, class C, class D> __forceinline R vcall(void *o, A a, B b, C c, D d) { return ((VT4<O, R, A, B, C, D> *)o)->s(a, b, c, d); }
template <int O, class R, class A, class B, class C, class D, class E> __forceinline R vcall(void *o, A a, B b, C c, D d, E e) { return ((VT5<O, R, A, B, C, D, E> *)o)->s(a, b, c, d, e); }
template <int O, class R, class A, class B, class C, class D, class E, class F> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f) { return ((VT6<O, R, A, B, C, D, E, F> *)o)->s(a, b, c, d, e, f); }
struct Rect { int l, t, r, b; };
void RZFree(void *);   // 0x005E5620
void *RZSTLAlloc(unsigned int);   // 0x0090CF54
bool RZSTLFree(void *);   // 0x0090CF63
template <int O, class R, class A, class B, class C, class D, class E, class F, class G> struct VT7 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H> struct VT8 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I> struct VT9 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g) { return ((VT7<O, R, A, B, C, D, E, F, G> *)o)->s(a, b, c, d, e, f, g); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h) { return ((VT8<O, R, A, B, C, D, E, F, G, H> *)o)->s(a, b, c, d, e, f, g, h); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i) { return ((VT9<O, R, A, B, C, D, E, F, G, H, I> *)o)->s(a, b, c, d, e, f, g, h, i); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J> struct VT10 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I, J) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J, class K> struct VT11 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I, J, K) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i, J j) { return ((VT10<O, R, A, B, C, D, E, F, G, H, I, J> *)o)->s(a, b, c, d, e, f, g, h, i, j); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J, class K> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i, J j, K k) { return ((VT11<O, R, A, B, C, D, E, F, G, H, I, J, K> *)o)->s(a, b, c, d, e, f, g, h, i, j, k); }

#include <math.h>
struct ItemsX { int HitTest(int x, int z); };
float __cdecl Atan2X(float a, float b);   // 0x0046B4F0
struct F2X { bool GZOnKeyDown(unsigned key, unsigned flags); void Fn9D0F85(void *item, int a, int b); };

#pragma code_seg(".text$009D14BF")
bool F2X::GZOnKeyDown(unsigned key, unsigned flags)
{
    void *prim = (char *)this - 4;
    if (key == 0x1b)
    {
        void * c_53 = prim;
        vcall<0xe8, void>(c_53);
    }
    else
    {
        if (key == 0xd)
        {
            int *vb = &FLD(int, 0x100);
            if (!(vb[0] == vb[1]))
            {
                int *it;
                int * c_67 = *(int * volatile*)&vb;
                for (it = (int *)c_67[0]; it != (int *)FLD(int, 0x104); it++)
                {
                    char *item = (char *)*it;
                    vcall<0x240, void>(this, FLD(int, 0x4c), 0x1af5a13b, vcall<0xfc, int>(this, *(int *)item, 0));
                    if (item[0x48] == 0)
                    {
                        if (item[0x45] != 0)
                        {
                            item[0x44] = (item[0x44] == 0);
                            if (item[0x44] == 0)
                            {
                                Fn9D0F85(item, 0, 1);
                            }
                            FLD(char, 0x11a) = 1;
                            FLD(char, 0x119) = 1;
                            vcall<0x170, void>(this);
                            if (0 != item[0x44])
                            {
                                vcall<0x240, void>(this, FLD(int, 0x4c), 0x1af5a13c, vcall<0xfc, int>(this, *(int *)item, 0));
                            }
                            else
                            {
                                vcall<0x240, void>(this, FLD(int, 0x4c), 0x1af5a13d, vcall<0xfc, int>(this, *(int *)item, 0));
                            }
                        }
                    }
                }
            }
        }
        else
        {
            int n = (FLD(int, 0x104) - FLD(int, 0x100)) >> 2;
            int idx;
            if (n == 0)
            {
                idx = 0;
            }
            else
            {
                char *last = n == 1 ? *(char **)FLD(int, 0x100) : *(char **)(FLD(int, 0x100) + n * 4 - 4);
                idx = *(int *)(last + 0x7c);
            }
            switch (key)
            {
                case 0x21:
                idx -= FLD(int, 0x164);
                break;
                case 0x22:
                idx += FLD(int, 0x164);
                break;
                case 0x23:
                idx = FLD(int, 0x15c) - 1;
                break;
                case 0x24:
                idx = 0;
                break;
                case 0x25:
                if (n)
                {
                    char *item = ((char **)FLD(int, 0xf4))[idx];
                    if (item[0x44])
                    {
                        vcall<0xb4, void>(prim, *(int *)item, 0);
                    }
                    else
                    {
                        if (*(char **)(item + 0x80))
                        {
                            idx = *(int *)(*(char **)(item + 0x80) + 0x7c);
                        }
                    }
                }
                break;
                case 0x26:
                idx--;
                break;
                case 0x27:
                break;
                if (n)
                {
                    char *item = ((char **)FLD(int, 0xf4))[idx];
                    if (item[0x44] == 0)
                    {
                        vcall<0xb4, void>(prim, *(int *)item, 1);
                        break;
                    }
                    idx++;
                }
                case 0x28:
                idx++;
                break;
                default:
                return true;
            }
            if (idx < 0)
            {
                idx = 0;
            }
            if ((unsigned)idx >= FLD(unsigned, 0x15c))
            {
                idx = FLD(int, 0x15c) - 1;
            }
            vcall<0xe0, void>(prim, *(int *)((char **)FLD(int, 0xf4))[idx], 1);
        }
    }
    return true;
}


struct ItemsS { void S51(int x, int z, int flag, int param); };
#pragma code_seg()
