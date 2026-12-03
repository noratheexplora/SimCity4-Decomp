#define D4(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
struct O623BB0_00623BB0 {
  D4(a) D4(b) D4(c)
  virtual float V12(float x);
};
struct S623BB0_00623BB0 {
  char pad[0x44];
  O623BB0_00623BB0 *o;
  char pad2[0x2c8 - 0x48];
  float thr;
  unsigned F(char *a);
};
#pragma code_seg(".text$00623BB0")
unsigned S623BB0_00623BB0::F(char *a) {
  unsigned r = 0;
  float *p = (float *)(a + 0xa8);
  int n = 4;
  do {
    float d = p[-0x14] - o->V12(*p);
    if (d > 0.01f) {
      unsigned l = (d < thr) ? 1 : 2;
      if ((int)l > (int)r) r = l;
    }
    p++;
  } while (--n);
  return r;
}
#pragma code_seg()
