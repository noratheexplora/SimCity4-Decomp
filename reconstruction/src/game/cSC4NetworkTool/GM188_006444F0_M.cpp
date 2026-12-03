struct G188M_006444F0 { bool Get(int id, float *out); };
struct G188T_006444F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual float Ht(int id); };
struct G188S_006444F0 { char pad[0x44]; G188T_006444F0 *t; char pad2[0x124 - 0x48]; G188M_006444F0 m;
  float Ht(int id); };
#pragma code_seg(".text$006444F0")
float G188S_006444F0::Ht(int id){ float out; if (m.Get(id, &out)) return out; return t->Ht(id); }
#pragma code_seg()
