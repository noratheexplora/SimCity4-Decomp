struct G158O_006F8570 {
  virtual void v0();
  virtual void AddRef();
  virtual void Release();
  virtual void v3();
  virtual void v4();
  virtual void M14(int);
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
  virtual void M40(int);
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void M54(int);
};
struct G158L_006F8570 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void M10(G158O_006F8570 *o, int x); };
struct G158M_006F8570 { G158O_006F8570 *Ctor_009134D6(); };
void *__cdecl G158New_009133DA(unsigned n);
extern G158L_006F8570 *DAT_00b43ccc;
struct G158D_006F8570 { char pad[0x44]; bool on; int z; char pad2[0x10]; int v; };
#pragma code_seg(".text$006F8570")
bool __stdcall G158F_006F8570(G158D_006F8570 *d, int arg)
{
    if (d->on) {
    d->on = false;
    d->z = 0;
    void *m = G158New_009133DA(0x2c);
    G158O_006F8570 *o = m ? ((G158M_006F8570 *)m)->Ctor_009134D6() : 0;
    o->AddRef();
    o->M14(d->v);
    G158L_006F8570 *l = DAT_00b43ccc;
    o->M40(0);
    o->M54(arg);
    l->M10(o, 0);
    o->Release();
    return true;
    }
    return false;
}
#pragma code_seg()
