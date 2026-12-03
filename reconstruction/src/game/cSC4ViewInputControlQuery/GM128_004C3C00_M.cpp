struct G128U_004C3C00 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void Set(int a); };
struct G128W_004C3C00 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual bool Q(int a, unsigned iid, void **out);
};
struct G128P_004C3C00 { G128W_004C3C00 *w; int a; int c; };
#pragma code_seg(".text$004C3C00")
bool __cdecl G128F_004C3C00(G128P_004C3C00 p)
{
    bool r = false;
    if (p.w && p.w->Q(p.a, 0x212cdc1f, (void **)&p.w)) {
        ((G128U_004C3C00 *)p.w)->Set(p.c);
        ((G128U_004C3C00 *)p.w)->Release();
        r = true;
    }
    return r;
}
#pragma code_seg()
