//@@block 007E4800
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Str7E { int assign(int, int, void *); void clear(); };
struct Elem7E { int h; int s0, s1; int pad[29]; };
struct P7E { Elem7E *e; };
struct IV7E { unsigned *b; unsigned *e; unsigned *c; };
struct A7E { W_prmw<int> vp; int *vbptr; char pad[0xc0 - 8]; W_prmw<int> c0; char pad2[4]; char c8; char pad3[10]; Str7E s; };
extern int FUN_0067a660(IV7E *, P7E *, int);
extern int FUN_0067bc70(Elem7E *);
extern void FUN_0090cf63(void *);
struct S7E { V1 V1 V1 virtual void s3(void *); void F(A7E *a, P7E *p); };
#pragma code_seg(".text$007E4800")
void S7E::F(A7E *a, P7E *p)
{
    void *x;
    A7E * c_96 = *(A7E * volatile*)&a;
    A7E * c_21 = c_96;
    Elem7E *c_598;
    if (!c_21)
    {
        x = 0;
    }
    else
    {
        x = (char *)c_21 + 4 + c_21->vbptr[2];
    }
    IV7E v;
    v.b = 0;
    s3(x);
    IV7E v_s1;
    FUN_0067a660(&v_s1, p, 2);
    if (c_21->c8)
    {
        if (v_s1.b != 0)
        {
            FUN_0090cf63(v_s1.b);
        }
        return;
    }
    v_s1.e = 0;
    unsigned i = 1;
    while (i < (unsigned)(v_s1.e - v_s1.b))
    {
        {
            Elem7E *el = &p->e[v_s1.b[i]];
            if (FUN_0067bc70(el) == a->c0)
            {
                {
                    c_598 = *(Elem7E * volatile*)&el;
                    {
                        void *q = c_598 ? (void *)&el->s0 : 0;
                        if (q != (void *)&a->s)
                        {
                            void * a_603;
                            a_603 = &a;
                            a->s.assign(((int *)q)[0], ((int *)q)[1], a_603);
                        }
                    }
                }
            }
        }
        i++;
    }
    v_s1.c = 0;
    unsigned * c_738 = v_s1.b;
    if (v_s1.b)
    {
        FUN_0090cf63(v_s1.b);
    }
    a->s.clear();
}
#pragma code_seg()
