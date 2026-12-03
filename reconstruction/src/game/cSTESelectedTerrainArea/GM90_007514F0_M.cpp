struct G90V_007514F0 { void SetMode(int m); };
struct G90T_007514F0 { char pad[0x9c]; int a; char pad2[0x10]; int b;
  void F750FC0(G90V_007514F0 *v); void F750CF0(G90V_007514F0 *v);
  bool Update(G90V_007514F0 *v); };
#pragma code_seg(".text$007514F0")
bool G90T_007514F0::Update(G90V_007514F0 *v)
{
    if (a || b) {
        int old = *(int *)((char *)v + 0xbc);
        v->SetMode(4);
        F750FC0(v);
        F750CF0(v);
        v->SetMode(old);
    }
    return true;
}
#pragma code_seg()
