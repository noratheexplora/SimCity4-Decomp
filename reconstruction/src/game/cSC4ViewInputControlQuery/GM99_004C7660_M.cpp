struct G99f_R_004C7660 { int lo, hi; };
struct G99d_Svc_004C7660 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual unsigned long long Get(int x); };
extern G99d_Svc_004C7660 *DAT_00b43d98;
bool __cdecl G99Tail_004C6D50(int a, int b, int c, int d);
#pragma code_seg(".text$004C7660")
bool __cdecl G99e_004C7660(int a, int b, bool set, int c) {
  if (set) {
    unsigned long long r = DAT_00b43d98->Get(c);
    return G99Tail_004C6D50(a, b, (int)r, (int)(r >> 32));
  }
  return true;
}
#pragma code_seg()
