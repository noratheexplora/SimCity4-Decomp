struct G133_006A3DD0Obj_006A3DD0 {
  virtual void d0_006A3DD0();
  virtual void d1_006A3DD0();
  virtual void d2_006A3DD0();
  virtual void d3_006A3DD0();
  virtual void d4_006A3DD0();
  virtual void d5_006A3DD0();
  virtual void d6_006A3DD0();
  virtual void d7_006A3DD0();
  virtual float Get();
};
struct G133_006A3DD0Map_006A3DD0 { G133_006A3DD0Obj_006A3DD0 **Find_00497a00(int *k); };
struct G133_006A3DD0T_006A3DD0 { float Add005f4250(float f); };
struct G133_006A3DD0Self_006A3DD0 { char pad[0x50]; G133_006A3DD0Map_006A3DD0 m; char pad2[0xb0-0x50-sizeof(G133_006A3DD0Map_006A3DD0)]; G133_006A3DD0T_006A3DD0 *t; float GetNeutralTaxRate(); };
#pragma code_seg(".text$006A3DD0")
float G133_006A3DD0Self_006A3DD0::GetNeutralTaxRate()
{
    int k = 0x1001;
    float b = (*m.Find_00497a00(&k))->Get();
    k = 0x3001;
    float a = (*m.Find_00497a00(&k))->Get();
    k = 0x4001;
    float a_ip11 = ((*m.Find_00497a00(&k))->Get()) + b + a;
    return t->Add005f4250(a_ip11);
}
#pragma code_seg()
