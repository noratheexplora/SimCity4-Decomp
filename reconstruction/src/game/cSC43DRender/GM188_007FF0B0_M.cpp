struct G188P_007FF0B0 { int x, y; };
struct G188S_007FF0B0 { int a0, a1; G188P_007FF0B0 p8; int f10; char f14; char p[3]; int f18, f1c; G188P_007FF0B0 p20; char pad[0x17c-0x28]; int cnt;
  void Fn(); };
#pragma code_seg(".text$007FF0B0")
void G188S_007FF0B0::Fn()
{
  f18 = 0; f1c = 0; p20.x = p8.x; p20.y = p8.y; f14 = 0; cnt++;
}
#pragma code_seg()
