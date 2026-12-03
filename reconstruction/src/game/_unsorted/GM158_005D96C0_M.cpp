struct G158O_005D96C0 {
  virtual bool Rd(int a, int *out);
  virtual void v1();
  virtual void Release();
};
struct G158S_005D96C0 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual bool Get(G158O_005D96C0 **o, int k);
};
#pragma code_seg(".text$005D96C0")
bool __cdecl G158F_005D96C0(G158S_005D96C0 *s, int a, int *out, int k)
{
    if (!out) return false;
    *out = 0;
    G158O_005D96C0 *o = 0;
    if (s->Get(&o, k)) {
        if (o) {
            if (!o->Rd(a, out)) {
                if (o) o->Release();
                return false;
            }
            if (o) o->Release();
        }
        return true;
    }
    if (o) o->Release();
    return false;
}
#pragma code_seg()
