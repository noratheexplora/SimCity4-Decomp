#include <math.h>
extern const float kC81228;
struct G11J { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G11D1 { int pad; G11J* p; void Unload(); };
int __stdcall G11inet(const char*);
struct G11D2 { static bool IsNumeric(const char* s); };
struct G11D3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Del(int);
 unsigned rc; void Shut(); unsigned FinalRelease(); };
struct G11D4 { char p[0x108]; float dx, dy; void SetDrift(float x, float y); };
void __cdecl G11a(int, unsigned, int);
void __cdecl G11b(int, unsigned, int);
struct G11D5 { char p[0x18c]; int h; char q[0x1f4-0x190]; int st; void Sub(int); void Obliterated(); };
#pragma code_seg(".text$006026B0")
void G11D1::Unload() { if (p) { G11J* q = p; p = 0; q->Rel(); } }
#pragma code_seg(".text$0081E720")
bool G11D2::IsNumeric(const char* s) { return G11inet(s) != -1; }
#pragma code_seg(".text$006BB8C0")
unsigned G11D3::FinalRelease() { if (rc > 1) return --rc; Shut(); Del(1); return 0; }
#pragma code_seg(".text$007A9980")
void G11D4::SetDrift(float x, float y) { float k = kC81228 / (float)sqrt(x*x+y*y); dx = x * k; dy = y * k; }
#pragma code_seg(".text$007E97A0")
void G11D5::Obliterated() { G11a(h, 0x4988bc6a, 0); if (st == 4) Sub(4); G11b(h, 0x2988bc85, 0); }
#pragma code_seg()
