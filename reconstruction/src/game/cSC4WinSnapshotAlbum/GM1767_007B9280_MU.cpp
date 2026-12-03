#include <string>
void __cdecl FUN_00917bcb_007B9280(int id, char *a, char *b, char *c, char *d);
extern const char *DAT_00b0dbec_007B9280;
struct Tmp_7B9_007B9280 { int x; std::string s; int y; Tmp_7B9_007B9280(const char *p) : s(p) {} };
struct A1_007B9280 { int pad; int id; };
struct S2_007B9280 { int pad; std::string v; };
struct X7B2_007B9280 { void F(A1_007B9280 *a, S2_007B9280 *s); };
#pragma code_seg(".text$007B9280")
void X7B2_007B9280::F(A1_007B9280 *a, S2_007B9280 *s)
{
    char b1[260], b2[260], b3[260], b4[260];
    FUN_00917bcb_007B9280(a->id, b1, b3, b2, b4);
    s->v = Tmp_7B9_007B9280(b1).s;
    s->v += b3;
    s->v += b2;
    s->v += DAT_00b0dbec_007B9280;
}
#pragma code_seg()
