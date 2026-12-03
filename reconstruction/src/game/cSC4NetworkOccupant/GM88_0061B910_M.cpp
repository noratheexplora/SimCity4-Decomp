inline void *operator new(unsigned, void *p) { return p; }
struct X88_0061B910 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void V5(unsigned id); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void V33(int v); X88_0061B910(); };
struct S88_0061B910 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void V4(X88_0061B910 *x, int z); };
extern S88_0061B910 *DAT_00b43ccc;
void *__cdecl N88_009133DA(unsigned n);
struct C88_0061B910 {
  virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9();
  virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19();
  virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28(); virtual void c29();
  virtual void c30(); virtual void c31(); virtual void c32(); virtual void c33(); virtual void c34(); virtual void c35(); virtual void c36(); virtual void c37(); virtual void c38(); virtual void c39();
  virtual void c40(); virtual void c41(); virtual void c42(); virtual void c43(); virtual void c44(); virtual void c45(); virtual void c46(); virtual void c47(); virtual int Col(); virtual void c49(); virtual void c50(); virtual void c51(); virtual void c52(); virtual void c53(); virtual void c54(); virtual void c55(); virtual void c56(); virtual void c57(); virtual void c58(); virtual void c59();
  virtual void c60(); virtual void c61(); virtual bool Lit();
  char pad[0x138]; unsigned fl;
  void SetLit(bool v); };
#pragma code_seg(".text$0061B910")
void C88_0061B910::SetLit(bool v)
{
    if (Lit()) {
        if (v != (bool)((fl >> 29) & 1)) {
            fl ^= 0x20000000;
            X88_0061B910 *p = (X88_0061B910 *)N88_009133DA(0x2c);
            X88_0061B910 *n;
            if (p) n = new (p) X88_0061B910(); else n = 0;
            n->AddRef();
            n->V5(0x9d8e0b6);
            n->V33(Col());
            DAT_00b43ccc->V4(n, 0);
            n->Release();
        }
    }
}
#pragma code_seg()
