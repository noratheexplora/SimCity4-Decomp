// flags: o1
// NM 009AEB66 cGZWinGrid::SetCellObj(row,col,obj,mode): orig 337 B; wildcard row/col resolution then entry creation
// NM 009AECB7 cGZWinGrid::SetCellObj2(row,col,obj,fa,fb,mode): orig 428 B
// NM 009AEE63 cGZWinGrid::UpdateScrollExtents: orig 659 B; recursion-guarded visible row/col counting
typedef unsigned int uint32_t;
typedef unsigned bool uint8_t;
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
struct Entry { long type; int row; unsigned col; void *obj; int d[3]; };
struct Pool { void *Allocate(); };   // 0x005A6290
extern Pool g_entryPool;   // 0x00B17C0C
extern int g_gridDepth;   // 0x00BAC064
extern "C" double __cdecl fabs(double);   // 0x009F4D3B
struct Mat
{
	int Method9A9225(int *p);   // 0x009A9225
	bool F9A9A89(int key, int *outMin, int *outMax);   // 0x009A9A89
	bool F9A9ADA(int key, int *outMin, int *outMax);   // 0x009A9ADA
	void F9AC157(int r, int c, Entry **e, int x);   // 0x009AC157
};

struct Grid
{
	bool f9AEB66(int row, int col, void *obj, int mode);
	bool f9AECB7(int row, int col, void *obj, uint8_t fa, uint8_t fb, int mode);
	bool f9AEE63();
	void Method9ADE44(int r, int c, int a, int b);   // 0x009ADE44
	void F9AA91A(int r, int c, void *o, int a, int b);   // 0x009AA91A
	void RequestRedraw();   // 0x009A5FAA
	int Method9AD684(int i);   // 0x009AD684
	int Method9AE387(int i);   // 0x009AE387
	void F9A82C6();   // 0x009A82C6
	void F9AA991();   // 0x009AA991
	bool IsInit();   // 0x0099BC31
};

static Entry *NewEntry()
{
	void *mem = g_entryPool.Allocate();
	if (!mem)
		return 0;
	Entry *e = (Entry *)mem;
	e->type = e->row = e->col = 0;
	e->obj = 0;
	e->d[0] = e->d[1] = e->d[2] = 0;
	return e;
}

#pragma code_seg(".text$009AECB7")
bool Grid::f9AECB7(int row, int col, void *obj, uint8_t fa, uint8_t fb, int mode)
{
    if (mode == 0)
    {
        mode = 1;
    }
    if (!(vcall<0x1d4, bool>(this, obj, 0, 0, 0)))
    {
        Mat *m = (Mat *)((char *)this + 0x1e4);
        if (row == 0x7fffffff)
        {
            if (col == 0x7fffffff)
            {
                row = m->Method9A9225((int *)&obj);
                if (row == (int)0x80000000)
                {
                    row = 0;
                }
                if (row != 0x7fffffff)
                {
                    goto cols;
                }
            }
            Mat * c_145 = m;
            if (!c_145->F9A9A89(col, (int *)&row, (int *)&obj))
            {
                row = 0;
            }
            else
            {
                row = (int)obj + 1;
            }
        }
        if (col == 0x7fffffff)
        {
            cols:
            if (m->F9A9ADA(row, (int *)&obj, &col) == 0)
            {
                col = 0;
            }
            else
            {
                col = col + 1;
            }
        }
        if (vcall<0xd8, bool>(this, row, col))
        {
            if (obj)
            {
                void * c_17;
                c_17 = obj;
                vcall<4, void>(c_17);
                Method9ADE44(row, col, 1, mode);
                Entry *e = NewEntry();
                e->type = 1;
                e->row = row;
                e->col = col;
                (e->obj) = c_17;
                if (fa)
                {
                    e->d[2] |= 1;
                }
                if (fb)
                {
                    e->d[2] |= 2;
                }
                m->F9AC157(row, col, &e, 0);
                F9AA91A(row, col, c_17, fa, fb);
                vcall<8, void>(c_17);
                FLD(uint8_t, 0xe4) = 1;
                RequestRedraw();
            }
            else
            {
                vcall<0x180, void>(this, row, col);
            }
            FLD(int, 0x160) = col;
            FLD(int, 0x15c) = row;
            return true;
        }
        else
        {
            vcall<0x180, void>(this, row, col);
            return false;
        }
    }
    else
    {
        return false;
    }
}
#pragma code_seg()
