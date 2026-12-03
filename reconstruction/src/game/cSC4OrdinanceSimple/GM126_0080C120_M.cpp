struct G126I_0080C120 { virtual void v0(); virtual void AddRef_0080C120(); virtual void Rel_0080C120(); };
extern G126I_0080C120 *DAT_00b43da0;
extern G126I_0080C120 *DAT_00b43d28;
struct G126P_0080C120 {
  G126I_0080C120 *p;
  void Set(G126I_0080C120 *n) {
    G126I_0080C120 *o = p;
    if (n != o) {
        if (n) n->AddRef_0080C120();
        p = n;
        if (o) o->Rel_0080C120();
    }
  }
};
struct G126T_0080C120 {
  char pad[0xa0];
  G126P_0080C120 a0;
  G126P_0080C120 a4;
  void Fn_0080C120();
  void Tail_0080C9B0();
};
#pragma code_seg(".text$0080C120")
void G126T_0080C120::Fn_0080C120()
{
    a4.Set(DAT_00b43da0);
    a0.Set(DAT_00b43d28);
    Tail_0080C9B0();
}
#pragma code_seg()
