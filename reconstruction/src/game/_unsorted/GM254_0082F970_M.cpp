struct I_0082F970 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual int Query(int k, int a, int b); };
struct T_0082F970 {
    char pad[0x28];
    I_0082F970* f28;
    void A_0082CAE0(int a, int b);
    void B_0082EBA0(int a, int b);
    void F(int a, int b);
};
#pragma code_seg(".text$0082F970")
void T_0082F970::F(int a, int b)
{
    switch (f28->Query(0, a, b)) {
    case 0: return;
    case 1: B_0082EBA0(a, b); return;
    case 2: A_0082CAE0(a, b); return;
    }
}
#pragma code_seg()
