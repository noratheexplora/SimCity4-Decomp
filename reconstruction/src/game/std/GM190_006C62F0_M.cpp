struct G190_O_006C62F0;
struct G190_O_006C62F0 {
  virtual void v0();
  virtual void v1();
  virtual void Rel();
  virtual void v3();
  virtual void Op();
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
  virtual bool Chk(int);
};
struct G190_P_006C62F0 {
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
  virtual void Act(G190_O_006C62F0*,int,int);
};
struct G190_N_006C62F0 { G190_N_006C62F0* next; G190_N_006C62F0* prev; G190_O_006C62F0* obj; };
struct G190_H_006C62F0 { G190_N_006C62F0* head; };
struct G190_S_006C62F0 {
    char pad[0x28];
    G190_P_006C62F0* p28;
    void F(G190_H_006C62F0* h);
};
#pragma code_seg(".text$006C62F0")
void G190_S_006C62F0::F(G190_H_006C62F0* h)
{
    G190_N_006C62F0* hd = h->head;
    for (G190_N_006C62F0* n = hd->next; n != hd; n = n->next) {
        G190_O_006C62F0* o = n->obj;
        if (o->Chk(1)) p28->Act(o, 0, 0);
        o->Op();
        o->Rel();
    }
}
#pragma code_seg()
