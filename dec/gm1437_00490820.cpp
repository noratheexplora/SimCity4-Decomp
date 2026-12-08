//@@block 00490820
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct F4Tex { void Release(); };
struct F4Ref { F4Tex* p; void Assign(F4Tex**); };
struct F4Key { int a, b; };
struct F4Key3 { unsigned type; int group; int inst; };
struct F4Fac { V4 V1 V1 virtual char Create(F4Key3*, F4Tex**); V1 virtual void Lookup(int, F4Key*); };
struct F4Com { V4 V1 virtual void Get(unsigned, unsigned, F4Fac**); };
struct F4Svc { F4Fac* p; __forceinline F4Svc() { p = 0; } ~F4Svc(); };
struct F4Mat {
    char pad0[0xb]; unsigned char stat; char pad1[4]; int id; char pad2[0xc]; int res; F4Ref tex;
    char s0; char s1; char s2; char s3; char m_2c; char m_2d; char m_2e; char pad3; float m_30;
};
struct F4Mats { V1 V1 virtual void Release(); virtual unsigned Count(); V1 V1 virtual F4Mat* At(unsigned); };
struct F4Inst { virtual char QI(unsigned, void**); };
struct F4Alloc { int a; int b; char buf[57]; F4Inst** New(unsigned); };
extern "C" F4Com* FUN_008793ec();
extern "C" void FUN_005e5620(int);
struct F4Model {
    V1 V1 V1 virtual unsigned Count(); virtual void Fill(F4Inst**, unsigned*);
    char Rebind(int off, char a2, char a3);
};
#pragma code_seg(".text$00490820")
char F4Model::Rebind(int off, char a2, char a3)
{
    F4Svc svc;
    F4Com* com = FUN_008793ec();
    F4Ref *r;
    if (com)
    {
        com->Get(0x1ac0e11a, 0xfac0e219, &svc.p);
    }
    if (!svc.p)
    {
        return 0;
    }
    unsigned count = Count();
    char any = 0;
    if (count)
    {
        F4Alloc alloc;
        alloc.a = -1;
        alloc.b = 0;
        F4Inst** arr = alloc.New(count);
        Fill(arr, &count);
        unsigned i = 0;
        if (count > 0)
        {
            do
            {
                F4Mats* q = 0;
                if (arr[i]->QI(0x26a68448, (void**)&q))
                {
                    unsigned cnt = q->Count();
                    unsigned j = 0;
                    if (cnt > 0)
                    {
                        do
                        {
                            F4Mat* m = q->At(j);
                            if (m->stat > 0 && m->id != 0)
                            {
                                r = &m->tex;
                                m->stat = 1;
                                if (r->p)
                                {
                                    F4Tex* old = r->p;
                                    r->p = 0;
                                    old->Release();
                                }
                                F4Key key;
                                svc.p->Lookup(m->id, &key);
                                if (key.b != 0)
                                {
                                    F4Key3 k3;
                                    F4Tex* tex;
                                    k3.inst = key.b + off;
                                    k3.group = key.a;
                                    tex = 0;
                                    k3.type = 0x7ab50e44;
                                    char got = svc.p->Create(&k3, &tex);
                                    if (got)
                                    {
                                        m->res = key.b + off;
                                        m->stat = 2;
                                        r->Assign(&tex);
                                        m->m_2c = a2;
                                        m->m_2d = 0;
                                        m->m_2e = 0;
                                        m->m_30 = 1.0f;
                                        if (a3)
                                        {
                                            m->s0 = 2;
                                            m->s1 = 2;
                                            m->s2 = 0;
                                            m->s3 = 0;
                                        }
                                        else
                                        {
                                            m->s0 = 3;
                                            m->s1 = 3;
                                            m->s2 = 1;
                                            m->s3 = 1;
                                        }
                                    }
                                    any |= got;
                                    if (tex)
                                    {
                                        tex->Release();
                                    }
                                }
                            }
                            ++j;
                        }
                        while (j < cnt);
                    }
                    q->Release();
                }
                ++i;
            }
            while (i < count);
        }
        if (alloc.a != -1 && alloc.a != 0)
        {
            FUN_005e5620(alloc.a);
        }
    }
    return any;
}
#pragma code_seg()




