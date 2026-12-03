typedef void (*G231Cb_0051C4C0)();
void CB_005FB850(); void CB_005FC020();
struct G231X_0051C4C0 {
  virtual void v0(); virtual void v1(); virtual void Release(); virtual void S3(int a); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void S30(); virtual void S31(double d); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void S45(int v); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void S68(G231Cb_0051C4C0 cb, int v); };
struct G231Svc_0051C4C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Get(unsigned a, unsigned b, G231X_0051C4C0 **o); };
G231Svc_0051C4C0 *FUN_0090ddf1();
extern int DAT_00b09a4c, DAT_00b09a48, DAT_00b09a50, DAT_00b09a54, DAT_00b09a58, DAT_00b09a5c, DAT_00b09a60;
struct G231_0051C4C0 {
  char pad[0x18]; G231X_0051C4C0 *p;
  bool Init();
};
#pragma code_seg(".text$0051C4C0")
bool G231_0051C4C0::Init()
{
  if (!p) {
    G231Svc_0051C4C0 *s = FUN_0090ddf1();
    if (p) { G231X_0051C4C0 *t = p; p = 0; t->Release(); }
    s->Get(0xea10c4a2, 0xea10c4a2, &p);
    p->S3(0x7e);
  }
  p->S68(CB_005FB850, DAT_00b09a4c);
  p->S68(CB_005FC020, DAT_00b09a48);
  p->S31(1.0);
  p->S45(DAT_00b09a50);
  p->S31(1.0);
  p->S45(DAT_00b09a54);
  p->S31(1.0);
  p->S45(DAT_00b09a58);
  p->S30();
  p->S45(DAT_00b09a5c);
  p->S30();
  p->S45(DAT_00b09a60);
  return true;
}
#pragma code_seg()
