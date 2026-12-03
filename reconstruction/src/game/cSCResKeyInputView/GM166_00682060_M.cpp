template<class B_00682060, int N> struct G166O_Idx_00682060 {};
template<class B_00682060, int N> struct G166O_Fill_00682060 : G166O_Fill_00682060<B_00682060, N-1> { virtual void f(G166O_Idx_00682060<B_00682060, N>) = 0; };
template<class B_00682060> struct G166O_Fill_00682060<B_00682060, 0> : B_00682060 {};
struct G166O_Z_00682060 {};
struct G166O_L0_00682060 : G166O_Fill_00682060<G166O_Z_00682060, 0x118/4> {};
struct G166O_L1_00682060 : G166O_L0_00682060 { virtual void V118(); };
struct G166O_L2_00682060 : G166O_Fill_00682060<G166O_L1_00682060, 15> {};
struct G166O_M1_00682060 { virtual void a0(); virtual void a1(); virtual void Release(); virtual void a3(); virtual void V10(); };
struct G166O_X_00682060 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void V14(); };
struct G166O_M3_00682060 { virtual void a0(); virtual void a1(); virtual void Release(); virtual G166O_X_00682060 *Get(); };
struct G166O_Obj_00682060 : G166O_L2_00682060 {
    virtual void V158(int x);
    char pad[0x10c - 4];
    G166O_M1_00682060 *m1, *m2;
    G166O_M3_00682060 *m3;
    void Base_0099D2FE();
    void Shutdown();
};
#pragma code_seg(".text$00682060")
void G166O_Obj_00682060::Shutdown()
{
    V118();
    V158(0);
    if (m1) { m1->V10(); m1->Release(); m1 = 0; }
    if (m2) { m2->V10(); m2->Release(); m2 = 0; }
    if (m3) { m3->Get()->V14(); m3->Release(); m3 = 0; }
    Base_0099D2FE();
}
#pragma code_seg()
