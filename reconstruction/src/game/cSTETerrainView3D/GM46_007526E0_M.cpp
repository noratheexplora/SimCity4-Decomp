struct G46C_00751A70 { bool M(int a, int b, int c, int d, int e, int f, int g); };
struct G46C_007526E0 { char pad[0x60]; G46C_00751A70 *p; bool M(int a, int b, int c, int d, int e, int f, int g); };
#pragma code_seg(".text$007526E0")
bool G46C_007526E0::M(int a, int b, int c, int d, int e, int f, int g) {
  if (p) return p->M(a, b, c, d, e, f, g);
  return false;
}
#pragma code_seg()
