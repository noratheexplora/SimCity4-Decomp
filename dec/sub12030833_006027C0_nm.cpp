#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IUnk { virtual char QI(unsigned, void*); virtual void AddRef(); virtual void Release(); };
struct Info { int fmt, bits; };
struct IBuf : IUnk {
    V4 V1 V1
    virtual int W();
    virtual int H();
    V1
    virtual int S12();
    V1
    virtual void GetInfo(Info*);
    V4 V4
    virtual void Unlock(int);
    V1 V1
    virtual char Lock(int*);
    virtual void Lock2();
};
struct Fmt { int a, b; Fmt(int); Fmt(const Fmt& o) : a(o.a), b(o.b) {} };
struct IConv : IUnk {
    virtual char Init(int, int, Fmt);
    V1 V1
    virtual char Begin(int);
    virtual void End(int);
    V4
    virtual int S12(int);
    V16
    virtual void Go(IBuf*, int, int);
};
struct IRes : IUnk { virtual IBuf* Get(); };
struct Ref {
    IBuf* p;
    void Set(IBuf*);
    __forceinline Ref& operator=(IBuf* q) { Set(q); return *this; }
    __forceinline void Assign(const Ref& o) {
        if (&o != this) {
            IBuf* n = o.p;
            IBuf* q = p;
            if (n != q) {
                if (n) n->AddRef();
                p = n;
                if (q) q->Release();
            }
        }
    }
};
struct CRef {
    IConv* p;
    void** PP();
};
struct Key { unsigned t, g, i; };
struct Mgr {
    V1 V1 V1
    virtual char A(Key*, unsigned, IRes**, int, int);
    virtual char B(Key*, unsigned, IRes**, int, int);
    V4 V4 V1
    virtual char Has(Key*);
};
struct Cfg2 { char pad[0x43c]; char b; };
struct Cfg { char pad[0xc]; Cfg2* p; };
struct Str { void* vt; int b, e; int c, x; };
struct Loader { V4 virtual void Load(Str*, Ref*, int); };
struct Com { V1 V1 V1 virtual char Get(unsigned, unsigned, void**); };
extern Loader* DAT_00b43cd0;
extern Mgr* DAT_00b43ca8;
extern Cfg* DAT_00b43cc4;
extern Com* FUN_0090ddf1();
extern void FUN_00602730(CRef*, Ref*);
struct SLBuffer {
    int pad0;
    Ref buf;
    Key key;
    Str s;
    int fmt;
    char b2c;
    int Load();
};
#pragma code_seg(".text$006027C0")
int SLBuffer::Load()
{
    Mgr *m;
    int f;
    {
        IBuf *bb;
        if (!buf.p || b2c)
        {
            if (s.b != s.e)
            {
                Ref l;
                l.p = 0;
                DAT_00b43cd0->Load(&s, &l, fmt);
                buf.Assign(l);
                if (l.p)
                {
                    l.p->Release();
                    return buf.p != 0;
                }
            }
            else
            {
                Key k;
                k.t = key.t;
                k.g = key.g;
                k.i = key.i;
                m = DAT_00b43ca8;
                if (!k.t)
                {
                    k.t = 0x856ddbac;
                }
                if (DAT_00b43cc4->p->b)
                {
                    k.g = 1;
                    if (!m->Has(&k))
                    {
                        k.g = key.g;
                    }
                }
                IRes* res = 0;
                char ok;
                if (b2c)
                {
                    ok = m->B(&k, 0x6f1568e, &res, fmt, 0);
                }
                else
                {
                    ok = m->A(&k, 0x6f1568e, &res, fmt, 0);
                }
                if (ok)
                {
                    IBuf* b = res->Get();
                    buf.Set(b);
                    b->Release();
                }
                if (buf.p && fmt != 1)
                {
                    Info inf;
                    {
                        inf.fmt = 3;
                        inf.bits = 0x10;
                        IBuf* img = buf.p;
                        img->GetInfo(&inf);
                        f = fmt;
                        if (f == 3)
                        {
                            if (inf.bits != 0x10)
                                goto conv;
                            if (f == fmt)
                                goto done;
                        }
                        if (f == inf.fmt)
                            goto done;
                    }
                    conv:
                    {
                        CRef c;
                        c.p = 0;
                        Com* com = FUN_0090ddf1();
                        if (com->Get(0xc470d325, 0x20732180, c.PP()))
                        {
                            IConv* cv = c.p;
                            bb = buf.p;
                            if (cv->Init(bb->W(), bb->H(), Fmt(fmt)))
                            {
                                int lk;
                                char locked = buf.p->Lock(&lk);
                                if (locked)
                                {
                                    buf.p->Lock2();
                                }
                                if (c.p->Begin(0x8010))
                                {
                                    IConv* cc = c.p;
                                    IBuf* b2 = buf.p;
                                    cc->Go(b2, b2->S12(), cc->S12(0));
                                    c.p->End(0x8010);
                                }
                                else
                                {
                                    if (c.p)
                                    {
                                        IConv* q = c.p;
                                        c.p = 0;
                                        q->Release();
                                    }
                                }
                                if (locked)
                                {
                                    buf.p->Unlock(lk);
                                }
                            }
                            else
                            {
                                if (c.p)
                                {
                                    IConv* q = c.p;
                                    c.p = 0;
                                    q->Release();
                                }
                            }
                        }
                        FUN_00602730(&c, &buf);
                        if (c.p)
                        {
                            c.p->Release();
                        }
                    }
                }
                done:
                if (res)
                {
                    res->Release();
                }
            }
        }
    }
    return buf.p != 0;
}
#pragma code_seg()
// submitted: wave17-b; model claude-opus-5-5
// improves: 006027C0
