struct G171_Q_004C5280 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual bool V30(void *s, int *a, int *b); };
struct G171_R_004C5280 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64(); virtual void a65(); virtual void a66(); virtual void a67(); virtual void a68(); virtual void a69(); virtual void a70(); virtual void a71(); virtual void a72(); virtual void a73(); virtual void a74(); virtual void a75(); virtual void a76(); virtual G171_Q_004C5280 *V134(); };
struct G171_P_004C5280 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void *V18(int a, int b, int c); };
extern G171_P_004C5280 *DAT_00b43d08;
extern G171_R_004C5280 *DAT_00b43cec;
float G171_Get_004C3B10(int a, int b);
bool G171_Set_004C3CA0(int a, int b, float c);
#pragma code_seg(".text$004C5280")
bool G171_Q5280_004C5280(int a1, int a2, char c, int a4, int a5)
{
  if (c) {
    int x, y;
    void *s = DAT_00b43d08->V18(a4, a5, 0);
    *(float*)&c = 0.0f;
    if (s) {
      if (DAT_00b43cec->V134()->V30(s, &x, &y))
        *(float*)&c = G171_Get_004C3B10(x, y);
    }
    return G171_Set_004C3CA0(a1, a2, *(float*)&c);
  }
  return true;
}
#pragma code_seg()
