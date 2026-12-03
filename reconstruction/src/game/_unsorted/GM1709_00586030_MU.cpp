// 00586030: height = max(terrain + level - 50, h) through a const-ref max helper.
template<class T> inline const T& Max_586030_00586030(const T& a, const T& b) { return a < b ? b : a; }
struct I586030_00586030 { virtual void f0_00586030(); virtual void f1(); virtual void f2(); virtual void f3_00586030();
  virtual void f4_00586030(); virtual void f5_00586030(); virtual void f6_00586030(); virtual void f7(); virtual void f8_00586030();
  virtual void f9_00586030(); virtual void f10(); virtual void f11_00586030(); virtual void f12_00586030(); virtual void f13_00586030();
  virtual float H(int x, int z) = 0; };
struct G586030_00586030 {
  char pad[0xc]; I586030_00586030* src; float level; float** grid; char pad2[0x10]; int w;
  float F(float u, int x, int z);
};
#pragma code_seg(".text$00586030")
float G586030_00586030::F(float u, int x, int z)
{
    float h = src->H(x, z);
    float t = (*grid)[w * z + x];
    if (h < level) {
        float m = t + level - 50.0f;
        return Max_586030_00586030(m, h);
    }
    return t + h;
}
#pragma code_seg()
