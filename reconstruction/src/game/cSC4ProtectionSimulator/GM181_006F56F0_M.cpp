struct P181_006F56F0_B_006F56F0 { int x; };
struct P181_006F56F0_O1_006F56F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void Set(P181_006F56F0_B_006F56F0* b); };
struct P181_006F56F0_O2_006F56F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void Set2(int* b); };
struct P181_006F56F0_O3_006F56F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void Set3(void* b); };
struct P181_006F56F0_R_006F56F0 { virtual void v0(); virtual void v1(); virtual void Rel(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void Unsub(void* s, unsigned id); };
struct P181_006F56F0_RO4_006F56F0 { virtual void v0(); virtual void v1(); virtual void Rel(); virtual void v3(); virtual void v4(); };
struct P181_006F56F0_RO_006F56F0 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct P181_006F56F0_K_006F56F0 { virtual void v0(); };
struct P181_006F56F0_C_006F56F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual P181_006F56F0_O2_006F56F0* G34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual P181_006F56F0_O1_006F56F0* G39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual P181_006F56F0_O3_006F56F0* G50(); };
extern P181_006F56F0_C_006F56F0* DAT_00b43cec;
struct G181_006F56F0 {
  virtual void v0();
  P181_006F56F0_B_006F56F0 b4;
  char pad[0x54];
  P181_006F56F0_RO_006F56F0* f5c;
  P181_006F56F0_RO_006F56F0* f60;
  P181_006F56F0_RO_006F56F0* f64;
  P181_006F56F0_R_006F56F0* f68;
  P181_006F56F0_RO_006F56F0* f6c;
  P181_006F56F0_RO_006F56F0* f70;
  P181_006F56F0_RO_006F56F0* f74;
  P181_006F56F0_RO4_006F56F0* f78;
  P181_006F56F0_RO4_006F56F0* f7c;
  int x80;
  bool M();
};

#pragma code_seg(".text$006F56F0")
bool G181_006F56F0::M()
{
  P181_006F56F0_B_006F56F0* pb = this ? &b4 : 0;
  DAT_00b43cec->G39()->Set(pb);
  DAT_00b43cec->G34()->Set2(&x80);
  if (f68 != 0) {
    f68->Unsub(this, 0x99ef1142);
    f68->Unsub(this, 0x99ef1143);
    f68->Unsub(this, 0xc8dac052);
    f68->Unsub(this, 0x8dac3e7);
    f68->Unsub(this, 0xe94671eb);
    f68->Unsub(this, 0xe94671ec);
    f68->Unsub(this, 0xe94671ed);
    f68->Unsub(this, 0x894671f6);
    f68->Unsub(this, 0xc53d10aa);
    f68->Rel();
    f68 = 0;
  }
  P181_006F56F0_O3_006F56F0* o = DAT_00b43cec->G50();
  if (o != 0) o->Set3(this);
  if (f78 != 0) { f78->v4(); f78->Rel(); f78 = 0; }
  if (f7c != 0) { f7c->v4(); f7c->Rel(); f7c = 0; }
  if (f70 != 0) { f70->Rel(); f70 = 0; }
  if (f6c != 0) { f6c->Rel(); f6c = 0; }
  if (f64 != 0) { f64->Rel(); f64 = 0; }
  return true;
}
#pragma code_seg()
