#define V1(n) virtual void n();
#define V4(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3)
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
extern "C" double sqrt(double);
struct Q { V1(a) V1(b) virtual void f2(); virtual void dd1(); V1(e) V1(f) V1(g) V1(h) V1(i) V1(j) V1(k) V1(l) virtual int f12(); };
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
extern int DAT_00b4861c;
extern Alloc *DAT_00b207e4;
extern void *PTR_FUN_00ab0d18;
extern void *PTR_FUN_00ab0d00;
extern Svc *FUN_008793ec();
extern void *FUN_005e55e0(int);
struct LL { short FUN_00413e60(); };
#pragma code_seg(".text$006A0E50")
void *FUN_006a0e50(float *p, float r)
{
    Box box;
    box.minx = p[0] - r;
    box.miny = -3.4028235e+38f;
    box.maxy = 3.4028235e+38f;
    void *bestO = 0;
    box.minz = p[2] - r;
    box.maxz = r + p[2];
    {
        Spat *sp = DAT_00b43cec->f34();
        if (sp)
        {
            sp->f1();
        }
        void *ob = FUN_005e55e0(12);
        if (ob)
        {
            ((OB2 *)ob)->FUN_005ea080();
            void * c_66 = *(void * volatile*)&ob;
            *(void **)ob = &PTR_FUN_00ab0d18;
            *((void **)ob + 1) = &PTR_FUN_00ab0d00;
        }
        void * c_210 = *(void * volatile*)&ob;
        ((OB2 *)c_210)->f1();
        if (DAT_00b207e4 == 0)
        {
            H h;
            h.p = 0;
            Svc *s = FUN_008793ec();
            if (s)
            {
                s->f5(0x3ae4bea3, 0x3ae4beab, &h);
            }
            Alloc * c_1487 = DAT_00b207e4;
            DAT_00b207e4 = h.p;
            h.FUN_00411870();
        }
        {
            Node *head = (Node *)DAT_00b207e4->f3(12);
            Node * c_182 = head->next;
            (c_182) = head;
            head->prev = head;
            int a_136;
            a_136 = -1;
            void * a_300 = &head;
            if (sp->f36(a_300, &box.minx, &box.maxx, ob, a_136))
            {
                float bestD = r;
                {
                    Node *n = c_182;
                    while (n != head)
                    {
                        Obj2 *o = n->data;
                        float v[3];
                        o->f8(v);
                        float a = v[0] - p[0];
                        float b = v[1] - p[1];
                        float c = v[2] - p[2];
                        v[0] = a;
                        v[1] = b;
                        v[2] = c;
                        double a_130 = b * b + c * c + a * a;
                        float d = (float)sqrt(a_130);
                        if (d < bestD)
                        {
                            Q *q = 0;
                            if ((o->f0(0xe9793a65, &q)) && (q->f12() == 0))
                            {
                                bestD = d;
                                bestO = q;
                            }
                            if (q)
                            {
                                q->f2();
                            }
                        }
                        n = n->next;
                    }
                }
                sp->f48(&head);
            }
            ((LL *)&head)->FUN_00413e60();
            if (DAT_00b207e4 == 0)
            {
                H h;
                h.p = 0;
                {
                    Svc *s = FUN_008793ec();
                    if (s)
                    {
                        s->f5(0x3ae4bea3, 0x3ae4beab, &h);
                    }
                }
                DAT_00b207e4 = h.p;
                h.FUN_00411870();
                Alloc * c_89 = *(Alloc * volatile*)&DAT_00b207e4;
            }
            DAT_00b207e4->f4(head);
        }
        if (ob)
        {
            void * c_562 = *(void * volatile*)&ob;
            ((OB2 *)c_562)->f2();
        }
        sp->f2();
    }
    return bestO;
    box.maxx = r + p[0];
}
#pragma code_seg()
