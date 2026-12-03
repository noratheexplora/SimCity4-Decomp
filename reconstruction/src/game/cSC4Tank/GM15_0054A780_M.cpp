extern const float DAT_00a9b7e0;
struct G15Msg { int a; int type; };
struct G15P {
  char p0[0x114]; unsigned f114; char p1[0x144-0x118]; int f144; char p2[0x178-0x148]; int f178; char p3[0x1ac-0x17c]; float f1ac;
  char p4[0x248-0x1b0]; float f248, f24c; int f250; float f254, f258, f25c, f260, f264; int f268;
};
struct G15T {
   virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual G15P *GetP();
  char pad[0x34c-4]; float f34c; int f350; int f354;
  bool Base(G15Msg *m); bool Enter(G15Msg *m);
};
#pragma code_seg(".text$0054A780")
bool G15T::Enter(G15Msg *m) {
  bool r = Base(m);
  if (m && m->type == 0x10) {
    G15P *p = GetP();
    if (p) {
      float t = DAT_00a9b7e0;
      p->f248 = 0; p->f24c = 0.4f; p->f250 = f350; p->f254 = 0; p->f258 = 6.2831855f;
      p->f25c = t - f34c;
      p->f260 = 30.0f; p->f264 = 100.0f; p->f268 = f354;
      p->f144 = 12; p->f178 = 0; p->f114 = 0xac0ece77; p->f1ac = 2000.0f;
    }
  }
  return r;
}
#pragma code_seg()
