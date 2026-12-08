#define V1(n) virtual void n();
#define V4(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3)
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
extern "C" double sqrt(double);
struct Q { V1(a) V1(b) virtual void f2(); };
struct Obj2 {
  virtual char f0(unsigned, void *);
  V1(a) V1(b) V1(c) V1(d) V1(e) V1(f) V1(g)
  virtual void f8(float *);
};
struct Node { Node *next, *prev; Obj2 *data; };
struct Box { float maxx, maxy, maxz, minx, miny, minz; };
struct Alloc { V1(a) V1(b) V1(c) virtual void *f3(int); virtual void f4(void *); };
struct Svc { V1(a) V1(b) V1(c) V1(d) V1(e) virtual void f5(unsigned, unsigned, void *); };
struct OB2 { V1(a) virtual void f1(); virtual void f2(); void FUN_005ea080(); };
struct Spat {
  V1(a) virtual void f1(); virtual void f2();
  V16(b) V16(c) V1(d)
  virtual char f36(void *, void *, void *, void *, int);
  V4(xe) V4(xf) V1(g) V1(h) V1(i)
  virtual void f48(void *);
};
struct Finder { V16(a) V16(b) V1(c) V1(d) virtual Spat *f34(); };
struct H { Alloc *p; void FUN_00411870(); };
extern Finder *DAT_00b43cec;
extern unsigned DAT_00b4861c;
extern Alloc *DAT_00b207e4;
extern void *PTR_FUN_00ab0d4c;
extern void *PTR_FUN_00ab0d34;
extern Svc *FUN_008793ec();
extern void *FUN_005e55e0(int);
struct LL { void FUN_00413e60(); };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$006A10F0")
void *FUN_006a10f0(float *p, float r)
{
    Box box;
    box.minx = p[0] - r;
    box.miny = -3.4028235e+38f;
    void *bestO = 0;
    box.maxy = 3.4028235e+38;
    box.minz = p[2] - r;
    box.maxx = r + p[0];
    box.maxz = r + p[2];
    Spat *sp = DAT_00b43cec->f34();
    if (sp)
    {
        Spat * c_3831 = sp;
        c_3831->f1();
    }
    float bestD = r;
    void *ob = FUN_005e55e0(12);
    if (ob)
    {
        void * c_555 = ob;
        ((OB2 *)c_555)->FUN_005ea080();
        *(void **)ob = &PTR_FUN_00ab0d4c;
        *((void **)ob + 1) = &PTR_FUN_00ab0d34;
        void * c_3808 = *(void * volatile*)&PTR_FUN_00ab0d4c;
    }
    ((OB2 *)ob)->f1();
    if (DAT_00b207e4 == 0)
    {
        H h;
        Alloc * *ps_p = &h.p;
        *ps_p = 0;
        Svc *s = FUN_008793ec();
        Alloc * c_191 = DAT_00b207e4;
        H h_s1;
        if (s)
        {
            s->f5(0x3ae4bea3, 0x3ae4beab, &h_s1);
        }
        DAT_00b207e4 = h_s1.p;
        h_s1.FUN_00411870();
    }
    Alloc * c_169 = *(Alloc * volatile*)&DAT_00b207e4;
    Node *head = (Node *)c_169->f3(12);
    head->next = head;
    head->prev = head;
    if (sp->f36(&head, &box.minx, &box.maxx, ob, -1))
    {
        Spat * c_3513 = *(Spat * volatile*)&sp;
        Spat * c_603 = *(Spat * volatile*)&sp;
        Node *n = head->next;
        while (n != head)
        {
            Obj2 *o;
            Obj2 * c_3838 = o;
            o = n->data;
            float v[3];
            o->f8(v);
            float a = v[0] - p[0];
            float b = v[1] - p[1];
            float c = v[2] - p[2];
            v[0] = a;
            v[1] = b;
            v[2] = c;
            r = (float)((float)sqrt(b * b + c * c + a * a));
            if (r < bestD)
            {
                Q *q = 0;
                Q *q_s1;
                char ok = o->f0(0xa9b40f05, &q_s1);
                if (ok)
                {
                    Q * c_77 = q_s1;
                    void * c_637 = bestO;
                    bestO = c_77;
                    bestD = r;
                }
                if ((*(Q * volatile*)&q_s1))
                {
                    (*(Q * volatile*)&q_s1)->f2();
                }
            }
            Node * n_ip888 = n->next;
        }
        c_603->f48(&head);
        Spat * c_4416 = *(Spat * volatile*)&sp;
    }
    ((LL *)&head)->FUN_00413e60();
    if (DAT_00b207e4 == 0)
    {
        Svc *s = FUN_008793ec();
        H h;
        Svc * c_8 = s;
        Svc * c_4133 = c_8;
        if (c_4133)
        {
            H c_26 = h;
            c_4133->f5(0x3ae4bea3, 0x3ae4beab, &h);
        }
        h.p = 0;
        Alloc * c_192 = h.p;
        DAT_00b207e4 = c_192;
        p = (float *)(DAT_00b207e4);
        Alloc * c_76 = *(Alloc * volatile*)&DAT_00b207e4;
        h.FUN_00411870();
    }
    DAT_00b207e4->f4(head);
    return bestO;
    if (ob)
    {
        ((OB2 *)ob)->f2();
    }
    Spat * c_4063 = sp;
    Spat * c_1 = *(Spat * volatile*)&sp;
    c_1->f2();
}
#pragma code_seg()
