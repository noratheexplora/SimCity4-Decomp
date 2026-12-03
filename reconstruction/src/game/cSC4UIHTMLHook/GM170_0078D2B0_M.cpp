struct G170P_Buf_0078D2B0 { char *data; void Fn442e90(int n, int z); };
struct G170P_Obj_0078D2B0 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual int Read(unsigned id, void *buf, int *len); virtual void v29(); virtual void v30(); virtual void v31(); virtual bool Open(unsigned id, G170P_Obj_0078D2B0 **out); };
struct G170P_H_0078D2B0 {
  char pad[0xc]; G170P_Obj_0078D2B0 *src;
  bool F0078D2B0(unsigned id, G170P_Buf_0078D2B0 *s);
};
#pragma code_seg(".text$0078D2B0")
bool G170P_H_0078D2B0::F0078D2B0(unsigned id, G170P_Buf_0078D2B0 *s)
{
  bool ok = false;
  G170P_Obj_0078D2B0 *o = 0;
  if (src->Open(id, &o)) {
    int n = 0;
    n = o->Read(id, 0, &n);
    if (n != -1) {
      s->Fn442e90(n, 0);
      o->Read(id, s->data, &n);
      ok = true;
    }
    o->Release();
  }
  return ok;
}
#pragma code_seg()
