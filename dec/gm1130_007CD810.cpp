//@@block 007CD810
struct M {
    virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4();
    virtual void SetType(unsigned t);
    virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11();
    virtual void SetC(void *p);
    virtual void y13(); virtual void y14(); virtual void y15(); virtual void y16();
    virtual void SetD(void *p);
    M *Ctor_009134D6();
};
struct Svc { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Add(void *m); };
struct P2 { Svc *p; void Dtor_004495C0(); };
struct Sw {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void Get(unsigned a, unsigned b, void *out);
};
Sw *__cdecl F_008793EC();
void *__cdecl Heap_009133DA(int n);
struct H { void Fn_007F83F0(void *t); };
extern H *DAT_00b43dd8;
inline bool IsNaN(float f)
{
    unsigned u = *(unsigned *)&f;
    return (u & 0x7f800000) == 0x7f800000 && (u & 0x7fffff) != 0;
}
struct C {
    char p0[0xc];
    void *p0c;
    char p2[0x44 - 0x10];
    float f44, f48, f4c, f50, f54, f58;
    char p3[0x100 - 0x5c];
    int f100;
    char p4[0x110 - 0x104];
    int f110;
    char p5[0x14c - 0x114];
    int f14c, f150;
    void M_007CC290();
    void M_007CCC60();
    char Set(float *v);
};
#pragma code_seg(".text$007CD810")
char C::Set(float *v)
{
    float a_159 = v[0];
    if (IsNaN(a_159))
    {
        return false;
    }
    if (IsNaN(v[1]))
    {
        return false;
    }
    if (IsNaN(v[2]))
    {
        return false;
    }
    if (v[0] >= -100000.0f)
    {
        if (!(v[0] <= 100000.0f))
        {
            return false;
        }
        if (v[1] >= -100000.0f)
        {
            if (!(v[1] <= 100000.0f))
            {
                return false;
            }
            if (v[2] >= -100000.0f)
            {
                if (!(v[2] <= 100000.0f))
                {
                    return false;
                }
                f44 = v[0];
                f48 = v[1];
                f4c = v[2];
                f50 = 0;
                f54 = 0;
                f58 = 0;
                if (p0c)
                {
                    M_007CC290();
                    if (DAT_00b43dd8 != 0)
                    {
                        DAT_00b43dd8->Fn_007F83F0(this);
                        if (f14c == f150)
                        {
                            M_007CCC60();
                        }
                    }
                    P2 sp;
                    sp.p = 0;
                    Sw *sw = F_008793EC();
                    if (sw)
                    {
                        sw->Get(0x04fa845b, 0x652294c7, &sp);
                    }
                    void *raw = Heap_009133DA(0x2c);
                    M *m = raw ? ((M *)raw)->Ctor_009134D6() : 0;
                    if (m)
                    {
                        m->AddRef();
                    }
                    m->SetType(0x4a9f2ffe);
                    m->SetC(this);
                    sp.p->Add(m);
                    m->SetType(0xa6b79611);
                    m->SetC(&f100);
                    m->SetD((&f110));
                    sp.p->Add(m);
                    m->SetType(0xa6b79612);
                    sp.p->Add(m);
                    m->Release();
                    sp.Dtor_004495C0();
                }
                return true;
            }
            else
            {
                return false;
            }
        }
        else
        {
            return false;
        }
    }
    else
    {
        return false;
    }
}
#pragma code_seg()





