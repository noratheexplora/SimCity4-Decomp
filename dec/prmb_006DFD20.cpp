//@@block 006DFD20
typedef unsigned U;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int v6(...); virtual int v7(); };
struct Node { Node *next; Node *prev; Obj *o; };
struct List { Node *head; Node *Alloc(int, int); int _pad_prm[34]; };
struct BV { Z_prmz<U *> data; Z_prmz<U> off; Z_prmz<U> a; Z_prmz<U> b; Z_prmz<U> c; void Init(unsigned __int64 v);  };
struct S { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void v7(Obj *, int, U *, U *);
  char pad[0x18];
  List list; long f20; W_prmw<unsigned> f24; void F(Obj *o); };
extern "C" void __cdecl F5fd450(int, int, int *);
extern "C" void __cdecl F5fe3c0(int);
extern "C" void __cdecl FFree(void *);
#pragma code_seg(".text$006DFD20")
void S::F(Obj *o)
{
    if (o->v7() == 0x278128a0)
    {
        int cnt = 0;
        int cnt_s1;
        F5fd450(o->v6(), 0xcc0b0705, &cnt_s1);
        if (cnt_s1 > 0)
        {
            U bits = 0;
            o->v1();
            Node *h = list.head;
            List c_2 = list;
            Node *n = list.Alloc(1, 0);
            if (&n->o)
            {
                n->o = o;
            }
            n->prev = h->prev;
            Node * c_130 = n->next;
            n->next = h;
            h->prev->next = n;
            Node * *ps_prev = &h->prev;
            *ps_prev = n;
            v7(o, 0, 0, &bits);
            int a_433 = (1 << bits) - 1;
            F5fe3c0(o->v6(0xec0b0709, a_433));
            BV bv;
            bv.Init(f24);
            done:
            U *data = bv.data;
            for (Node *p = list.head->next; p != list.head; p = p->next)
            {
                if (o != p->o)
                {
                    U len, start;
                    v7(p->o, 0, &start, &len);
                    for (U i = 0; i < len; i++)
                    {
                        int pos = bv.off + i + start;
                        U *w = data + pos / 32;
                        int b = pos % 32;
                        if (0 > b)
                        {
                            --w;
                            b += 32;
                        }
                        *w |= 1 << b;
                        U * c_225 = *(U * volatile*)&w;
                    }
                }
            }
            U e = 1;
            while (f24 > e)
            {
                U j = 0;
                if (!bits)
                {
                    break;
                }
                if (j >= bits)
                {
                    break;
                }
                for (;;)
                {
                    long pos = bv.off + j + e;
                    {
                        U * c_579 = data;
                        U *w = c_579 + pos / 32;
                        int b = pos % 32;
                        if (b < 0)
                        {
                            b += 32;
                            --w;
                        }
                        if (*w & (1 << b))
                        {
                            break;
                        }
                    }
                    if (++j >= bits)
                    {
                        goto done;
                    }
                }
                e += j + 1;
            }
            F5fe3c0(o->v6(0xac0b070e, e));
            {
                U t = bits + e;
                if (f24 < t)
                {
                    f24 = t;
                }
            }
            if (data)
            {
                FFree(data);
            }
        }
    }
}
#pragma code_seg()
