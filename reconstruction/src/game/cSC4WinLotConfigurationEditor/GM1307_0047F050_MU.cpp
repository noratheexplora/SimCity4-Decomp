//@@block 0047F050
#include <string>
struct G1307B1_0047F050_0047F050 { int a, b, c, d; };
struct G1307B2_0047F050_0047F050 { int d2; std::string s; int x; };
struct G1307S_0047F050_0047F050 : G1307B1_0047F050_0047F050, G1307B2_0047F050_0047F050 {
  int e, f;
  G1307S_0047F050_0047F050 &Set(G1307S_0047F050_0047F050 *o);
};
#pragma code_seg(".text$0047F050")
G1307S_0047F050_0047F050 &G1307S_0047F050_0047F050::Set(G1307S_0047F050_0047F050 *o)
{
  a = o->a; b = o->b; c = o->c; d = o->d;
  G1307B2_0047F050_0047F050 *q = o;
  std::string *p = q ? &q->s : 0;
  if (p != &s) s = *p;
  e = o->e; f = o->f;
  return *this;
}
#pragma code_seg()








