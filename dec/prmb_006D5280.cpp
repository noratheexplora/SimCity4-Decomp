//@@block 006D5280
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct S5Key { int a[4]; __int64 v; int f18; int z; };
struct S5Res {
    V4 V4
    virtual __int64 Get();
    virtual void Set(__int64 v);
    V1 V1 V1
    virtual void Add(__int64 d);
};
struct S5If {
    V1 V1
    virtual void Release();
    V1 V1 V1
    virtual unsigned Sub(unsigned id, S5Key* k);
    virtual unsigned Type();
    V4 V4 V4 V1 V1
    virtual bool Is(unsigned v);
};
struct S5Q {
    V16 V16 V16 V1 V1 V1
    virtual bool Has(unsigned v);
    V4 V1
    virtual S5Res* Find(S5Key* k);
};
struct S5Ptr { S5If *p; void Assign_006D5200(S5If* const& p); };
struct S5 {
    char pad0[0x18];
    S5Ptr a;
    S5Ptr b;
    int pad20;
    S5Q* q;
    void F(S5If* p);
};
#pragma code_seg(".text$006D5280")
void S5::F(S5If* p)
{
    if (p->Type() == 0x278128a0 && p->Is(0x1006))
    {
        a.Assign_006D5200(p);
        p->Release();
        {
            S5Key k;
            S5Key* c_810 = *(S5Key* volatile*)&k;
            S5Key* a_22 = &k;
            S5Key* c_473 = *(S5Key* volatile*)&a_22;
            if (q->Has(p->Sub(0xca639989, c_473)))
            {
                S5Res* r = q->Find(&k);
                if (r)
                {
                    r->Add(-k.v);
                    r->Set((r->Get() - 1));
                }
            }
            k.z = 0;
        }
    }
    if (p->Type() == 0x278128a0 && p->Is(0x1702))
    {
        b.Assign_006D5200(p);
        p->Release();
    }
}
#pragma code_seg()
