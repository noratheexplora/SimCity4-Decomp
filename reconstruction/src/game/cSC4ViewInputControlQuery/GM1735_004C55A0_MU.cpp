struct G162L_004C55A0_004C55A0;
struct G162L_004C55A0_004C55A0 {
  virtual void d0_004C55A0();
  virtual void AddRef();
  virtual void Release();
  virtual void d3_004C55A0();
  virtual void d4_004C55A0();
  virtual void d5_004C55A0();
  virtual void d6_004C55A0();
  virtual void d7_004C55A0();
  virtual void d8_004C55A0();
  virtual void d9_004C55A0();
  virtual void d10_004C55A0();
  virtual void d11_004C55A0();
  virtual void d12_004C55A0();
  virtual void d13_004C55A0();
  virtual void d14_004C55A0();
  virtual void d15();
  virtual void d16();
  virtual void d17_004C55A0();
  virtual void d18_004C55A0();
  virtual void d19_004C55A0();
  virtual void d20_004C55A0();
  virtual void d21_004C55A0();
  virtual void d22_004C55A0();
  virtual void d23_004C55A0();
  virtual void d24_004C55A0();
  virtual void d25_004C55A0();
  virtual void d26_004C55A0();
  virtual void d27_004C55A0();
  virtual void d28_004C55A0();
  virtual void d29_004C55A0();
  virtual void d30_004C55A0();
  virtual void d31_004C55A0();
  virtual void d32_004C55A0();
  virtual void d33_004C55A0();
  virtual void d34_004C55A0();
  virtual void d35_004C55A0();
  virtual void d36_004C55A0();
  virtual void d37_004C55A0();
  virtual void d38_004C55A0();
  virtual void d39_004C55A0();
  virtual void d40_004C55A0();
  virtual void d41_004C55A0();
  virtual void d42_004C55A0();
  virtual bool GetH();
  virtual void SetH(bool b);
};
struct G162M_004C55A0_004C55A0 {
  virtual void d0_004C55A0();
  virtual void d1_004C55A0();
  virtual void d2_004C55A0();
  virtual void d3_004C55A0();
  virtual void d4_004C55A0();
  virtual void d5_004C55A0();
  virtual void d6_004C55A0();
  virtual void d7_004C55A0();
  virtual void d8_004C55A0();
  virtual void d9_004C55A0();
  virtual void d10_004C55A0();
  virtual void d11_004C55A0();
  virtual void d12_004C55A0();
  virtual void d13_004C55A0();
  virtual G162L_004C55A0_004C55A0 *Find(void *o);
};
extern G162M_004C55A0_004C55A0 *DAT_00b43d08_004C55A0;
char __cdecl G162Set_009afe69_004C55A0(void *w, unsigned id, bool s);
bool __cdecl G162Get_009afebc_004C55A0(void *w, unsigned id);
#pragma code_seg(".text$004C55A0")
bool __cdecl G162F_004C55A0_004C55A0(void *w, unsigned id, bool set, void *occ)
{
    G162L_004C55A0_004C55A0 *l = DAT_00b43d08_004C55A0->Find(occ);
    if (l)
    {
        l->AddRef();
        if (set)
        {
            G162Set_009afe69_004C55A0(w, id, l->GetH());
            l->Release();
            return true;
        }
        else
        {
            l->SetH(G162Get_009afebc_004C55A0(w, id));
            l->Release();
            return true;
        }
    }
    return false;
}
#pragma code_seg()
