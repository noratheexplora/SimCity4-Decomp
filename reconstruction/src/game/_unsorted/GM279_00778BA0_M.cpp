#include <string>
struct G279B1_00778BA0 { int a, b, c; };
struct G279B2_00778BA0 { int d; std::string s; };
struct G279S_00778BA0 : G279B1_00778BA0, G279B2_00778BA0 {
  G279S_00778BA0 &Set(G279S_00778BA0 *o);
};
#pragma code_seg(".text$00778BA0")
G279S_00778BA0 &G279S_00778BA0::Set(G279S_00778BA0 *o)
{
  a = o->a; b = o->b; c = o->c;
  G279B2_00778BA0 *q = o;
  std::string *p = q ? &q->s : 0;
  if (p != &s) s = *p;
  return *this;
}
#pragma code_seg()
