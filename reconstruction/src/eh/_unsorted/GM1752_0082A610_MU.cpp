// flags: eh
//@@block 0082A610
typedef unsigned long uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void FUN_0090cf63_0082A610(void* p);
struct IUnk82_0082A610 { virtual bool QueryInterface(uint iid, void** out); virtual void AddRef(); virtual void Release(); };
struct IObj82_0082A610 : IUnk82_0082A610 {
    V4 V4 V1 V1 V1
    virtual int* GetPair(int* out);
    V16 V4 V4 V4 V1 V1 V1
    virtual bool Test(int* out, int f);
    virtual void Use();
};
struct IP82_0082A610 : IUnk82_0082A610 { V1 V1 virtual IObj82_0082A610* GetObj(); virtual void Done(); };
struct IH82_0082A610 { V4 V1 virtual bool Handle(uint a0, IUnk82_0082A610* a1, uint a2); };
struct HM82_0082A610 {
    int h; void* b; void* e; void* cap; uint n;
    char Init(uint sz);
    void Assign(HM82_0082A610* o);
    int Clear();
};
struct Pair82_0082A610 { uint key; HM82_0082A610 v; };
struct Res82_0082A610 { int cur; int ht; bool ok; };
struct HT82_0082A610 {
    int h; void* b; void* e; void* cap; uint n;
    void Resize(uint n);
    Res82_0082A610* Insert(Res82_0082A610* out, Pair82_0082A610* v);
    Res82_0082A610 InsU_0082A610(Pair82_0082A610 *v) { Resize(n + 1); Res82_0082A610 r; Insert(&r, v); return r; }
    void InsU2(Res82_0082A610 *r, Pair82_0082A610 *v) { Resize(n + 1); Insert(r, v); }
};
struct C82_0082A610 {
    char pad0[0x10];
    int m10;
    char pad14[0xc];
    HT82_0082A610 ht;
    int m34;
    int m38;
    char pad3c[0x43c - 0x3c];
    IH82_0082A610* m43c;
    IObj82_0082A610* m440;
    char m444;
    char pad445[3];
    int m448;
    int m44c;
    void Setup_0082A610();
    bool F(uint a0, IUnk82_0082A610* a1, uint a2);
};
#pragma code_seg(".text$0082A610")
bool C82_0082A610::F(uint a0, IUnk82_0082A610* a1, uint a2)
{
    IP82_0082A610* p;
    m444 = 1;
    m44c = 0;
    m448 = 0;
    p = 0;
    if (a1->QueryInterface(0xab300b2b, (void**)&p))
    {
        int tb[6];
        IObj82_0082A610* o = p->GetObj();
        {
            if (!o->Test(tb, 1))
            {
                o->Use();
                IObj82_0082A610* old = m440;
                if (o != old)
                {
                    o->AddRef();
                    m440 = o;
                    if (old != 0)
                    {
                        old->Release();
                    }
                }
                m444 = 0;
            }
            else
            {
                int pb[3];
                int* r = o->GetPair(pb);
                m448 = r[0];
                m44c = r[1];
                p->Done();
            }
        }
    }
    if (m444 != 0)
    {
        bool r = m43c->Handle(a0, a1, a2);
        if (p != 0)
        {
            p->Release();
        }
        return r;
    }
    if (m10 == 0)
    {
        Setup_0082A610();
    }
    HM82_0082A610 t;
    t.b = 0;
    t.e = 0;
    t.cap = 0;
    t.n = 0;
    t.Init(100);
    {
        Pair82_0082A610 pr;
        pr.key = a0;
        pr.v.b = 0;
        pr.v.e = 0;
        pr.v.cap = 0;
        pr.v.n = 0;
        pr.v.Assign(&t);
        Res82_0082A610 res;
        ht.InsU2(&res, &pr);
        m34 = res.cur;
        m38 = res.ht;
        pr.v.Clear();
        if (pr.v.b != 0)
        {
            FUN_0090cf63_0082A610(pr.v.b);
        }
    }
    t.Clear();
    if (t.b != 0)
    {
        FUN_0090cf63_0082A610(t.b);
    }
    if (p != 0)
    {
        p->Release();
    }
    return true;
}
#pragma code_seg()




