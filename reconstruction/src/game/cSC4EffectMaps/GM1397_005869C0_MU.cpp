//@@block 005869C0
struct G230N_M_005869C0 {
  virtual void G230N_M_0_005869C0();
  virtual void AddRef();
  virtual void Release();
  virtual void G230N_M_3_005869C0();
  virtual void G230N_M_4_005869C0();
  virtual void G230N_M_5_005869C0();
  virtual void V18();
  virtual int V1c();
  virtual int V20();
  virtual void G230N_M_9_005869C0();
  virtual void G230N_M_10_005869C0();
  virtual void G230N_M_11_005869C0();
  virtual void G230N_M_12_005869C0();
  virtual void G230N_M_13_005869C0();
  virtual void G230N_M_14_005869C0();
  virtual void G230N_M_15_005869C0();
  virtual void G230N_M_16_005869C0();
  virtual void G230N_M_17_005869C0();
  virtual void G230N_M_18_005869C0();
  virtual void G230N_M_19_005869C0();
  virtual void G230N_M_20_005869C0();
  virtual void G230N_M_21_005869C0();
  virtual void G230N_M_22_005869C0();
  virtual void G230N_M_23_005869C0();
  virtual void G230N_M_24_005869C0();
  virtual void G230N_M_25_005869C0();
  virtual void G230N_M_26_005869C0();
  virtual void G230N_M_27_005869C0();
  virtual void G230N_M_28_005869C0();
  virtual float V74();
};
extern G230N_M_005869C0* DAT_00b43cf8_005869C0;
unsigned __cdecl G230N_F9eef04_005869C0();
struct G230N_Z_005869C0 { int a, b, c; };
struct G230N_Vec_005869C0 { float *b, *e, *c; void Resize_00464130(unsigned n, const float &v); };
struct G230N_Arr_005869C0 { G230N_Vec_005869C0* b; G230N_Vec_005869C0* e; G230N_Vec_005869C0* c; void Resize_00464340(unsigned n, const G230N_Z_005869C0* v);
    bool empty() const { return b == e; } };
struct G230N_X_005869C0 {
    char pad[0xc]; G230N_M_005869C0* mgr; float f10; G230N_Arr_005869C0 arr;
    int f20, f24, f28, f2c; unsigned f30; float f34; int f38, f3c, f40, f44;
    bool Init_005869C0();
};
#pragma code_seg(".text$005869C0")
bool G230N_X_005869C0::Init_005869C0()
{
    if (arr.empty())
    {
        G230N_M_005869C0* old = mgr;
        union { G230N_M_005869C0* p; unsigned u; int i; } l;
        l.p = DAT_00b43cf8_005869C0;
        G230N_M_005869C0* c_40 = DAT_00b43cf8_005869C0;
        if (c_40 != old)
        {
            if (c_40 != 0)
            {
                c_40->AddRef();
            }
            mgr = l.p;
            if (old != 0)
            {
                old->Release();
            }
        }
        f10 = mgr->V74();
        f20 = mgr->V1c();
        f24 = mgr->V20();
        mgr->V18();
        l.u = G230N_F9eef04_005869C0();
        f30 = l.u;
        f28 = f20 + 1;
        f2c = f24 + 1;
        f34 = 1.0f / (float)l.u;
        f40 = f28 - 1;
        f38 = 0;
        f3c = 0;
        f44 = f2c - 1;
        G230N_Z_005869C0 z;
        z.a = 0;
        z.b = 0;
        z.c = 0;
        arr.Resize_00464340(1, &z);
        arr.b->Resize_00464130(f2c * f28, 0.0f);
    }
    return true;
}
#pragma code_seg()







