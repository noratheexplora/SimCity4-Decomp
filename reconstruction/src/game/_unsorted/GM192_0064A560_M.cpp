struct G192R_0064A560 {
  virtual void v0();
  virtual void v1();
  virtual void Rel();
};
struct G192Q_0064A560 {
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
  virtual void V21(void *p, int a, int b);
};
struct G192G_0064A560 {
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
  virtual G192Q_0064A560 *V34();
};
struct G192Sb_0064A560 {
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
  virtual void V15(unsigned id, int a);
};
struct G192E_0064A560 { virtual void v0(); virtual void v1(); virtual void Rel(); G192R_0064A560 sub; };
struct G192N_0064A560 { G192N_0064A560 *next, *prev; G192E_0064A560 *e; };
struct G192L_0064A560 { G192R_0064A560 *ref; G192N_0064A560 *head; char b8, b9; };
void __cdecl G192Fr_0090CF63(void *p);
extern G192G_0064A560 *DAT_00b43cec;
struct G192T_0064A560 {
  char pad0[8]; G192Sb_0064A560 sub;
  char pad1[0xd0-0xc]; char fd0;
  void Remove(G192L_0064A560 *l, bool f);
};
#pragma code_seg(".text$0064A560")
void G192T_0064A560::Remove(G192L_0064A560 *l, bool f)
{
  if (l->ref) { l->ref->Rel(); l->ref = 0; }
  G192N_0064A560 *h = l->head;
  G192N_0064A560 *n = h->next;
  G192Q_0064A560 *q = DAT_00b43cec->V34();
  for (; n != h; n = n->next) {
    G192E_0064A560 *e = n->e;
    q->V21(e ? &e->sub : 0, 1, 0);
    e->Rel();
  }
  G192N_0064A560 *p = l->head->next;
  while (p != l->head) {
    G192N_0064A560 *t = p;
    p = p->next;
    G192Fr_0090CF63(t);
  }
  l->head->next = l->head;
  l->head->prev = l->head;
  l->b8 = 0;
  if (l->b9 != 0 && f == 0) { sub.V15(0x99ef1145, 0); }
  fd0 = 1;
}
#pragma code_seg()
