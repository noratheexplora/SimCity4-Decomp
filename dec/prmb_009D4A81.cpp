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
void RZSTLFree(void *);   // 0x0090CF63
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

#pragma code_seg(".text$009D4A81")
int ItemsX::HitTest(int x, int z)
{
    int n = (FLD(int, 0xb8) - FLD(int, 0xb4)) / 0x30;
    if (n == 0)
    {
        return -1;
    }
    int dx = FLD(int, 0x60) - FLD(int, 0x50) + x;
    int dy = FLD(int, 0x64) - FLD(int, 0x54) + z;
    int d2;
    d2 = dx * dx + dy * dy;
    float dist = (float)sqrt((double)d2);
    FLD(float, 0x88) = dist;
    if (dist < 1.0f)
    {
        return -1;
    }
    float ang = Atan2X((float)dx, (float)-dy);
    FLD(float, 0x8c) = ang;
    int i;
    for (i = 0; i < n; i++)
    {
        char *it = FLD(char *, 0xb4) + i * 0x30;
        if (it[0x18] && x >= *(int *)(it + 0x20) && x < *(int *)(it + 0x20) + *(int *)(it + 0x28) && z >= *(int *)(it + 0x24) && z < *(int *)(it + 0x24) + *(int *)(it + 0x2c))
        {
            return i;
        }
    }
    if ((float)FLD(int, 0x84) >= dist)
    {
        FLD(float, 0x8c) = 0.0f;
        return -1;
    }
    if (FLD(unsigned, 0x98) != 0 && (float)FLD(unsigned, 0x98) < dist)
    {
        return -1;
    }
    float a = (float)FLD(int, 0x7c);
    double v = (ang - (float)FLD(int, 0x80) * 0.7853982f) * a * 0.1591549f + 0.5;
    if (!(v < a))
    {
        v = v - a;
    }
    int idx = (int)v;
    if (idx >= n)
    {
        idx = -1;
    }
    if (idx != -1 && FLD(char *, 0xb4)[idx * 0x30 + 0x18] == 0)
    {
        idx = -1;
    }
    return idx;
}
#pragma code_seg()
