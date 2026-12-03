struct G46B_00751780 { bool M(int a, int b, int c); };
struct G46B_007526A0 { bool M(int a, int b, int c); };
struct G46B_00751910 { bool M(int a, int b, int c); };
struct G46B_00751A70 { bool M(int a, int b, int c, int d, int e, int f); };
struct G46B_00752680 { char pad[0x60]; G46B_00751780 *p; bool M(int a, int b, int c); };
struct G46B_007526E0 { char pad[0x60]; G46B_00751A70 *p; bool M(int a, int b, int c, int d, int e, int f); };
#pragma code_seg(".text$00752680")
bool G46B_00752680::M(int a, int b, int c) {
  if (p) return p->M(a, b, c);
  return false;
}
#pragma code_seg()
