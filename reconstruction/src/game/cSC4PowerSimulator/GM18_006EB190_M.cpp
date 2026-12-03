struct G18_006EB190 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void va(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); 
  virtual void vb(int);
  int pad[3];
  int ref;
  int Release();
};
#pragma code_seg(".text$006EB190")
int G18_006EB190::Release()
{
  if (ref > 1) return --ref;
  va();
  vb(1);
  return 0;
}
#pragma code_seg()
