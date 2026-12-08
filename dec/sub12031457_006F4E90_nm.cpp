//@@block 006F4E90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#pragma intrinsic(fabs)
extern "C" double fabs(double);
typedef unsigned int u32;
typedef unsigned char u8;
struct Flag621 { bool v; };
struct P621 { V16 V4 V1 virtual void s21(int*, int*); virtual void s22(u8*, u8*); V4 V4 V4 V1 V1 virtual char s37(); };
struct Q621 { V16 V4 V1 V1 virtual void s22(u8*, u8*); };
struct Lots621 { V4 V1 V1 virtual Q621* s6(int, int, int); };
struct Prop621 { V4 V4 V4 V1 V1 virtual void s14(float*, float*); V1 virtual void s16(int); V4 virtual void s21(int, Flag621); virtual void z22(); };
struct Prop621b { V16 V4 V1 virtual void s21(int, int); };
struct Msg621 {
  V1 virtual void AddRef(); virtual void Release(); V1 virtual u32 Type(); virtual void SetType(u32);
  V1 V1 V1 virtual int s9(); virtual int s10(); virtual void s11(int); V1 V1 virtual int s14(); V1 virtual void s16(int);
  V1 V1 virtual u32 s19(); V1 virtual void s21(int); V1 V1 virtual int s24(); V4 V1 V1 V1 virtual P621* s32();
};
struct Clock621 { V4 V1 V1 virtual int s6(); V1 V1 V1 virtual u32 s10(); V1 V1 virtual u32 s13(); };
struct Mode621 { V4 V4 V1 virtual char s9(); };
struct Rng621 { V4 V1 V1 V1 virtual int s7(); };
struct Bus621 { V4 virtual void s4(Msg621*, int); };
extern Clock621* g_b43dbc;
extern Mode621* g_b43ddc;
extern Rng621* g_b43d5c;
extern Bus621* g_b43ccc;
struct Node621 { Node621* next; Node621* prev; Prop621* val; };
struct List621 { Node621* head; void pop_back(); };
struct Entry621 { int k0; int k1; Node621* head; };
struct It621 { Entry621* e; int _pad_prm[1]; };
struct Map621 { void find(It621*, int*); };
struct Key621 { int a, b, c, d; __forceinline Key621(int A, int B, int C, int D) { a = A; b = B; c = C; d = D; } };
struct Std621 { Msg621* ctor(); };
void* xnew621(u32);
void xdel621(void*);
void shuffle621(u32*, u32*);
struct Dev621 {
  bool F10e0(int); void F1270(int*); void F4e10(int); void F0ec0(u32); void F2ff0(int); void F1360(int);
  void F3b70(int); void F2480(Key621&); void F2790(Q621*); void F2330(Q621*);
};
#define OWN ((Dev621*)((char*)this - 4))
struct Vec621 { u32* b; u32* e; u32 size() const { return e - b; } };
struct Tgt621 {
  char p0[0xa0c]; Lots621* a0c; char p1[0xc]; Vec621 v1c; char p2[4]; int a28; int a2c; u32 a30; char p3[4];
  char a38; char p4[3]; float a3c; float a40; Map621 a44; char p5[0x10]; Node621* a58; List621 a5c;
  bool DoMessage(Msg621* m);
};
#pragma code_seg(".text$006F4E90")
bool Tgt621::DoMessage(Msg621* m)
{
    u32 t0 = m->Type();
    switch (t0)
    {
        case 0x44778231:
        {
            Clock621* c = g_b43dbc;
            float t = (float)c->s13() * 0.016666668f;
            t = (float)c->s10() + t;
            if ((float)fabs(a40 - t) >= a3c)
            {
                {
                    a40 = t;
                    List621* l = &a5c;
                    Node621* it = l->head->next;
                    if (it != l->head)
                    {
                        do
                        {
                            Prop621* p = it->val;
                            if (p)
                            {
                                float start, end;
                                p->s14(&start, &end);
                                Flag621 on;
                                if (end >= start)
                                {
                                    if (t >= start && t <= end)
                                    {
                                        on.v = true;
                                    }
                                    else
                                    {
                                        on.v = false;
                                    }
                                }
                                else
                                {
                                    if (t <= end || t >= start)
                                    {
                                        on.v = true;
                                    }
                                    else
                                    {
                                        on.v = false;
                                    }
                                }
                                p->s21(1, on);
                                it = it->next;
                            }
                            else
                            {
                                Node621* c_566 = *(Node621* *)&l->head;
                                Node621* h = c_566;
                                if (it->next != h)
                                {
                                    it->val = h->prev->val;
                                }
                                l->pop_back();
                            }
                        }
                        while (it != l->head);
                    }
                }
                break;
            }
            else
            {
                break;
            }
        }
        case 0x26d31ec1:
        {
            char v = g_b43ddc->s9();
            a38 = v;
            if (v)
            {
                OWN->F10e0(1);
            }
            else
            {
                OWN->F10e0(0);
            }
            break;
        }
        case 0x44778234:
        case 0x278e6003:
        {
            Clock621* c_27 = g_b43dbc;
            Clock621* c = c_27;
            if (c)
            {
                int v = m->s14();
                if (v == 0)
                {
                    if (c->s6() == 2)
                    {
                        OWN->F10e0(1);
                    }
                }
                else
                {
                    if (v == 1)
                    {
                        if (c->s6() == 1)
                        {
                            OWN->F10e0(0);
                        }
                    }
                }
            }
            break;
        }
        case 0x678e6e3a:
        {
            int s;
            m->s9();
            m->s14();
            OWN->F1270(&s);
            break;
        }
        case 0x6695681a:
        OWN->F4e10(m->s19());
        break;
        case 0x66956814:
        {
            OWN->F4e10(5);
            int r = g_b43d5c->s7();
            Node621* it = a58->next;
            if (it != a58)
            {
                do
                {
                    Prop621* p = it->val;
                    if (p)
                    {
                        p->s16(r);
                    }
                    it = it->next;
                }
                while (it != a58);
            }
            break;
        }
        case 0x86ad10ee:
        if (a2c == 0)
        {
            return false;
        }
        OWN->F0ec0((u32)m->s14() / 1000);
        break;
        case 0x99ef1143:
        if (m->s19() == 0xa823821e)
        {
            OWN->F2ff0(m->s10());
        }
        else
        {
            if (m->s19() == 0xc772bf98)
            {
                OWN->F1360(m->s10());
            }
        }
        break;
        case 0x99ef1142:
        if (m->s19() == 0xa823821e)
        {
            OWN->F3b70(m->s10());
        }
        break;
        case 0x8a07ae00:
        {
            Key621 k(m->s9(), m->s14(), m->s19(), m->s24());
            OWN->F2480(k);
            break;
        }
        case 0xaa375fe8:
        {
            int key = m->s9();
            int on = m->s14();
            {
                It621 f;
                a44.find(&f, &key);
                Entry621* e = f.e;
                if (e)
                {
                    Node621* it = e->head->next;
                    if (it != e->head)
                    {
                        do
                        {
                            Prop621b* p = (Prop621b*)it->val;
                            if (p)
                            {
                                if (on)
                                {
                                    p->s21(4, 1);
                                }
                                else
                                {
                                    p->s21(4, 0);
                                }
                                it = it->next;
                            }
                            else
                            {
                                Node621* nx = it->next;
                                Node621* pv = it->prev;
                                pv->next = nx;
                                nx->prev = pv;
                                xdel621(it);
                                it = nx;
                            }
                        }
                        while (it != e->head);
                    }
                }
            }
            break;
        }
        case 0xc9da96e8:
        case 0xc9da96e9:
        if (t0 == 0xc9da96e9)
        {
            a2c = 1;
            a38 = 1;
        }
        else
        {
            a2c = 2;
            a38 = 0;
        }
        shuffle621(v1c.b, v1c.e);
        a30 = v1c.size() / 8;
        if (v1c.size() % 8 > 0)
        {
            a30 = a30 + 1;
        }
        a28 = 0;
        break;
        case 0xca5e5027:
        {
            Q621* q = a0c->s6(m->s9(), m->s14(), 0);
            if (q)
            {
                OWN->F2790(q);
            }
            break;
        }
        case 0xe8bda2e7:
        {
            P621* p = m->s32();
            int a, b;
            u8 c0;
            u8 c1;
            u8 d0;
            p->s21(&a, &b);
            p->s22(&c0, &c1);
            Q621* q = a0c->s6(a, b, 1);
            if (q)
            {
                u8 d1;
                q->s22(&d0, &d1);
                if (c0 == d0 && c1 == d1)
                {
                    if (!p->s37())
                    {
                        OWN->F2330(q);
                    }
                    u8 st = (u8)m->s9();
                    u8 u = (u8)m->s14();
                    void* mem = xnew621(0x2c);
                    if (mem)
                    {
                        m = ((Std621*)mem)->ctor();
                    }
                    else
                    {
                        m = 0;
                    }
                    m->AddRef();
                    m->SetType(0xca5e5027);
                    m->s11(a);
                    m->s16(b);
                    m->s21(st == 2 && u == 3);
                    g_b43ccc->s4(m, 0);
                    m->Release();
                }
            }
            break;
        }
    }
    return true;
}
#pragma code_seg()
// submitted: wave17-e; model Claude Opus 5.5
// improves: 006F4E90
