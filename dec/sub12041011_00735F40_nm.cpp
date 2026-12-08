//@@block 00735F40
extern float g859_b4b3c8;
extern float g859_b0d4e4[3];
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Vec4f_859 { float x, y, z, w; __forceinline Vec4f_859() { x = g859_b4b3c8; y = g859_b4b3c8; z = g859_b4b3c8; w = g859_b4b3c8; } };
struct Vec4w_859 { W_prmw<float> x, y, z, w; __forceinline Vec4w_859() { x = g859_b4b3c8; y = g859_b4b3c8; z = g859_b4b3c8; w = g859_b4b3c8; } };
struct Mat4f_859 { Vec4f_859 r[4]; __forceinline Mat4f_859() {} };
struct Mat4fI_859 {
  Vec4w_859 r[4];
  __forceinline Mat4fI_859() {
    r[1].x = 0.0f; r[2].x = 0.0f; r[3].x = 0.0f;
    r[0].x = 1.0f; r[0].y = 0.0f; r[1].y = 1.0f; r[2].y = 0.0f; r[3].y = 0.0f;
    r[0].z = 0.0f; r[1].z = 0.0f; r[2].z = 1.0f; r[3].z = 0.0f;
    r[0].w = 0.0f; r[1].w = 0.0f; r[2].w = 0.0f; r[3].w = 1.0f;
  }
};
struct S735_859 {
  int f0; W_prmw<unsigned> f4; unsigned char f8; char p9; short fa; char pc[0x10];
  Mat4fI_859 m;
  Mat4f_859 n;
  float f9c;
  float va[3];
  int fac, fb0;
  S735_859();
};
#pragma code_seg(".text$00735F40")
S735_859::S735_859() : f4(0), f8(0), fa(0)
{
    f9c = m.r[0].x;
    va[0] = g859_b0d4e4[0];
    va[1] = g859_b0d4e4[1];
    va[2] = g859_b0d4e4[2];
    fac = 0;
    fb0 = 0;
    f4 |= 1;
}
#pragma code_seg()
// submitted: wave27-c; model claude-opus-5-5
// improves: 00735F40
