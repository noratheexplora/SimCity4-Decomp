struct U_4BA_004BA940 {
    virtual bool QueryInterface(unsigned id, void **pp) = 0;
    virtual unsigned AddRef() = 0;
    virtual unsigned Release() = 0;
};
template<int N> struct Idx_4BA_004BA940 {};
template<int N> struct Fill_4BA_004BA940 : Fill_4BA_004BA940<N-1> { virtual void f(Idx_4BA_004BA940<N>) = 0; };
template<> struct Fill_4BA_004BA940<0> : U_4BA_004BA940 {};
struct Msg_4BA_004BA940 : Fill_4BA_004BA940<1> { virtual unsigned GetType() = 0; virtual void f5_004BA940() = 0; virtual void f6_004BA940() = 0; virtual void f7() = 0; virtual void f8_004BA940() = 0; virtual void f9_004BA940() = 0;
    virtual void *V10() = 0; virtual void f11_004BA940() = 0; virtual void f12_004BA940() = 0; virtual void f13_004BA940() = 0; virtual void f14() = 0; virtual struct Obj_4BA_004BA940 *V15() = 0; };
struct Obj_4BA_004BA940 : Fill_4BA_004BA940<2> { virtual unsigned V5() = 0; };
struct M34_4BA_004BA940 : U_4BA_004BA940 { virtual void *V3() = 0; virtual void f4_004BA940() = 0; virtual void f5_004BA940() = 0; virtual void V6(int) = 0; };
struct S1c_4BA_004BA940 : Fill_4BA_004BA940<38> { virtual void V41(unsigned id) = 0; };
struct C_4BA_004BA940 : Fill_4BA_004BA940<6> { virtual void V9(void *p) = 0; };
struct B_4BA_004BA940 : U_4BA_004BA940 { virtual C_4BA_004BA940 *V3() = 0; virtual void f4_004BA940() = 0; virtual void f5_004BA940() = 0; virtual void f6_004BA940() = 0; virtual void f7() = 0; virtual void f8_004BA940() = 0; virtual void f9_004BA940() = 0; virtual void f10() = 0; virtual void V11(int v) = 0; };
struct G_4BA_004BA940 : Fill_4BA_004BA940<15> { virtual B_4BA_004BA940 *V18() = 0; virtual void V19(int v) = 0; };
extern G_4BA_004BA940 *g_b43d04_004BA940;   // 0xB43D04
struct Base1_4BA_004BA940 { virtual void b0_004BA940(); char pad[0x1c - 4]; S1c_4BA_004BA940 *m1c; char pad2[0x28 - 0x20]; };
struct Base2_4BA_004BA940 { virtual bool DoMessage(Msg_4BA_004BA940 *m) = 0; };
struct T_4BA_004BA940 : Base1_4BA_004BA940, Base2_4BA_004BA940 {
    char pad3[0x5c - 0x2c];
    M34_4BA_004BA940 *m5c;
    char pad4[0x74 - 0x60];
    bool m74;
    char pad5[0x7c - 0x75];
    char m7c[0xc];
    int m88;
    void FUN_004ba8b0_004BA940();
    bool DoMessage(Msg_4BA_004BA940 *m);
};
#pragma code_seg(".text$004BA940")
bool T_4BA_004BA940::DoMessage(Msg_4BA_004BA940 *m)
{
    switch (m->GetType())
    {
    case 0x9c8b8ea:
    {
        void *a = m->V10();
        Obj_4BA_004BA940 *b = m->V15();
        G_4BA_004BA940 *g = g_b43d04_004BA940;
        if (a == (void *)this && (void *)b != (void *)this && (!b || b->V5() != 0x48e2a1f8))
        {
            m74 = 0;
            if (m1c)
                m1c->V41(0x49d02c4d);
            if (m5c)
            {
                m5c->V6(1);
                m5c->Release();
                m5c = 0;
            }
            B_4BA_004BA940 *v = g->V18();
            if (v)
            {
                v->V3()->V9(m7c);
                v->V11(m88);
                g->V19(0);
            }
        }
        else if ((void *)b == (void *)this && a != (void *)this)
        {
            m74 = 1;
            FUN_004ba8b0_004BA940();
        }
        return true;
    }
    case 0x99ef1143:
    {
        void *a = m->V10();
        if (a == m5c->V3())
        {
            m5c->Release();
            m5c = 0;
        }
        return true;
    }
    case 0x894671f6:
    case 0xe94671eb:
    case 0xe94671ec:
    case 0xe94671ed:
        if (m74)
            FUN_004ba8b0_004BA940();
        return true;
    }
    return false;
}
#pragma code_seg()
