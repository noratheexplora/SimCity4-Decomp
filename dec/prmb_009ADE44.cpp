// flags: o1
// NM 009ADE44 cGZWinGrid::Method9ADE44 (shift/clear cells, 5 modes): orig 1086 B; row/column insert and delete shifting via MoveCell
typedef unsigned long uint32_t;
typedef unsigned char uint8_t;
typedef unsigned unsigned unsigned short uint16_t;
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
bool RZFree(void *);   // 0x005E5620
void *RZSTLAlloc(unsigned int);   // 0x0090CF54
void RZSTLFree(void *);   // 0x0090CF63
template <int O, class R, class A, class B, class C, class D, class E, class F, class G> struct VT7 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H> struct VT8 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I> struct VT9 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g) { return ((VT7<O, R, A, B, C, D, E, F, G> *)o)->s(a, b, c, d, e, f, g); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h) { return ((VT8<O, R, A, B, C, D, E, F, G, H> *)o)->s(a, b, c, d, e, f, g, h); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i) { return ((VT9<O, R, A, B, C, D, E, F, G, H, I> *)o)->s(a, b, c, d, e, f, g, h, i); }
struct Entry { int d[6]; };
struct Mat
{
	bool Lookup(int r, int c, Entry ***out);   // 0x009A9BD7
	bool F9A9ADA(int key, int *outMin, int *outMax);   // 0x009A9ADA
	bool F9A9A89(int key, int *outMin, int *outMax);   // 0x009A9A89
};

struct Grid
{
	void f9ADE44(int row, int col, int n, int mode);
	short F9AD512(int r1, int c1, int r2, int c2, bool flag);   // 0x009AD512
	bool Method9ACC5A(int a, int b, int c);   // 0x009ACC5A
	bool Method9ACD43(int a, int b, int c);   // 0x009ACD43
	bool Method9AAB01(int r, int c, Entry *e, bool b);   // 0x009AAB01
};

