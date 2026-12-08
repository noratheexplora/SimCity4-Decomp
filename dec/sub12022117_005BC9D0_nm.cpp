#include <vector>
struct F4_gm1289d { float v; F4_gm1289d() {} F4_gm1289d(const F4_gm1289d &o) : v(o.v) {} };
extern F4_gm1289d g_B22E48;
struct I_gm1289d { virtual void f0() = 0; };
struct cRZRefCount_gm1289d { cRZRefCount_gm1289d(); virtual ~cRZRefCount_gm1289d(); int rc; };
struct Z_gm1289d { void *p; Z_gm1289d() : p(0) {} };
struct O_gm1289d : I_gm1289d, cRZRefCount_gm1289d {
  std::vector<int> v0c;
  int i18;
  std::vector<int> v1c;
  std::vector<int> v28;
  Z_gm1289d z34, z38;
  float f3c;
  F4_gm1289d f40, f44;
  int i48, i4c;
  O_gm1289d();
  void SetBoth(F4_gm1289d v) { f40 = v; f44 = v; i48 = 0; i4c = 0; }
  void SetA(F4_gm1289d v) { F4_gm1289d t(v); f40 = t; f44 = t; i48 = 0; i4c = 0; }
  void SetR(const F4_gm1289d &v) { F4_gm1289d t(v); f40 = t; f44 = t; i48 = 0; i4c = 0; }
  void SetR2(const F4_gm1289d &v) { F4_gm1289d t = v; f40 = v; f44 = t; i48 = 0; i4c = 0; }
  void SetR8(const F4_gm1289d &v) { F4_gm1289d t = v; f40 = v; f44 = t; }
  void SetR9(const F4_gm1289d &v) { F4_gm1289d t = v; f44 = t; f40 = v; }
  void Clr() { i48 = 0; i4c = 0; }
  void SetR10(const F4_gm1289d &v) { F4_gm1289d t = v; f40 = v; f44 = t; Clr(); }
  void f0();
};
#pragma code_seg(".text$005BC9D0")
O_gm1289d::O_gm1289d()
{
  i18 = 1;
  f3c = 16.0f;
  SetR8(g_B22E48); i48 = 0; i4c = 0;
}
#pragma code_seg()
// submitted: exp-d; model claude-opus-5-5
// improves: 005BC9D0
