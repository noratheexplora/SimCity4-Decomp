struct G18_00725A40 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void va(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); 
  virtual void vb(int);
  int pad[4];
  unsigned ref;
  unsigned Release();
};
#pragma code_seg(".text$00725A40")
unsigned G18_00725A40::Release()
{
  if (ref > 1) return --ref;
  va();
  vb(1);
  return 0;
}
#pragma code_seg()
