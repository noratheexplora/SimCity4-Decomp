struct G39Q_007c7310 { int pad[8]; int v; };
struct G39T_007c7310 { void M007f9f50(void *, void *); };
struct G39P_007c7310 { char p0[0x65]; char f65; char p1[0x0a]; char b70[8]; char b78[0x91]; char f109; char p2[0xa]; G39T_007c7310 *t; int pq; G39Q_007c7310 *q; char p3[0x40]; char f160; char p4[0x13]; char f174;
  void M007c6d80(); void F(int x); };
#pragma code_seg(".text$007C7310")
void G39P_007c7310::F(int x) {
  q->v = x;
  if (!f109) { G39T_007c7310 *tt = t; f109 = 1; f65 = 0; tt->M007f9f50(b70, b78); f160 = 0; f174 = 0; M007c6d80(); }
}
#pragma code_seg()
