template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#include <math.h>

struct G13F_b { void Notify(int, int); };
extern char DAT_00b21d34;
struct G13K { char pad[0xa2c]; G13F_b *f; void SetMaxCSI(unsigned char); };
#pragma code_seg(".text$00524BF0")
void G13K::SetMaxCSI(unsigned char c) { DAT_00b21d34 = c; if (f) f->Notify(4, c); }

struct G13VL : Fill<144> { virtual void s144(int, int, int, int, int) = 0; };
struct G13L { char pad[0x4c]; int h; void GZOnKeyUp(int, int); };
struct G13LL : G13VL { char pad[0x4c - 4]; int h; void GZOnKeyUp(int, int); };
#pragma code_seg(".text$00682120")
void G13LL::GZOnKeyUp(int a, int b) { s144(h, 6, a, b, 0); }

struct G13M { bool Base(int, int *); void Hdl(); bool DoWinProcMessage(int, int *); };
#pragma code_seg(".text$00778450")
bool G13M::DoWinProcMessage(int a, int *p) { if (*p == 0x9b1552d8) { Hdl(); return true; } return Base(a, p); }

extern const double DAT_00aba6b8;
struct G13N { char pad[0xf0]; float z; char pad2[0x14]; int v; int GetVirtualZoom(); };
#pragma code_seg(".text$007CBC40")
int G13N::GetVirtualZoom() { if (z > DAT_00aba6b8) return v + 1; return v; }

struct G13VO : Fill<42> { virtual void s42(int, int) = 0; };
struct G13O : G13VO { void SetCostIndicator(int); };
#pragma code_seg(".text$007F0FF0")
void G13O::SetCostIndicator(int a) { s42(a, a); }

#pragma code_seg(".text$005D76A0")
float G13_Len2D(float *a, float *b) { float dx = b[0] - a[0]; float dy = b[1] - a[1]; return (float)sqrt(dx * dx + dy * dy); }
#pragma code_seg()
