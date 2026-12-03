struct G230R_O_0057BF10 {
  virtual void G230R_O_0();
  virtual void AddRef();
  virtual void Release();
  virtual void G230R_O_3();
  virtual void G230R_O_4();
  virtual void M14(unsigned v);
  virtual void G230R_O_6();
  virtual void G230R_O_7();
  virtual void G230R_O_8();
  virtual void G230R_O_9();
  virtual void G230R_O_10();
  virtual void M2c(int v);
  virtual void G230R_O_12();
  virtual void G230R_O_13();
  virtual void G230R_O_14();
  virtual void G230R_O_15();
  virtual void M40(int v);
  virtual void G230R_O_17();
  virtual void G230R_O_18();
  virtual void G230R_O_19();
  virtual void G230R_O_20();
  virtual void G230R_O_21();
  virtual void G230R_O_22();
  virtual void G230R_O_23();
  virtual void G230R_O_24();
  virtual void G230R_O_25();
  virtual void G230R_O_26();
  virtual void G230R_O_27();
  virtual void G230R_O_28();
  virtual void G230R_O_29();
  virtual void G230R_O_30();
  virtual void G230R_O_31();
  virtual void G230R_O_32();
  virtual void M84(void* o);
};
struct G230R_L_0057BF10 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void M10(G230R_O_0057BF10 *o, int x); };
struct G230R_M_0057BF10 { G230R_O_0057BF10 *Ctor_009134D6(); };
void *__cdecl G230R_New_009133DA(unsigned n);
extern G230R_L_0057BF10 *DAT_00b43ccc;
struct G230R_T_0057BF10 { unsigned GetT_00890198(); };
struct G230R_D_0057BF10 {
    void Fn_0057A720();
    void Fn_0057A0D0();
    void Fn_0057BEA0();
};
struct G230R_S_0057BF10 {
    char pad[0x28]; G230R_T_0057BF10 t; char pad1[0x78 - 0x29];
    int f78;
    char pad2[0xc0 - 0x7c];
    unsigned fc0;
    char pad3[4];
    int fc8, fcc;
    char pad4[0xd8 - 0xd0];
    int* fd8;
    void Update_0057BF10();
};
#pragma code_seg(".text$0057BF10")
void G230R_S_0057BF10::Update_0057BF10()
{
    G230R_D_0057BF10* d = (G230R_D_0057BF10*)((char*)this - 8);
    d->Fn_0057A720();
    d->Fn_0057A0D0();
    if (*fd8 != (int)fd8) {
        unsigned now = t.GetT_00890198();
        if (fc0 == 0) fc0 = now;
        if (now >= fc0) {
            d->Fn_0057BEA0();
            fc0 = fc0 + f78;
        }
    }
    if (fcc != 0 || fc8 != 0) {
        void *m = G230R_New_009133DA(0x2c);
        G230R_O_0057BF10 *o = m ? ((G230R_M_0057BF10 *)m)->Ctor_009134D6() : 0;
        o->AddRef();
        o->M14(0x49d15b73);
        o->M84(d);
        o->M2c(fc8);
        o->M40(fcc);
        DAT_00b43ccc->M10(o, 0);
        o->Release();
        fcc = 0;
        fc8 = 0;
    }
}
#pragma code_seg()
