struct G99F_006C5C00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
 virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
 virtual void Get(int *out);
 virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
 virtual void Check(int *in);
 void IsLotDeveloped(G99F_006C5C00 *o); };
#pragma code_seg(".text$006C5C00")
void G99F_006C5C00::IsLotDeveloped(G99F_006C5C00 *o) { int t[4]; o->Get(t); Check(t); }
#pragma code_seg()
