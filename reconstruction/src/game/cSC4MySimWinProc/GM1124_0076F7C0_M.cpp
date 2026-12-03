//@@block 0076F7C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned uint;
struct Str { int vt; char* b; char* f; char* c; int rc; };
struct StrBase { void FUN_004081d0(int, int, void*); };
struct Buf { int a; int m4; char p[0x28]; Buf(int, int, int, int, int); Buf(Str*, int, int); ~Buf(); };
struct Obj { V1 V1 virtual void Release(); V1 virtual void v10(int); };
struct R128 { V16 V16 V16 V16 V4 V4 V1 V1 virtual void v128(Str*); };
struct Win {
    V16 V16 V1 V1 V1
    virtual R128* v8c(int);
    V1
    virtual char v94(int, int, Obj**);
};
struct IStr { V4 V1 V1 virtual char* v18(); virtual int v1c(); };
struct Inner { V4 V4 virtual IStr* v20(); V1 V1 virtual Win* v2c(); };
struct Pair { int a, b; };
struct ISim {
    V1 virtual void AddRef(); virtual void Release();
    virtual Inner* vc();
    V4 V1 V1
    virtual char v28();
    V4 V4 V1 V1 V1
    virtual int v58();
    virtual char* v5c();
};
struct Base0 { virtual void b0(); char p[0xb4]; };
struct Der : Base0, ISim { };
struct SimVec { ISim** b; ISim** e; ISim** c; };
struct Mgr { V1 virtual void AddRef(); V1 V1 V1 virtual void v14(SimVec*); V1 virtual void v1c(int); };
struct Glob { V16 V16 V16 V16 V4 V1 V1 V1 virtual Mgr* v11c(); };
struct Glob2 { V16 V16 V16 V4 V4 V4 V1 virtual void vf4(Str*); };
struct Host { V1 V1 V1 virtual Inner* vc(); };
extern Glob* g_b43cec;
extern Glob2* g_b43c94;
extern int g_ab5010[];
extern int g_ab5024[];
extern int g_ab5038[];
extern int g_ab504c[];
extern int g_ab5060[];
char __cdecl FUN_009afcfe(Win*, int, int, int);
char __cdecl FUN_009afd73(Win*, int, bool);
char* __cdecl FUN_0090cf54(uint);
void __cdecl FUN_0090cf63(void*);
void __cdecl FUN_009dd1d0(const char*);
char* __cdecl FUN_009eeb70(char*, char*, uint);
struct Proc {
    char p0[0x10];
    Host* m10;
    char p14[8];
    ISim* m1c[5];
    char p30[4];
    Mgr* m34;
    char p38[0x14];
    uint m4c;
    void GetCurrentSims();
};
#pragma code_seg(".text$0076F7C0")
void Proc::GetCurrentSims()
{
    Win* w = m10->vc()->v2c();
    Glob* g = g_b43cec;
    m4c = 0;
    {
        ISim** ps = m1c;
        int cnt = 5;
        do
        {
            ISim* p = *ps;
            if (p)
            {
                *ps = 0;
                p->Release();
            }
            ps++;
        }
        while (--cnt);
    }
    Buf buf(0, 0x46a006b0, 0x13f1525c, 1, 0);
    for (int i = 0; i < 5; i++)
    {
        FUN_009afcfe(w, g_ab5010[i], 0, 0);
        FUN_009afcfe(w, g_ab5024[i], 0, 0);
        FUN_009afcfe(w, g_ab504c[i], 0, 0);
        FUN_009afcfe(w, g_ab5038[i], 1, 0);
        Obj* o = 0;
        if (w->v94(i + 0x22220000, 0xc12cea13, &o))
        {
            o->v10(buf.m4);
        }
        if (o)
        {
            o->Release();
        }
    }
    if (g)
    {
        if (m34 == 0)
        {
            Mgr* r = g->v11c();
            m34 = r;
            r->AddRef();
        }
        if (m34)
        {
            SimVec v;
            v.b = 0;
            v.e = 0;
            v.c = 0;
            m34->v14(&v);
            ISim** it = v.b;
            if (it != v.e)
            {
                do
                {
                    Der* d = static_cast<Der*>(*it);
                    ISim* q = d;
                    if (q)
                    {
                        q->AddRef();
                    }
                    uint t = (unsigned char)q->v28();
                    ISim** slot = &m1c[t];
                    ISim* tmp;
                    if ((void*)&tmp != (void*)slot)
                    {
                        ISim* old = *slot;
                        if (q != old)
                        {
                            q->AddRef();
                            *slot = q;
                            if (old)
                            {
                                old->Release();
                            }
                        }
                    }
                    IStr* is = (*slot)->vc()->v20();
                    int len = is->v1c();
                    IStr* c_120 = is;
                    char* data = c_120->v18();
                    char* dend = data + len;
                    uint n = dend - data;
                    Str s;
                    s.b = 0;
                    s.f = 0;
                    s.c = 0;
                    uint cap = n + 1;
                    char* p;
                    if (cap <= 0xffffffffu && cap > 0)
                    {
                        p = FUN_0090cf54(cap);
                        s.b = p;
                        s.f = p;
                        s.c = p + n + 1;
                    }
                    else
                    {
                        FUN_009dd1d0("basic_string");
                        p = s.b;
                    }
                    if (dend != data)
                    {
                        p = FUN_009eeb70(p, data, n) + n;
                    }
                    char* c_10 = s.f;
                    s.f = p;
                    *p = 0;
                    s.vt = 0xa80810;
                    s.rc = 0;
                    w->v8c(g_ab5060[t])->v128(&s);
                    Win* w2 = m10->vc()->v2c();
                    FUN_009afcfe(w2, g_ab5010[t], 1, 0);
                    FUN_009afcfe(w2, g_ab5024[t], 1, 0);
                    FUN_009afcfe(w2, g_ab504c[t], 1, 0);
                    FUN_009afcfe(w2, g_ab5038[t], 0, 0);
                    int img = (*slot)->v58();
                    if (img)
                    {
                        Buf b2(0, 0x46a006b0, img, 1, 0);
                        Obj* o = 0;
                        if (w2->v94(t + 0x22220000, 0xc12cea13, &o))
                        {
                            o->v10(b2.m4);
                        }
                        if (o)
                        {
                            o->Release();
                        }
                    }
                    else
                    {
                        Str s2;
                        s2.b = 0;
                        s2.f = 0;
                        s2.c = 0;
                        char* p2 = FUN_0090cf54(8);
                        s2.b = p2;
                        s2.f = p2;
                        s2.c = p2 + 8;
                        *p2 = 0;
                        s2.vt = 0xa80810;
                        s2.rc = 0;
                        g_b43c94->vf4(&s2);
                        char* k = (*slot)->v5c();
                        Pair* x = k ? (Pair*)(k + 4) : 0;
                        char dummy;
                        ((StrBase*)&s2.b)->FUN_004081d0(x->a, x->b, &dummy);
                        Obj* o;
                        {
                            o = 0;
                            Buf b3(&s2, 8, 0);
                            if (o)
                            {
                                Obj* t = o;
                                o = 0;
                                t->Release();
                            }
                            if (w2->v94(t + 0x22220000, 0xc12cea13, &o))
                            {
                                o->v10(b3.m4);
                            }
                        }
                        if (o)
                        {
                            o->Release();
                        }
                        s2.vt = 0xa80810;
                        if (s2.b)
                        {
                            FUN_0090cf63(s2.b);
                        }
                    }
                    m4c++;
                    s.vt = 0xa80810;
                    if (s.b)
                    {
                        FUN_0090cf63(s.b);
                    }
                    q->Release();
                    it++;
                }
                while (it != v.e);
            }
            {
                Win* w3 = m10->vc()->v2c();
                FUN_009afd73(w3, 0xea1f1dba, m4c < 5);
            }
            m34->v1c(0);
            {
                ISim** e = v.e;
                ISim** a = v.b;
                for (; a != e; a++)
                {
                    if (*a)
                    {
                        (*a)->Release();
                    }
                }
                if (v.b)
                {
                    FUN_0090cf63(v.b);
                }
            }
        }
    }
}
#pragma code_seg()





