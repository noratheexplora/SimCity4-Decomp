struct G174_A0_005F5E20 { virtual void a0(); };
struct G174_A1_005F5E20 { virtual void a1(); };
struct G174_A2_005F5E20 { virtual void a2(); };
struct G174_MS_005F5E20 { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5();
    virtual void Unreg(G174_A2_005F5E20* o, unsigned id); };
struct G174_Tx_005F5E20 { void Rel_008090E0(); };
struct G174_Vec_005F5E20 { G174_Tx_005F5E20 **b, **e; void Erase_00527180(G174_Tx_005F5E20** f, G174_Tx_005F5E20** l); };
struct G174_Atm_005F5E20 { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5();
    virtual void Unreg(G174_A2_005F5E20* o, unsigned id); };
G174_Atm_005F5E20* G174ATM_00602600();
extern G174_MS_005F5E20* DAT_00b43ccc;
struct G174_A3_005F5E20 {
    virtual void a3();
    virtual void a4();
    virtual bool Is();
    virtual void a6(); virtual void a7();
    virtual bool Chk();
    char pad0[0xa0 - 4];
    bool flag;
    char pad1[0x540 - 0xa1];
    G174_Tx_005F5E20* tex[10];
    G174_Vec_005F5E20 vec;
    bool F();
    void Base_005EE160();
};
#pragma code_seg(".text$005F5E20")
bool G174_A3_005F5E20::F()
{
    if (Chk()) {
        char* p = (char*)this - 0xc;
        DAT_00b43ccc->Unreg(p ? (G174_A2_005F5E20*)((char*)this - 4) : 0, 0xa6b79602);
        DAT_00b43ccc->Unreg(p ? (G174_A2_005F5E20*)((char*)this - 4) : 0, 0x6cdb65b);
        for (int i = 0; i < 10; i++) {
            G174_Tx_005F5E20* t = tex[i];
            if (t) { tex[i] = 0; t->Rel_008090E0(); }
        }
        vec.Erase_00527180(vec.b, vec.e);
        if (flag) G174ATM_00602600()->Unreg(p ? (G174_A2_005F5E20*)((char*)this - 4) : 0, 0x80);
        Base_005EE160();
    }
    return true;
}
#pragma code_seg()
