#include <math.h>
struct G93V_00424B80 { float x, y, z; };
struct G93O_00424B80 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void Pos(G93V_00424B80 *p); };
struct G93Sim_00424B80 {
  char pad[0xd0]; float x; char p2[4]; float z;
  int Dist(G93O_00424B80 *o);
};
#pragma code_seg(".text$00424B80")
int G93Sim_00424B80::Dist(G93O_00424B80 *o)
{
  G93V_00424B80 p;
  o->Pos(&p);
  float dx = x - p.x, dz = z - p.z;
  return (int)sqrt(dx * dx + dz * dz);
}
#pragma code_seg()
