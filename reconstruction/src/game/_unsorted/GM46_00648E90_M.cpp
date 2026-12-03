struct G46M_00648E90_X { int v; void F(); };
struct G46M_00648E90_B { void Base(); };
struct G46M_00648E90 : G46M_00648E90_B {
  char pad[0x384 - sizeof(G46M_00648E90_B)];
  G46M_00648E90_X x384;
  G46M_00648E90_X x388;
  void Fn();
};
#pragma code_seg(".text$00648E90")
void G46M_00648E90::Fn() {
  x388.F();
  x384.F();
  Base();
}
#pragma code_seg()
