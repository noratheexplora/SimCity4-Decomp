// flags: o1
// NM 009C7E26 cGZWinOptGrp::Helper7E26: orig 476 B, ours 481 B, 19 diff lines; measures the size needed for the title and child controls in columns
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

struct R4
{
	int l, t, r, b;
};
struct LNode { LNode *a; LNode *b; void *d; };
struct OptX
{
	bool Helper7E26(R4 *out);
	void *LockChildren();   // 0x0099B94A
	void UnlockChildren(void *l);   // 0x0099D3D2
};
struct BtnMgrX
{
	void Fn74(void *w);
	void *Fn70();
};
void *RZGetBtnWinMgrX();   // 0x00913C46
struct ListX
{
	bool GZOnMouseUpL(int x, int z, unsigned flags);
	bool GZOnMouseMove(int x, int z, unsigned flags);
	short HasCapture();   // 0x0099BE0A
	void ReleaseCapture();   // 0x0099BE1E
	void CaptureMouse();   // 0x0099BDFE
	void *Child92AE();   // 0x009C92AE
};
struct MsgX { int type; int x; int z; int flags; };

#pragma code_seg(".text$009C7E26")
bool OptX::Helper7E26(R4 *out)
{
    int base = FLD(int, 0xe8) - FLD(unsigned char, 0xed);
    out->l = FLD(unsigned char, 0xec);
    out->t = FLD(unsigned char, 0xed);
    out->b = 0xffff;
    int maxw = 0;
    int starty = FLD(unsigned char, 0xed);
    out->r = 0xffff;
    if (FLD(unsigned, 0xdc) & 1)
    {
        void *title = 0;
        if (vcall<0x90, bool>(this, 0x2e3a3e5, 0x212cdc1f, &title))
        {
            vcall<0x14, void>(title, 0, 0);
            int w = vcall<0xa4, int>(vcall<0xc, void *>(title)) + FLD(unsigned char, 0xec);
            if (w > out->l)
            {
                out->l = w;
            }
            out->t += vcall<0xa8, int>(vcall<0xc, void *>(title));
            void * c_191 = title;
            starty = FLD(unsigned char, 0xed) + starty + vcall<0xa8, int>(vcall<0xc, void *>(c_191));
            vcall<8, void>(c_191);
        }
    }
    int y = starty;
    int x = FLD(unsigned char, 0xec);
    void *lk = LockChildren();
    LNode *n = *(LNode **)lk;
    LNode *end = n->a;
    if (n != end)
    {
        do
        {
            void *ch;
            if (vcall<0, bool>(((LNode *)n->b)->d, 0x8810, &ch))
            {
                int w = vcall<0xa4, int>(vcall<0xc, void *>(ch));
                if (w > maxw)
                {
                    maxw = w;
                }
                if ((vcall<0xa8, int>(vcall<0xc, void *>(ch))) + y > base)
                {
                    x += FLD(unsigned char, 0xec) + maxw;
                    maxw = w;
                    y = starty;
                }
                y += vcall<0xa8, int>(vcall<0xc, void *>(ch));
                if (x + maxw > out->l)
                {
                    out->l = x + maxw;
                }
                if (y > out->t)
                {
                    out->t = y;
                }
                vcall<8, void>(((LNode *)n->b)->d);
            }
            n = n->b;
        }
        while (n != end);
    }
    UnlockChildren(lk);
    out->l += FLD(unsigned char, 0xec);
    out->t += FLD(unsigned char, 0xed);
    return true;
}
#pragma code_seg()
