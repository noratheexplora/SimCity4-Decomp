struct G319O_004ECF90 {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void Set3(int id, int a, int b);
  virtual int Get(int id, int a);
};
struct G319P_004ECF90 {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void Set(int id, int v);
};
#pragma code_seg(".text$004ECF90")
bool __stdcall F_004ECF90(G319O_004ECF90 *src, G319O_004ECF90 *dst)
{
    dst->Set3(0x1c, 0, 1);
    ((G319P_004ECF90 *)dst)->Set(0x1d, src->Get(0x1d, 1));
    ((G319P_004ECF90 *)dst)->Set(0x13, src->Get(0x13, 1));
    ((G319P_004ECF90 *)dst)->Set(0x19, src->Get(0x19, 1));
    ((G319P_004ECF90 *)dst)->Set(0x1a, src->Get(0x1a, 1));
    ((G319P_004ECF90 *)dst)->Set(0x1b, src->Get(0x1b, 1));
    ((G319P_004ECF90 *)dst)->Set(0x23, src->Get(0x23, 1));
    ((G319P_004ECF90 *)dst)->Set(0x24, src->Get(0x24, 1));
    ((G319P_004ECF90 *)dst)->Set(0x25, src->Get(0x25, 1));
    ((G319P_004ECF90 *)dst)->Set(0x26, src->Get(0x26, 1));
    ((G319P_004ECF90 *)dst)->Set(0x33, src->Get(0x33, 1));
    ((G319P_004ECF90 *)dst)->Set(0x1e, src->Get(0x1e, 1));
    ((G319P_004ECF90 *)dst)->Set(0x1f, src->Get(0x1f, 1));
    return true;
}
#pragma code_seg()
