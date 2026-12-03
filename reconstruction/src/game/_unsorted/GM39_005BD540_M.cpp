struct G39M_005bd540 { int a; int b; };
struct G39L_005bd540 { char pad[0xc]; G39M_005bd540 m; };
struct G39P_005bd540 { char pad[0xc]; G39L_005bd540 *l; bool f10; bool f11; char p2[2]; int a, b, c; void F(int x); };
#pragma code_seg(".text$005BD540")
void G39P_005bd540::F(int x) {
  G39M_005bd540 *m = &l->m;
  if (m->a != m->b) {
    f10 = true;
    if (x == 0 || f11) { a = 0; b = 0; c = 0; }
    f11 = false;
  } else f10 = false;
}
#pragma code_seg()
