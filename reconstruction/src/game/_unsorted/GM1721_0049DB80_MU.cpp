struct G44T_0049DB80 { int pad[3]; int x; };
struct G44U_0049DB80 { virtual void v(); virtual void v1_0049DB80(); virtual void v2_0049DB80(); virtual void v3(); virtual void v4(); virtual void v5_0049DB80(); virtual void v6_0049DB80(); virtual void v7_0049DB80(); virtual void v8_0049DB80(); virtual void v9_0049DB80(); virtual void v10_0049DB80(); virtual void v11_0049DB80(); virtual void v12_0049DB80(); virtual void v13_0049DB80(); virtual void v14_0049DB80(); virtual void v15_0049DB80(); virtual void v16_0049DB80(); virtual void v17_0049DB80(); virtual void v18_0049DB80(); virtual void v19_0049DB80(); virtual void v20_0049DB80(); virtual void v21_0049DB80(); virtual bool v22_0049DB80(G44T_0049DB80* t); char pad[0x30]; G44T_0049DB80* t; bool F(int a); G44T_0049DB80 *GetT() const { return t; } G44T_0049DB80 *&RefT_0049DB80() { return t; } };
#pragma code_seg(".text$0049DB80")
bool G44U_0049DB80::F(int a) { t->x = a; return v22_0049DB80(t); }
#pragma code_seg()
