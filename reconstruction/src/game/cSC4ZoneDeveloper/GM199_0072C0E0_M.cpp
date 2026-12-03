struct G199N_0072C0E0 { int c0; G199N_0072C0E0 *parent, *left, *right; };
struct G199I_0072C0E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Do5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void Do9(); };
struct G199M_0072C0E0 {
  G199N_0072C0E0 *head; unsigned count;
  void Erase_0072ABE0(G199N_0072C0E0 *n);
  void clear() {
    if (count != 0) {
      Erase_0072ABE0(head->parent);
      head->left = head;
      head->parent = 0;
      head->right = head;
      count = 0;
    }
  }
};
struct G199Z_0072C0E0 {
  char pad[0x38]; G199I_0072C0E0 *f38; char pad2[0xc]; G199I_0072C0E0 *f48, *f4c;
  char pad3[0x88]; G199M_0072C0E0 m0d8; int pad4; G199M_0072C0E0 m0e4;
  void ClearHighlight();
};
#pragma code_seg(".text$0072C0E0")
void G199Z_0072C0E0::ClearHighlight()
{
  m0d8.clear();
  m0e4.clear();
  if (f48) f48->Do5();
  if (f4c) f4c->Do5();
  if (f38) f38->Do9();
}
#pragma code_seg()