#pragma code_seg(".text$009ADE44")
void Grid::f9ADE44(int row, int col, int n, int mode)
{
    {
        int a_824;
        long i;
        {
            Mat *c_971;
            {
                int *a_823;
                {
                    Entry *p;
                    {
                        Mat *c_126;
                        {
                            Entry **e;
                            {
                                int *a_389;
                                {
                                    Mat *m;
                                    {
                                        int k;
                                        m = (Mat *)((char *)this + 0x1e4);
                                        if (mode == 0)
                                        {
                                            mode = 1;
                                        }
                                        switch (mode)
                                        {
                                            int hi;
                                            {
                                                int lo;
                                                case 1:
                                                if (n > 0)
                                                {
                                                    Method9ACC5A(col, 1, -1);
                                                    {
                                                        if (!(!(m->Lookup(row, col, (&e)))))
                                                        {
                                                            p = (Entry *)e;
                                                            Method9AAB01(row, col, *(Entry **)p, true);
                                                            *(Entry **)p = 0;
                                                        }
                                                    }
                                                }
                                                break;
                                                case 2:
                                                if (!(0 >= n))
                                                {
                                                    Method9ACC5A(col, 1, -1);
                                                    hi = 0;
                                                    {
                                                        int * a_912 = &lo;
                                                        if (!(m->F9A9A89(col, &hi, a_912)))
                                                        {
                                                            break;
                                                        }
                                                    }
                                                    lo -= n;
                                                    if (lo < 0)
                                                    {
                                                        i = hi;
                                                    }
                                                    else
                                                    {
                                                        i = lo;
                                                    }
                                                    k = row - 1;
                                                    hi = k;
                                                    if (i > k)
                                                    {
                                                        break;
                                                    }
                                                    do
                                                    {
                                                        {
                                                            mode = -1;
                                                            Method9ACD43(i, 1, mode);
                                                        }
                                                        F9AD512(row, i + n, row, i, false);
                                                        i++;
                                                    }
                                                    while (i <= hi);
                                                }
                                                else
                                                {
                                                    if (n < 0)
                                                    {
                                                        n = -n;
                                                        Method9ACC5A(col, 1, -1);
                                                        i = row + n;
                                                        a_389 = &lo;
                                                        if (!m->F9A9A89(col, a_389, &hi))
                                                        {
                                                            break;
                                                        }
                                                        if (i > hi)
                                                        {
                                                            break;
                                                        }
                                                        k = i - n;
                                                        do
                                                        {
                                                            Method9ACD43(i, 1, -1);
                                                            F9AD512(row, i, row, k, false);
                                                            ++i;
                                                            k++;
                                                        }
                                                        while (i <= hi);
                                                    }
                                                }
                                                break;
                                                case 3:
                                                if (n > 0)
                                                {
                                                    Method9ACC5A(col, 1, -1);
                                                    {
                                                        if (!m->F9A9ADA(row, &lo, (&hi)))
                                                        {
                                                            break;
                                                        }
                                                    }
                                                    hi = 0;
                                                    i = lo < 0 ? hi : lo;
                                                    lo -= n;
                                                    k = col - 1;
                                                    hi = k;
                                                    if (i > k)
                                                    {
                                                        break;
                                                    }
                                                    do
                                                    {
                                                        Method9ACC5A(i, 1, -1);
                                                        F9AD512(row, i + n, row, i, false);
                                                        i++;
                                                    }
                                                    while (i <= hi);
                                                }
                                                else
                                                {
                                                    if (n < 0)
                                                    {
                                                        n = -n;
                                                        Method9ACC5A(col, 1, (-1));
                                                        {
                                                            if (!(m->F9A9ADA(row, &lo, a_823)))
                                                            {
                                                                break;
                                                            }
                                                            a_823 = &hi;
                                                        }
                                                        i = col + n;
                                                        if (i > hi)
                                                        {
                                                            break;
                                                        }
                                                        k = i - n;
                                                        do
                                                        {
                                                            Method9ACC5A(i, 1, -1);
                                                            F9AD512(row, i, row, k, false);
                                                            i++;
                                                            k++;
                                                        }
                                                        while (i <= hi);
                                                    }
                                                }
                                                break;
                                                case 4:
                                                if (n > 0)
                                                {
                                                    Method9ACC5A(col, 1, (-1));
                                                    {
                                                        Mat * c_615 = m;
                                                        if (!c_615->F9A9A89(col, &lo, &hi))
                                                        {
                                                            break;
                                                        }
                                                    }
                                                    i = hi + n;
                                                    if (!(FLD(int, 0x138) == -1 || i <= FLD(int, 0x138)))
                                                    {
                                                        i = FLD(int, 0x138);
                                                    }
                                                    if (i < row)
                                                    {
                                                        break;
                                                    }
                                                    lo = i - n;
                                                    do
                                                    {
                                                        Method9ACD43(i, 1, -1);
                                                        F9AD512(lo, col, i, col, false);
                                                        i--;
                                                        lo--;
                                                    }
                                                    while (i >= row);
                                                }
                                                else
                                                {
                                                    if (n < 0)
                                                    {
                                                        n = -n;
                                                        Method9ACC5A(col, 1, -1);
                                                        {
                                                            if (0 == m->F9A9A89(col, (&lo), &hi))
                                                            {
                                                                break;
                                                            }
                                                        }
                                                        i = row;
                                                        if (--i >= lo)
                                                        {
                                                            do
                                                            {
                                                                {
                                                                    a_824 = -1;
                                                                    Method9ACD43(i, 1, a_824);
                                                                }
                                                                F9AD512(i, col, (i + n), col, false);
                                                            }
                                                            while (--i >= lo);
                                                        }
                                                    }
                                                }
                                                break;
                                                case 7:
                                                case 0:
                                                default:
                                                if (0 < n)
                                                {
                                                    Method9ACC5A(col, 1, -1);
                                                    c_971 = m;
                                                    int * a_1055 = &lo;
                                                    if (!(c_971->F9A9ADA(row, a_1055, &hi)))
                                                    {
                                                        break;
                                                    }
                                                    i = hi + n;
                                                    if ((FLD(int, 0x13c) != -1) && (i > FLD(int, 0x13c)))
                                                    {
                                                        i = FLD(int, 0x13c);
                                                    }
                                                    if (i < col)
                                                    {
                                                        break;
                                                    }
                                                    lo = i - n;
                                                    do
                                                    {
                                                        Method9ACC5A(i, 1, -1);
                                                        F9AD512(row, lo, row, i, false);
                                                        i--;
                                                        lo--;
                                                    }
                                                    while (i >= col);
                                                }
                                                else
                                                {
                                                    if (0 > n)
                                                    {
                                                        n = -n;
                                                        Method9ACC5A(col, 1, -1);
                                                        {
                                                            c_126 = m;
                                                            if (!c_126->F9A9ADA(row, &lo, &hi))
                                                            {
                                                                break;
                                                            }
                                                        }
                                                        i = col;
                                                        if (--i >= lo)
                                                        {
                                                            do
                                                            {
                                                                Method9ACC5A(i, 1, -1);
                                                                {
                                                                    int a_972 = i + n;
                                                                    F9AD512(row, i, row, a_972, false);
                                                                }
                                                            }
                                                            while (--i >= lo);
                                                        }
                                                    }
                                                }
                                            }
                                            break;
                                            case 6:
                                            return;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    FLD(uint8_t, 0xe4) = 1;
}
#pragma code_seg()
