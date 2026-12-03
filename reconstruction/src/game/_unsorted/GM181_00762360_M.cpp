struct G181_00762360_R_00762360 { float a, b, c, d; bool Inter(const G181_00762360_R_00762360* x, const G181_00762360_R_00762360* y); };
struct G181_00762360_N_00762360 { G181_00762360_N_00762360* next; char pad[0x1c]; G181_00762360_R_00762360 r; };
struct G181_00762360_L_00762360 { G181_00762360_N_00762360* head; };
struct G181_00762360 {
  char pad[0x4c];
  G181_00762360_N_00762360* list;
  bool M(const G181_00762360_R_00762360* q);
};
#pragma code_seg(".text$00762360")
bool G181_00762360::M(const G181_00762360_R_00762360* q)
{
  G181_00762360_N_00762360* end = list;
  for (G181_00762360_N_00762360* n = end->next; n != end; n = n->next) {
    G181_00762360_R_00762360 tmp;
    if (tmp.Inter(q, &n->r))
      return true;
  }
  return false;
}
#pragma code_seg()
