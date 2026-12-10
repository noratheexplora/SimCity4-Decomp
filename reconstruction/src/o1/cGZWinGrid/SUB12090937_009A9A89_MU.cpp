// flags: o1
// NM 009A85B6 cGZWinGrid::KeyNav: orig 550 B; arrow-key cell navigation with scroll update
// NM 009A9A89 LangSet_009A9A89 lookup A: orig 81 B; map find returning min/max keys
// NM 009A9ADA LangSet_009A9A89 lookup B: orig 163 B; iterates outer tree, inner find (control flow approximate)
typedef unsigned unsigned uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define AT(t, p, o) (*(t *)((char *)(p) + (o)))

template <int N> struct Idx_009A9A89 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_009A9A89<N>) = 0; };
template <> struct Fill<0> {};
template <int O, class R_009A9A89> struct VT0_009A9A89 : Fill<O / 4> { virtual R_009A9A89 s() = 0; };
template <int O, class R_009A9A89, class A> struct VT1_009A9A89 : Fill<O / 4> { virtual R_009A9A89 s(A) = 0; };
template <int O, class R_009A9A89, class A, class B> struct VT2_009A9A89 : Fill<O / 4> { virtual R_009A9A89 s(A, B) = 0; };
template <int O, class R_009A9A89, class A, class B, class C> struct VT3_009A9A89 : Fill<O / 4> { virtual R_009A9A89 s(A, B, C) = 0; };
template <int O, class R_009A9A89, class A, class B, class C, class D> struct VT4_009A9A89 : Fill<O / 4> { virtual R_009A9A89 s(A, B, C, D) = 0; };
template <int O, class R_009A9A89, class A, class B, class C, class D, class E> struct VT5_009A9A89 : Fill<O / 4> { virtual R_009A9A89 s(A, B, C, D, E) = 0; };
template <int O, class R_009A9A89, class A, class B, class C, class D, class E, class F_009A9A89> struct VT6_009A9A89 : Fill<O / 4> { virtual R_009A9A89 s(A, B, C, D, E, F_009A9A89) = 0; };
template <int O, class R_009A9A89> __forceinline R_009A9A89 vcall_009A9A89(void *o) { return ((VT0_009A9A89<O, R_009A9A89> *)o)->s(); }
template <int O, class R_009A9A89, class A> __forceinline R_009A9A89 vcall_009A9A89(void *o, A a) { return ((VT1_009A9A89<O, R_009A9A89, A> *)o)->s(a); }
template <int O, class R_009A9A89, class A, class B> __forceinline R_009A9A89 vcall_009A9A89(void *o, A a, B b) { return ((VT2_009A9A89<O, R_009A9A89, A, B> *)o)->s(a, b); }
template <int O, class R_009A9A89, class A, class B, class C> __forceinline R_009A9A89 vcall_009A9A89(void *o, A a, B b, C c) { return ((VT3_009A9A89<O, R_009A9A89, A, B, C> *)o)->s(a, b, c); }
template <int O, class R_009A9A89, class A, class B, class C, class D> __forceinline R_009A9A89 vcall_009A9A89(void *o, A a, B b, C c, D d) { return ((VT4_009A9A89<O, R_009A9A89, A, B, C, D> *)o)->s(a, b, c, d); }
template <int O, class R_009A9A89, class A, class B, class C, class D, class E> __forceinline R_009A9A89 vcall_009A9A89(void *o, A a, B b, C c, D d, E e) { return ((VT5_009A9A89<O, R_009A9A89, A, B, C, D, E> *)o)->s(a, b, c, d, e); }
template <int O, class R_009A9A89, class A, class B, class C, class D, class E, class F_009A9A89> __forceinline R_009A9A89 vcall_009A9A89(void *o, A a, B b, C c, D d, E e, F_009A9A89 f) { return ((VT6_009A9A89<O, R_009A9A89, A, B, C, D, E, F_009A9A89> *)o)->s(a, b, c, d, e, f); }
struct Rect_009A9A89 { int l, t, r, b; };
void RZFree_009A9A89(void *);   // 0x005E5620
void *RZSTLAlloc_009A9A89(unsigned int);   // 0x0090CF54
void RZSTLFree_009A9A89(void *);   // 0x0090CF63
struct Msg_009A9A89 { uint32_t id; void *p; void *q; int r; };
struct ListNode_009A9A89 { ListNode_009A9A89 *next; ListNode_009A9A89 *prev; void *val; };
struct RbNode_009A9A89 { char pad[8]; RbNode_009A9A89 *left; char pad2[0xc]; int key; };

struct Grid_009A9A89
{
	void f9A85B6_009A9A89(int key, bool keep);
	void ListClear_009A9A89();   // 0x009A841F
	void F9A71FD_009A9A89();   // 0x009A71FD
	void RequestRedraw_009A9A89();   // 0x009A5FAA
};
struct LangSet_009A9A89
{
	RbNode_009A9A89 *header;
	RbNode_009A9A89 *find(const unsigned &k);   // 0x0094C8F5
	bool f9A9A89(unsigned key, int *outMin, int *outMax);
	bool f9A9ADA_009A9A89(unsigned key, int *outMin, int *outMax);
};
RbNode_009A9A89 *TreeBack_009A9A89(RbNode_009A9A89 *n);   // 0x0040D500
void *RbIncrement_009A9A89(void *n);   // 0x0040D4C0

struct SetNode_009A9A89 { int color; SetNode_009A9A89 *parent; SetNode_009A9A89 *left; SetNode_009A9A89 *right; int first; int key; };   // STLport rb node; header->left is the leftmost (min)
SetNode_009A9A89 *SetBack_009A9A89(SetNode_009A9A89 *n);   // 0x0040D500
#pragma code_seg(".text$009A9A89")
bool LangSet_009A9A89::f9A9A89(unsigned key, int *outMin, int *outMax)
{
    bool r = false;
    *outMin = 0x7fffffff;
    *outMax = 0x80000000;
    RbNode_009A9A89 *n = find(key);
    if (n != header)
    {
        SetNode_009A9A89 *s = *(SetNode_009A9A89 **)((char *)n + 0x18);
        SetNode_009A9A89 *last = SetBack_009A9A89(s);
        *outMin = s->left->key;
        *outMax = last->key;
        r = true;
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
