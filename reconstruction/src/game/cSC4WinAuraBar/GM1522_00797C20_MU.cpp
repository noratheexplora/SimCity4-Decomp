//@@block 00797C20
#define D4_00797C20(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
#define D16_00797C20(p) D4_00797C20(p##1) D4_00797C20(p##2) D4_00797C20(p##3) D4_00797C20(p##4)
#define D32_00797C20(p) D16_00797C20(p##1) D16_00797C20(p##2)
struct B797C20_00797C20 {
  D32_00797C20(a) D32_00797C20(b) D16_00797C20(c) D4_00797C20(d) D4_00797C20(e) D4_00797C20(f)
  virtual void V92();
};
struct S797C20_00797C20 {
  int a, b;
  double val;
  void F(double v);
};
#pragma code_seg(".text$00797C20")
void S797C20_00797C20::F(double v)
{
    if (v < 0.0)
        v = 0.0;
    else if (v > 1.0)
        v = 1.0;
    val = v;
    ((B797C20_00797C20 *)((char *)this - 0xe0))->V92();
}
#pragma code_seg()




