struct G118_R_004C5750 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G118_S_004C5750 { char c[0x4c]; void D932afe(); };
struct G118_P_004C5750 { G118_R_004C5750 *p; ~G118_P_004C5750() { if (p) p->Release(); } };
struct G118_C_004C5750 {
    char pad[0x44];
    G118_P_004C5750 a44, a48, a4c;
    G118_S_004C5750 s50;
    G118_P_004C5750 a9c;
    void Base5fafc0();
    void F();
};
#pragma code_seg(".text$004C5750")
void G118_C_004C5750::F()
{ a9c.~G118_P_004C5750(); s50.D932afe(); a4c.~G118_P_004C5750(); a48.~G118_P_004C5750(); a44.~G118_P_004C5750(); Base5fafc0(); }
#pragma code_seg()
