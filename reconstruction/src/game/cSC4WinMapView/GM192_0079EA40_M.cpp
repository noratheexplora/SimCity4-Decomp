struct G192W_0079EA40 {
  virtual void v0();
  virtual void v1();
  virtual void Rel();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void V6();
  virtual void V7(int i, unsigned c);
  virtual void V8(int a, int b);
};
struct G192Y_0079EA40 {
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
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual bool V37(int a, unsigned b, G192W_0079EA40 **out);
};
struct G192S_0079EA40 {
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
  virtual G192Y_0079EA40 *V11();
};
struct G192T_0079EA40 {
  char pad[8]; G192S_0079EA40 sub;
  void InitWindow();
};
#pragma code_seg(".text$0079EA40")
void G192T_0079EA40::InitWindow()
{
  G192W_0079EA40 *p = 0;
  G192Y_0079EA40 *w = sub.V11();
  if (p) { G192W_0079EA40 *t = p; p = 0; t->Rel(); }
  if (w->V37(0x4203, 0xCA318385, &p)) {
    p->V8(-1, 0);
    p->V6();
    p->V7(1, 0xff00);
    p->V7(2, 0x44cc22);
    p->V7(3, 0x1e911e);
    p->V7(4, 0x5b81d0);
    p->V7(5, 0x3d6eb8);
    p->V7(6, 0x3c42ad);
    p->V7(7, 0xd0d030);
    p->V7(8, 0xc6b733);
    p->V7(9, 0xbc9f37);
  }
  if (p) p->Rel();
}
#pragma code_seg()
