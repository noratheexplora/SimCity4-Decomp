struct G128N_004A2E10 { G128N_004A2E10 *next; unsigned key; };
struct G128V_004A2E10 {
  G128N_004A2E10 **b; G128N_004A2E10 **e;
  unsigned size() const { return e - b; }
  G128N_004A2E10 *Find(unsigned k) {
    G128N_004A2E10 *x = b[k % size()];
    G128N_004A2E10 *y = x;
    while (y && y->key != k) y = y->next;
    x = y;
    return x;
  }
};
extern G128N_004A2E10 **DAT_00b21778;
extern G128N_004A2E10 **DAT_00b2177c;
extern G128N_004A2E10 **DAT_00b21764;
extern G128N_004A2E10 **DAT_00b21768;
struct G128P_004A2E10 { bool Valid(unsigned k); };
#pragma code_seg(".text$004A2E10")
bool G128P_004A2E10::Valid(unsigned k)
{
    G128N_004A2E10 *x = DAT_00b21778[k % (unsigned)(DAT_00b2177c - DAT_00b21778)];
    G128N_004A2E10 *y = x;
    while (y && y->key != k) y = y->next;
    x = y;
    if (x) { y = x; return y != 0; }
    x = DAT_00b21764[k % (unsigned)(DAT_00b21768 - DAT_00b21764)];
    y = x;
    while (y && y->key != k) y = y->next;
    x = y;
    return x != 0;
}
#pragma code_seg()
