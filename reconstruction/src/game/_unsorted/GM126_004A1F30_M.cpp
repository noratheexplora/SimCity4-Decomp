struct G126P_004A1F30 {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual bool M3_004A1F30();
  virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();virtual void v20();virtual void v21();virtual void v22();virtual void v23();virtual void v24();virtual void v25();virtual void v26();virtual void v27();virtual void v28();virtual void v29();virtual void v30();virtual void v31();
  virtual bool M32_004A1F30(int a);
};
struct G126Q_004A1F30 {
  virtual void v0(); virtual void v1(); virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();
  virtual bool M20_004A1F30(G126P_004A1F30 *p, int a);
};
struct G126T_004A1F30 {
  char pad[0x14];
  G126Q_004A1F30 *q;
  bool Fn_004A1F30(G126P_004A1F30 *p);
  void F_004A1F00(G126P_004A1F30 *p, int x);
};
#pragma code_seg(".text$004A1F30")
bool G126T_004A1F30::Fn_004A1F30(G126P_004A1F30 *p)
{
    bool r = false;
    if (q) {
        if (p->M32_004A1F30(1)) r = true;
        else if (p->M3_004A1F30() && q->M20_004A1F30(p, 0)) {
            F_004A1F00(p, 1);
            r = true;
        }
    }
    return r;
}
#pragma code_seg()
