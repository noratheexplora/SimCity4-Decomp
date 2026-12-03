struct G99d_Svc_004C73D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual int Get(int x); };
extern G99d_Svc_004C73D0 *DAT_00b43d98;
bool __cdecl G99Tail_004C6BF0(int a, int b, int c);
#pragma code_seg(".text$004C73D0")
bool __cdecl G99e_004C73D0(int a, int b, bool set, int c) {
  if (set) {
    int r = DAT_00b43d98->Get(c);
    return G99Tail_004C6BF0(a, b, r);
  }
  return true;
}
#pragma code_seg()
