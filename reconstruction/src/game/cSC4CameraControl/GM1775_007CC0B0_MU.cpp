#define D1_007CC0B0(n) virtual void n();
#define D4_007CC0B0(n) D1_007CC0B0(n##a) D1_007CC0B0(n##b) D1_007CC0B0(n##c) D1_007CC0B0(n##d)
struct Svc_007CC0B0_007CC0B0 { D1_007CC0B0(a) D1_007CC0B0(b) D1_007CC0B0(c) virtual void Add(void *m); };
struct Ref_007CC0B0_007CC0B0 { Svc_007CC0B0_007CC0B0 *p; void Dtor_004495C0(); };
struct Msg_007CC0B0_007CC0B0 {
    virtual void v0_007CC0B0(); virtual void AddRef(); virtual void Release(); D1_007CC0B0(a3) D1_007CC0B0(a4)
    virtual void V5(unsigned a); D4_007CC0B0(b) D1_007CC0B0(c) D1_007CC0B0(d)
    virtual void V12(void *a); D4_007CC0B0(e)
    virtual void V17(void *a);
    Msg_007CC0B0_007CC0B0 *Ctor_009134d6();
};
struct Mgr_007CC0B0_007CC0B0 { D4_007CC0B0(a) D1_007CC0B0(b) virtual void Q(unsigned a, unsigned b, Ref_007CC0B0_007CC0B0 *r); };
Mgr_007CC0B0_007CC0B0 *__cdecl Mgr_008793EC_007CC0B0();
void *__cdecl Alloc_009133DA_007CC0B0(unsigned n);
struct S_007CC0B0_007CC0B0 {
    char pad[0x100];
    int a[4];
    int b[4];
    void F(int mode);
};
#pragma code_seg(".text$007CC0B0")
void S_007CC0B0_007CC0B0::F(int mode)
{
    if (mode == 0 || mode == 2 || mode == 3 || mode == 4)
    {
        Ref_007CC0B0_007CC0B0 ref;
        ref.p = 0;
        {
            Mgr_007CC0B0_007CC0B0 *mg = Mgr_008793EC_007CC0B0();
            if (mg)
            {
                mg->Q(0x4fa845b, 0x652294c7, &ref);
            }
        }
        void *mem = Alloc_009133DA_007CC0B0(0x2c);
        Msg_007CC0B0_007CC0B0 *m;
        if (mem)
        {
            m = ((Msg_007CC0B0_007CC0B0 *)mem)->Ctor_009134d6();
        }
        else
        {
            m = 0;
        }
        if (m)
        {
            m->AddRef();
        }
        if (2 == mode || mode == 3)
        {
            m->V5(0x4a9f2ffe);
            m->V12(this);
            Svc_007CC0B0_007CC0B0 * c_8 = ref.p;
            c_8->Add(m);
        }
        if (mode == 0)
        {
            m->V5(0xa6b79620);
        }
        else
        {
            if (mode == 2)
            {
                m->V5(0xa6b79601);
            }
            else
            {
                if (mode == 3)
                {
                    m->V5(0xa6b79611);
                }
                else
                {
                    if (mode == 4)
                    {
                        m->V5(0xa6b79621);
                    }
                }
            }
        }
        m->V12(a);
        m->V17(b);
        ref.p->Add(m);
        if (mode == 2 || mode == 3)
        {
            if (mode == 2)
                m->V5(0xa6b79602);
            else
                m->V5(0xa6b79612);
            ref.p->Add(m);
        }
        m->Release();
        ref.Dtor_004495C0();
    }
}
#pragma code_seg()
