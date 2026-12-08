//@@block 00512940
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct Pt { Z_prmz<int> x; Z_prmz<int> y; };
struct Vec { Pt* b; Pt* e; Pt* cap; void FUN_007c61a0(Pt*, Pt*, void*, int, int); };
struct Curve { void* b; void* e; void* c; int x; void FUN_007d0410(); void FUN_005f4480(Vec*); void FUN_005f4430(Curve*); char FUN_005f4620(void*); };
struct Node { Node* next; uint key; int p[4]; Curve c; };
struct Pair { uint key; int p[5]; Curve c; };
struct Table;
struct R { Node* n; Table* t; unsigned char ok; };
struct Table { int x; Node** b; Node** e; Node** cap; uint count; void FUN_004f0940(uint); void FUN_00510d20(R*, Pair*); };
struct Y { V64 V16 V16 V4 V4 V4 V1 V1 V1 virtual int* s111(); };
struct X { V4 V1 virtual Y* s5(); };
struct Rd { V4 V4 V1 virtual X* s9(uint); };
extern Table DAT_00b21d60;
unsigned FUN_0090cf63(void*);
#pragma code_seg(".text$00512940")
void FUN_00512940(Rd* rd, uint id, uint key)
{
    Pt *e;
    Node* node = DAT_00b21d60.b[key % (uint)(DAT_00b21d60.e - DAT_00b21d60.b)];
    if (node)
    {
        do
        {
            node = node->next;
            if (node->key == key)
            {
                break;
            }
        }
        while (node);
    }
    Table* volatile tbl = &DAT_00b21d60;
    if (!node)
    {
        Curve c;
        Vec v;
        Pt pt;
        int p[4];
        {
            Pair pr;
            R r;
            c.FUN_007d0410();
            p[0] = 0x3e4ccccd;
            p[1] = 0x3f000000;
            p[2] = 0x3e4ccccd;
            p[3] = 0x3f000000;
            v.b = 0;
            v.e = 0;
            v.cap = 0;
            pt.x = 0x3f800000;
            Pt pt_s1;
            v.FUN_007c61a0(0, &pt_s1, &key, 1, 1);
            pt_s1.y = 0x3f800000;
            {
                e = v.e;
                if (e != v.cap)
                {
                    if (e)
                    {
                        e->y = 0x3f800000;
                        e->x = 0x3f800000;
                        e = v.e;
                    }
                    v.e = e + 1;
                }
                else
                {
                    v.FUN_007c61a0(e, &pt_s1, &key, 1, 1);
                }
            }
            c.FUN_005f4480(&v);
            pr.p[1] = p[1];
            pr.p[0] = p[0];
            pr.key = key;
            pr.p[2] = p[2];
            pr.c.FUN_005f4430(&c);
            DAT_00b21d60.FUN_00510d20(&r, &pr);
            {
                char k = r.ok;
                Node* a = r.n;
                if (pr.c.b)
                {
                    FUN_0090cf63(pr.c.b);
                }
                if (k)
                {
                    node = a;
                    {
                        Table* b = r.t;
                        tbl = b;
                    }
                }
            }
            pr.p[3] = p[3];
            DAT_00b21d60.FUN_004f0940(DAT_00b21d60.count + 1);
        }
        if (v.b)
        {
            FUN_0090cf63(v.b);
        }
        if (c.b)
        {
            FUN_0090cf63(c.b);
        }
        if (!node)
        {
            return;
        }
    }
    {
        X* x = rd->s9(id);
        if (x)
        {
            int* z = x->s5()->s111();
            node->p[0] = z[0];
            node->p[1] = z[1];
            node->p[2] = z[2];
            node->p[3] = z[3];
        }
        x = rd->s9(id + 0x100);
        if (x)
        {
            node->c.FUN_005f4620(x);
        }
    }
}
#pragma code_seg()
