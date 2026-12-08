// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioSoundManager_00a943f8_VT {        // vtable 00a943f8, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4AudioSoundManager_00a94428_VT {        // vtable 00a94428, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoEvent(int);   // +0xc
};
// ---- end generated types ----
//@@block 004F9D70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct IA {
    virtual bool QI(unsigned id, IA **o);
    V1
    virtual void Release();
    virtual void S3(int a, int b, int c);
    virtual int S4(int a);
    virtual bool S5(unsigned a, int b, int c, int d);
};
struct AR { IA *p; void assign_54db10(IA **o); };
struct Mgr;
struct Snd {
    int ref; unsigned key; unsigned id; AR a0c; AR a10; Mgr *mgr; int a18;
    char p1c[0x10]; unsigned a2c; int a30; float a34; float a38; char p3c[0x14]; int a50;
    void Release_4f88d0();
    Snd *ctor_4f8790();
    bool Pause_4f8130(int f);
    bool Add_4f8cf0(Snd *s);
    void Vol_4f9700(float v);
    void Sync_4f9c10();
};
struct N { N *next; unsigned key; };
struct Map { int x; N **b; N **e; Snd **at_4f8d30(unsigned *k); };
struct LN { LN *next; LN *prev; Snd *val; };
struct SL { LN *head; void push_427640(Snd **v); };
struct Curve { float Get_5f4250(float v); };
struct Pool { int x; struct H { char p[8]; void *free; int used; } *h; void *grow_90cf9a(); };
#define gPool (*(Pool *)0xb098d0)
struct IFac2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual bool Get(unsigned key, int a, int b, unsigned c, IA **o);
};
struct Mgr {
    V1
    virtual void AddRef();
    virtual void Release();
    char p4[0x10]; int a14; int a18; char p1c[0x18];
    Map a34; char p40[8]; SL a48; unsigned a4c; int a50; unsigned a54; unsigned a58; int a5c;
    IFac2 *a60; unsigned a64; unsigned a68; int a6c; Curve a70;
    bool Stop_4f94c0(unsigned id, int f);
    bool Find_4f8510(unsigned key, Snd **p, unsigned *c);
    bool Find_4f8590(unsigned key, Snd **p, unsigned *c);
    bool Find_4f85f0(unsigned key, Snd **p);
    char Start(unsigned key, unsigned id, unsigned char flags);
};
#pragma code_seg(".text$004F9D70")
char Mgr::Start(unsigned key, unsigned id, unsigned char flags)
{
    Snd *m;
    N *n = a34.b[id % (unsigned)(a34.e - a34.b)];
    while (n)
    {
        if (id == n->key)
        {
            break;
        }
        n = n->next;
    }
    Snd *p = 0;
    if (n)
    {
        Stop_4f94c0(id, 1);
    }
    unsigned cnt;
    IA * c_261 = *(IA * *)&p;
    Snd ** a_280 = &p;
    bool f = Find_4f8510(key, a_280, &cnt);
    {
        Snd *q = p;
        if (f && q->a10.p->S4(0x33) == 0 && (unsigned)(a18 - q->a30) < 0x32)
        {
            q->Release_4f88d0();
            return false;
        }
        if (q)
        {
            p = 0;
            q->Release_4f88d0();
        }
        q = p;
        unsigned * a_336 = &cnt;
        f = Find_4f8590(key, &p, a_336);
        if (!(!f || q->a10.p->S4(0x33) != 0 || a54 < a68 && cnt < a64))
        {
            goto fail;
        }
        {
            IA *a = 0;
            IA *b;
            b = 0;
            if (!a60->Get(key, 0, 0, 0x206077d2, &b))
            {
                if (a)
                {
                    a->Release();
                }
                char r_74;
                if (!b)
                {
                    return r_74;
                }
                b->Release();
                return r_74;
                if (!q)
                {
                    r_74 = false;
                }
                else
                {
                    q->Release_4f88d0();
                    r_74 = false;
                }
            }
            IA *b2 = b;
            if (a)
            {
                IA *t = a;
                a = 0;
                t->Release();
            }
            if (!b2->QI(0xfd584467, &a))
            {
                if (b)
                {
                    b->Release();
                }
                if (q)
                {
                    fail:
                    q->Release_4f88d0();
                    return false;
                }
                return false;
                if (a)
                {
                    a->Release();
                }
            }
            if (id == 0)
            {
                unsigned v = *(unsigned *)0xb098c0;
                if (v == 0)
                {
                    v = 1;
                }
                id = v;
                *(unsigned *)0xb098c0 = v + 1;
            }
            void *nw = gPool.h->free;
            if (!nw)
            {
                nw = ((Pool *)0xb098d0)->grow_90cf9a();
            }
            gPool.h->free = *(void **)nw;
            gPool.h->used++;
            Snd *s = ((Snd *)nw)->ctor_4f8790();
            if (s)
            {
                s->ref++;
            }
            if (this != s->mgr)
            {
                AddRef();
                s->mgr = this;
                if (s->mgr)
                {
                    Mgr * c_158 = *(Mgr * *)&s->mgr;
                    c_158->Release();
                }
            }
            s->a0c.assign_54db10(&b);
            AR *ar = &s->a10;
            ar->assign_54db10(&a);
            s->id = id;
            s->key = key;
            s->a18 = 0x400;
            s->a30 = a18;
            if (flags & 1)
            {
                s->a2c |= 0x20;
            }
            long iv = a->S4(0x38);
            float fs_30 = (float)iv * 0.01f;
            float fv = fs_30 * 100.0f;
            s->a34 = fv;
            s->a38 = fv * 4.0f;
            s->Pause_4f8130(1);
            if (p)
            {
                Snd *t = p;
                p = 0;
                t->Release_4f88d0();
            }
            bool mf = Find_4f85f0(key, &p);
            m = p;
            if (mf && m->a10.p->S4(0x33) != 0)
            {
                m->Add_4f8cf0(s);
                a4c++;
                s->ref++;
            }
            else
            {
                ar->p->S3(0x10, 3, 0);
                if (!b->S5(s->id, a14, 0x200, 0))
                {
                    s->Release_4f88d0();
                    if (a)
                    {
                        a->Release();
                    }
                    if (b)
                    {
                        b->Release();
                    }
                    if (m)
                    {
                        m->Release_4f88d0();
                    }
                    return false;
                }
                IA * c_2 = *(IA * *)&ar->p;
                if (c_2->S4(0x33) != 0)
                {
                    if (s->a50 == 0)
                    {
                        a58++;
                    }
                }
                else
                {
                    a54++;
                }
                a4c++;
                s->ref++;
            }
            SL *l = &a48;
            *(a34.at_4f8d30(&id)) = s;
            if (cnt != 0 && ar->p->S4(0x33) == 0)
            {
                float vol = a70.Get_5f4250((float)(int)cnt) * 0.0009765625f;
                LN *h;
                h = l->head;
                LN *it = h->next;
                if (h != it)
                {
                    do
                    {
                        {
                            Snd *t = it->val;
                            if (t->key == key)
                            {
                                t->Vol_4f9700(vol);
                            }
                        }
                        it = it->next;
                    }
                    while (h != it);
                }
            }
            {
                Snd *tv = s;
                Snd *tv_s1;
                l->push_427640(&tv_s1);
            }
            s->Sync_4f9c10();
            s->Release_4f88d0();
            if (a)
            {
                a->Release();
            }
            if (b)
            {
                b->Release();
            }
            if (p != 0)
            {
                p->Release_4f88d0();
            }
            return true;
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 004F9D70
// cleaner: volatile removed (automatic)
