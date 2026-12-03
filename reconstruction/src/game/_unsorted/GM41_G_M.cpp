struct G41P { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();  virtual bool v9(); };
struct G41R { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();  virtual int v27(); };
struct G41T { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();  virtual void v4(); virtual void v5(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26();  virtual void v28(int a);  };
struct G41U { void M_007f66a0(int*, int*); };
extern G41P *DAT_00B43DDC; extern G41R *DAT_00B43D5C; extern G41U *DAT_00B43DD8;
struct G41V { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();void M(); };
#pragma code_seg(".text$004E2AB0")
bool G41_004E2AB0() { return !DAT_00B43DDC->v9(); }
#pragma code_seg(".text$004E2C70")
bool G41_004E2C70() { return DAT_00B43D5C->v27() == 1; }
#pragma code_seg(".text$004E2B60")
bool G41_004E2B60() { int a, b; DAT_00B43DD8->M_007f66a0(&a, &b); return a == 1; }
#pragma code_seg()
