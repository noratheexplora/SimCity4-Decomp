struct G18VB { int x; };
struct G18Sub { void M(G18VB *); };
struct G18B0 { char p[0x20]; };
struct G18D : G18B0, virtual G18VB { char pad[0x78]; G18Sub sub; void Prelight(); };
#pragma code_seg(".text$00614350")
void G18D::Prelight()
{
  sub.M(this);
}
#pragma code_seg()
