//@@block 00553AA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V5 { float x, y, z; };
struct Z5 { int p0; char* m4; };
struct Y5 { V1 V1 V1 virtual Z5* Find(int, int); };
struct Ob5 { V1 V1 virtual void Release(); V16 V16 V4 V4 V4 V1 V1 virtual Y5* GetY(); };
struct El5 { Ob5* obj; int m4; char f8; };
struct It5 {
    El5* cur; El5* first; El5* last; El5** node;
    void inc();
    __forceinline bool operator!=(const It5& o) const { return cur != o.cur; }
};
struct Dq5 {
    It5 start; It5 finish;
    void pop_front(); It5 begin();
    __forceinline It5 end() { return finish; }
};
struct Pth5 { int p0; char* m4; };
struct A5 {
    V4 V4 V4 V1 virtual void Stop(int);
    V16 V1 virtual char Has(int);
    V16 V16 V4 V4 V4 V1 V1 V1 virtual void vf79();
    V4 V4 virtual char vf88();
    V16 V16 V4 V4 V1 V1 virtual void Go(Ob5*, int, int);
    V4 V4 virtual V5* Pos();
    V16 V4 V4 V1 virtual void vf166();
    V1 V1 virtual char Try(It5, V5*, int*, int*);
    V4 virtual int vf174();
    char p0[0x1e4]; unsigned char m1e8; char p1[3]; int m1ec; char p2[8]; Pth5* m1f8; char p3[8]; Dq5 q;
    char F();
};
#pragma code_seg(".text$00553AA0")
char A5::F()
{
    char r = 0;
    V5 p;
    El5 *f;
    if (!(vf174()))
    {
        return 0;
    }
    else
    {
        if (!m1ec || Has(0x2000))
        {
            return r;
        }
        {
            if ((&q)->finish.cur != (&q)->start.cur)
            {
                f = (&q)->start.cur;
                if (f->obj != 0)
                {
                    Ob5* o = f->obj;
                    f->obj = 0;
                    o->Release();
                }
                if (f->f8)
                {
                    Stop(0);
                    (&q)->pop_front();
                    return 0;
                }
                (&q)->pop_front();
                if ((&q)->finish.cur != (&q)->start.cur)
                {
                    goto main;
                }
            }
            Stop(0);
            main:
            {
                {
                    p = *(m1f8 ? (V5*)(m1f8->m4 - 0xc) : Pos());
                    for (It5 it = (&q)->begin(); it != (&q)->end(); it.inc())
                    {
                        int o14;
                        {
                            int o18;
                            int* a_370 = &o18;
                            if (Try(it, &p, &o14, a_370))
                            {
                                r = 1;
                                El5* c_363 = *(El5* volatile*)&it.cur;
                                Y5* y = c_363->obj->GetY();
                                if (y)
                                {
                                    Z5* z = y->Find(o14, 0);
                                    if (z)
                                    {
                                        char* c_61 = z->m4;
                                        p = *(V5*)(c_61 - 0xc);
                                    }
                                }
                                c_363->m4 = o14;
                            }
                        }
                    }
                    if (m1e8 > 0)
                    {
                        m1e8--;
                    }
                    if ((&q)->finish.cur != (&q)->start.cur)
                    {
                        El5* g = (&q)->start.cur;
                        Ob5* a_179 = g->obj;
                        Go(a_179, g->m4, 1);
                        if (g->f8)
                        {
                            if (vf88())
                            {
                                vf79();
                                return r;
                            }
                            Stop(0);
                        }
                    }
                    return r;
                }
            }
        }
        vf166();
    }
}
#pragma code_seg()




