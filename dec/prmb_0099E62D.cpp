// flags: o1
// NM 0099E62D cGZWin::PlotComposite: orig 1027 B; filter notify, redraw into the draw surface, child traversal (STL list ops approximated)
// NM 0099EA70 cGZWin::Slot100 (SetVisible-like): orig 552 B; visibility change / surface create-release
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
struct Msg { uint32_t id; void *p; void *q; int r; };
struct ListNode { ListNode *next; ListNode *prev; void *val; };
struct AutoRefW { void *p; AutoRefW(void *q); AutoRefW(const AutoRefW &o); ~AutoRefW() { if (p) vcall<8, void>(p); } };   // 0x004F20C0 / 0x00966956
struct IterW { ListNode *n; };
struct RectVec
{
	Rect *b, *e, *c;
	void push_back(const Rect &r);   // 0x004B2400
};
struct sz { int w, h; bool Eq(const sz *o); };   // 0x00798070

struct WinC
{
	bool f99E62D();
	bool f99EA70(bool vis);
	bool F99C20D();   // 0x0099C20D
	bool F99C026();   // 0x0099C026
	void F99BA3E();   // 0x0099BA3E
	void F99BA92(int a);   // 0x0099BA92
	void F99D645(bool b);   // 0x0099D645
	void UnlockChildren(void *l);   // 0x0099D3D2
	bool F99C1E1(Rect *r);   // 0x0099C1E1
	void *F99EA30();   // 0x0099EA30
	void F99CBB0(void *w);   // 0x0099CBB0
	void ListErase(IterW *out, IterW pos);   // 0x00968C53
	void ListClear();   // 0x009677E6
};
IterW FindFilter(IterW a, IterW b, const AutoRefW &x);   // 0x009D07A0
void *newSvc(unsigned int);   // 0x005E55E0

#pragma code_seg(".text$0099E62D")
bool WinC::f99E62D()
{
    unsigned fl = FLD(uint32_t, 0xc8);
    bool a = (fl >> 5) & 1;
    unsigned c = fl & 1;
    if (a)
    {
        if (!c)
        {
            if (!F99C20D())
            {
                return false;
            }
        }
        F99C026();
    }
    else
    {
        if (!c)
        {
            return false;
        }
    }
    Msg m;
    m.id = 0x16;
    m.p = 0;
    m.q = 0;
    m.r = 0;
    uint8_t saved = FLD(uint8_t, 0x90);
    FLD(uint8_t, 0x90) = 1;
    bool any = false;
    ListNode *head = FLD(ListNode *, 0x88);
    for (ListNode *n = head->next; n != head; n = n->next)
    {
        any |= vcall<0xc, bool>(n->val, this, &m);
    }
    FLD(uint8_t, 0x90) = saved;
    if (!saved)
    {
        ListNode *h2 = FLD(ListNode *, 0x8c);
        for (ListNode *n = h2->next; n != FLD(ListNode *, 0x8c); n = n->next)
        {
            AutoRefW ref(*(AutoRefW *)&n->val);
            IterW it;
            it.n = h2->next;
            IterW last;
            last.n = h2->next;
            IterW f = FindFilter(it, last, ref);
            if (n != FLD(ListNode *, 0x8c))
            {
                IterW out;
                ListErase(&out, f);
            }
        }
        ListClear();
    }
    if (any)
    {
        return true;
    }
    if (FLD(uint8_t, 0x70))
    {
        if (FLD(void *, 0x64))
        {
            if (FLD(void *, 0x48))
            {
                FLD(uint8_t, 0x70) = 0;
            }
            if ((FLD(uint32_t, 0xc8) & 0x20000) && (FLD(uint32_t, 0xc8) & 0x40000))
            {
                F99BA3E();
            }
        }
        AutoRefW tmp(FLD(void *, 0x6c));
        void *esi = tmp.p;
        if (esi)
        {
            vcall<0xc, void>(esi);
            vcall<0x20, void>(esi, (char *)this + 0x34);
            vcall<0x18, void>(esi, (char *)this + 0x34);
            vcall<0x10, void>(esi);
            vcall<0x3c, void>(esi);
            vcall<0x28, void>(esi);
            vcall<0x4c, void>(esi);
            int b;
            if (vcall<0x10c, bool>(this, 4))
            {
                b = vcall<0x10c, bool>(this, 0x10000) ? 0 : 1;
            }
            else
            {
                b = 0;
            }
            vcall<0x58, void>(esi, (unsigned char)b);
            vcall<0x5c, void>(esi, b);
            if (vcall<0x10c, bool>(this, 8) && !vcall<0x10c, bool>(this, 0x10000))
            {
                vcall<0x54, void>(esi, FLD(int, 0xd0));
            }
            else
            {
                vcall<0x54, void>(esi, -1);
            }
            vcall<0xac, void>(esi);
        }
        vcall<0x160, void>(this);
        if (FLD(void *, 0x64))
        {
            FLD(uint8_t, 0xca) |= 0x40;
        }
        if (esi)
        {
            vcall<0xa8, void>(esi);
            vcall<0x2c, void>(esi);
            vcall<0x24, void>(esi);
            vcall<8, void>(esi);
        }
        void *kids = FLD(void *, 0x44);
        ListNode *first = *(ListNode **)kids;
        ListNode *n = first;
        AT(int, kids, 4)++;
        ListNode *end = first->next;
        if (vcall<0x10c, bool>(this, 0x8000000))
        {
            if (n != end)
            {
                do
                {
                    void *w = n->prev->val;
                    vcall<0x110, void>(w, 0x4000000, 1);
                    vcall<0x1c, void>(FLD(void *, 4), w);
                    n = n->prev;
                }
                while (n != end);
            }
        }
        else
        {
            RectVec rv;
            rv.b = rv.e = rv.c = 0;
            while (n != end)
            {
                void *w = n->prev->val;
                if (vcall<0x11c, bool>(w))
                {
                    if (vcall<0x10c, bool>(w, 0x8000000))
                    {
                        vcall<0x110, void>(w, 0x4000000, 1);
                        vcall<0x1c, void>(FLD(void *, 4), w);
                        rv.push_back(*vcall<0xc8, Rect *>(w));
                    }
                    else
                    {
                        if (rv.b != rv.e)
                        {
                            Rect wr = *vcall<0xc8, Rect *>(w);
                            unsigned i = 0;
                            unsigned cnt = (rv.e - rv.b);
                            Rect *p = rv.b;
                            bool hit = false;
                            for (; i < cnt; i++, p++)
                            {
                                if (((WinC *)&wr)->F99C1E1(p))
                                {
                                    hit = true;
                                    break;
                                }
                            }
                            if (!hit)
                            {
                                vcall<0x164, void>(w);
                            }
                            else
                            {
                                rv.push_back(wr);
                                vcall<0x110, void>(w, 0x4000000, 1);
                                vcall<0x1c, void>(FLD(void *, 4), w);
                            }
                        }
                    }
                }
                n = n->prev;
            }
            if (rv.b)
            {
                RZSTLFree(rv.b);
            }
        }
        UnlockChildren(kids);
    }
    else
    {
        vcall<0x80, void>(this, 0x22ba0121, 0x99b9ac, FLD(void *, 4));
    }
    return true;
}
#pragma code_seg()
