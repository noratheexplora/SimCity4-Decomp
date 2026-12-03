struct M_007CDB20 {
    virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4();
    virtual void SetType(unsigned t);
    virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11();
    virtual void SetC(void *p);
    virtual void y13(); virtual void y14(); virtual void y15(); virtual void y16();
    virtual void SetD(void *p);
    M_007CDB20 *Ctor_009134D6();
};
struct Svc_007CDB20 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Add(void *m); };
struct P2_007CDB20 { Svc_007CDB20 *p; void Dtor_004495C0(); };
struct Sw_007CDB20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void Get(unsigned a, unsigned b, void *out);
};
Sw_007CDB20 *__cdecl F_008793EC();
void *__cdecl Heap_009133DA(int n);
struct H_007CDB20 { void Fn_007F83F0(void *t); };
extern H_007CDB20 *DAT_00b43dd8;
struct C_007CDB20 {
    char p0[4];
    bool b4, b5;
    char p1[6];
    void *p0c;
    char p2[0x44 - 0x10];
    int f44, f48, f4c;
    char p3[0x100 - 0x50];
    int f100, f104, f108, f10c, f110, f114;
    char p4[0x14c - 0x118];
    int f14c, f150;
    void M_007CD200(int a);
    void M_007CBE40();
    void M_007CC290();
    void M_007CCC60();
    bool Init(int *a1, int a2);
};
#pragma code_seg(".text$007CDB20")
bool C_007CDB20::Init(int *a1, int a2)
{
    if (!b4)
    {
        if (b5)
        {
            f110 = f108;
            f114 = f10c;
        }
        else
        {
            f44 = a1[0];
            f48 = a1[1];
            f4c = a1[2];
        }
        M_007CD200(a2);
        if (p0c)
        {
            M_007CBE40();
            M_007CC290();
            if (DAT_00b43dd8)
            {
                DAT_00b43dd8->Fn_007F83F0(this);
                if (f14c == f150)
                {
                    M_007CCC60();
                }
            }
            P2_007CDB20 sp;
            sp.p = 0;
            Sw_007CDB20 *sw = F_008793EC();
            if (sw)
            {
                sw->Get(0x04fa845b, 0x652294c7, &sp);
            }
            void *raw = Heap_009133DA(0x2c);
            M_007CDB20 *m = raw ? ((M_007CDB20 *)raw)->Ctor_009134D6() : 0;
            if (m)
            {
                m->AddRef();
            }
            m->SetType(0xa6b79620);
            m->SetC(&f100);
            m->SetD(&f110);
            sp.p->Add(m);
            m->Release();
            sp.Dtor_004495C0();
        }
        return b4 = true;
    }
    else
    {
        return true;
    }
}
#pragma code_seg()
