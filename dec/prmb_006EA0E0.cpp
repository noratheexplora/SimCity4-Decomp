void *__cdecl G222New_005E55E0(unsigned);
struct G222E_006EA0E0 { virtual void Dtor(int f); char pad0[4]; int f8; char pad1[2]; short fe; short f10; char pad2[0xe]; void *f20; char pad3[4]; G222E_006EA0E0 *Ctor_006E90E0(); };
struct G222B_006EA0E0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual int V3(int *idx);
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual char V11();
};
struct G222A_006EA0E0 {
    virtual void d0();
    virtual void V1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual G222B_006EA0E0 *V9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void V21(short *y, short *x);
};
struct G222L_006EA0E0 { void F_00427640(int *p); };
struct G222_006EA0E0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void V14(G222E_006EA0E0 *e);
    virtual void d15();
    virtual void d16();
    virtual void V17();
    char pad[0x44 - 4];
    G222L_006EA0E0 f44; int *f48dummy;
    bool F_006E9250(int a);
    void F(G222A_006EA0E0 *a);
};
#pragma code_seg(".text$006EA0E0")
void G222_006EA0E0::F(G222A_006EA0E0 *a)
{
    G222B_006EA0E0 *b = a->V9();
    if ((b) && (b->V11() == 1))
    {
        void *m = G222New_005E55E0(0x28);
        G222E_006EA0E0 *e = m ? ((G222E_006EA0E0 *)m)->Ctor_006E90E0() : 0;
        short x, y;
        G222A_006EA0E0 *a0 = a;
        G222E_006EA0E0 *h = e;
        a0->V21((&y), &x);
        e->f20 = a0;
        e->fe = y;
        a0->V1();
        int idx;
        e->f10 = x;
        if (F_006E9250(b->V3(&idx)))
        {
            f44.F_00427640((int *)&h);
            e->f8 = ((int *)(*(int **)((char *)this + 0x48)))[idx];
            V17();
            V14(e);
        }
        else
        {
            e->Dtor(1);
        }
    }
}
#pragma code_seg()
