//@@block 0048CC90
template<class B, int N> struct G166W_Idx_0048CC90_0048CC90 {};
template<class B, int N> struct G166W_Fill_0048CC90_0048CC90 : G166W_Fill_0048CC90_0048CC90<B, N-1> { virtual void f(G166W_Idx_0048CC90_0048CC90<B, N>) = 0; };
template<class B> struct G166W_Fill_0048CC90_0048CC90<B, 0> : B {};
struct G166W_Z_0048CC90_0048CC90 {};
struct G166W_Rel_0048CC90_0048CC90 { virtual void a0_0048CC90(); virtual void a1_0048CC90(); virtual void Release(); };
struct G166W_V_0048CC90_0048CC90 : G166W_Fill_0048CC90_0048CC90<G166W_Z_0048CC90_0048CC90, 0x34/4> { virtual void V34(); };
struct G166W_W0_0048CC90_0048CC90 { virtual void a0_0048CC90(); virtual void a1_0048CC90(); virtual void a2(); virtual void a3_0048CC90(); virtual void a4_0048CC90(); virtual void V14();
    virtual void a6_0048CC90(); virtual void V1c(); virtual void V20(int x); virtual void a9_0048CC90(); virtual void a10_0048CC90(); virtual void *V2c();
    int x; char f68; };
struct G166W_Obj_0048CC90_0048CC90 {
    int vt;
    char flag;
    char pad[0x14 - 5];
    int mode;
    G166W_Rel_0048CC90_0048CC90 *p18, *p1c, *p20;
    G166W_V_0048CC90_0048CC90 *p24;
    char pad2[0x29 - 0x28];
    char f29;
    char pad3[0x60 - 0x2a];
    char w[8];
    char f68;
    char w2[0x8c - 9];
    G166W_Rel_0048CC90_0048CC90 *pec;
    void Reset_0048CC30_0048CC90();
    bool Shutdown();
};
#pragma code_seg(".text$0048CC90")
bool G166W_Obj_0048CC90_0048CC90::Shutdown()
{
    if (flag != 0)
    {
        flag = 0;
        if (((G166W_W0_0048CC90_0048CC90 *)w)->V2c())
        {
            f68 = 1;
            if (mode == 2)
            {
                ((G166W_W0_0048CC90_0048CC90 *)w)->V14();
                ((G166W_W0_0048CC90_0048CC90 *)w)->V1c();
                mode = 1;
            }
            ((G166W_W0_0048CC90_0048CC90 *)w)->V20(2000000);
        }
        if (f29 != 0)
        {
            if (p24 != 0)
            {
                p24->V34();
            }
            f29 = 0;
        }
        Reset_0048CC30_0048CC90();
        if (p1c != 0)
        {
            p1c->Release();
            p1c = 0;
        }
        if (p20 != 0)
        {
            p20->Release();
            p20 = 0;
        }
        if (p24 != 0)
        {
            ((G166W_Rel_0048CC90_0048CC90 *)p24)->Release();
            p24 = 0;
        }
        if (pec != 0)
        {
            pec->Release();
            pec = 0;
        }
        if (p18 != 0)
        {
            p18->Release();
            p18 = 0;
        }
    }
    return true;
}
#pragma code_seg()
