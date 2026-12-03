struct G107I_006904C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual int Idx(); };
struct G107E_006904C0 { float rate; char pad[0x6c]; long long amount; char pad2[8]; };
extern const float DAT_00ab08b8;
struct G107_006904C0 {
    char pad[0x18]; G107I_006904C0 *svc;
    char pad1[0x70 - 0x1c]; G107E_006904C0 e[1];
    int GetTaxIncome(unsigned i);
};
#pragma code_seg(".text$006904C0")
int G107_006904C0::GetTaxIncome(unsigned i) {
    int k = svc->Idx();
    float *t = *(float **)((char *)this + 0x814);
    return (int)((float)e[i].amount * t[k] * e[i].rate * DAT_00ab08b8);
}
#pragma code_seg()
