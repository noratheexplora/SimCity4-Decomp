struct G230G_Sub_00495360 {
  virtual void G230G_Sub_0();
  virtual void AddRef();
  virtual void Release();
  virtual int GetC();
  virtual void G230G_Sub_4();
  virtual void G230G_Sub_5();
  virtual void G230G_Sub_6();
  virtual void G230G_Sub_7();
  virtual void M20(bool b);
};
struct G230G_Occ_00495360 {
  virtual void G230G_Occ_0();
  virtual void G230G_Occ_1();
  virtual void G230G_Occ_2();
  virtual void G230G_Occ_3();
  virtual void G230G_Occ_4();
  virtual void G230G_Occ_5();
  virtual void G230G_Occ_6();
  virtual unsigned GetId();
  virtual void G230G_Occ_8();
  virtual void G230G_Occ_9();
  virtual void G230G_Occ_10();
  virtual void G230G_Occ_11();
  virtual void G230G_Occ_12();
  virtual void G230G_Occ_13();
  virtual void G230G_Occ_14();
  virtual void G230G_Occ_15();
  virtual void G230G_Occ_16();
  virtual void G230G_Occ_17();
  virtual void G230G_Occ_18();
  virtual G230G_Sub_00495360* GetSub();
  virtual void G230G_Occ_20();
  virtual void G230G_Occ_21();
  virtual void G230G_Occ_22();
  virtual void G230G_Occ_23();
  virtual void G230G_Occ_24();
  virtual void G230G_Occ_25();
  virtual void G230G_Occ_26();
  virtual void G230G_Occ_27();
  virtual void G230G_Occ_28();
  virtual void M74(int x);
  virtual void G230G_Occ_30();
  virtual void M7c(int x);
};
struct G230G_Q_00495360 { virtual void q0(); virtual void q1(); virtual void q2(); virtual bool Test(G230G_Occ_00495360* o); };
struct G230G_R_00495360 { virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3(); virtual bool Test(unsigned id); };
struct G230G_W_00495360 { void Fn_00446890(G230G_Occ_00495360* o, bool b); };
struct G230G_Maker_00495360 {
    char pad[0x20]; unsigned f20, f24; char pad2[0x50 - 0x28]; char f50; char pad3[7];
    G230G_Q_00495360* q58; char pad4[4]; G230G_R_00495360* r60; char pad5[0x74 - 0x64]; G230G_W_00495360* w74;
    bool Fn_00495360(G230G_Occ_00495360* o);
    void Fn_00492440(G230G_Occ_00495360* o, unsigned id, bool b);
    void Fn_00494390(G230G_Occ_00495360* o, unsigned a, unsigned b, unsigned id, int z);
};
#pragma code_seg(".text$00495360")
bool G230G_Maker_00495360::Fn_00495360(G230G_Occ_00495360* o)
{
    bool b = q58->Test(o);
    if (b) o->M74(2); else o->M7c(2);
    unsigned id = o->GetId();
    if (!f50 && r60->Test(id)) Fn_00492440(o, id, b);
    G230G_Sub_00495360* s = o->GetSub();
    if (s) {
        s->AddRef();
        if (b && s->GetC() == 0) Fn_00494390(o, f20, f24, id, 0);
        s->M20(b);
    }
    w74->Fn_00446890(o, b);
    if (s) s->Release();
    return true;
}
#pragma code_seg()
