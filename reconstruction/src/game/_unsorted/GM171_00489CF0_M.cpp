struct G171_N_00489CF0 { G171_N_00489CF0 *next; unsigned key; int val; };
struct G171_I_00489CF0 { G171_N_00489CF0 *cur; };
void G171_Del_00489CF0(void *p);
struct G171_B_00489CF0 {
  G171_N_00489CF0 **b, **e;
  unsigned size() const { return (unsigned)(e - b); }
  G171_N_00489CF0 *&operator[](unsigned i) { return b[i]; }
};
struct G171_H_00489CF0 {
  int pad; G171_B_00489CF0 bk; int pad2; unsigned n;
  void Erase(const G171_I_00489CF0 &it);
};
#pragma code_seg(".text$00489CF0")
void G171_H_00489CF0::Erase(const G171_I_00489CF0 &it)
{
  G171_N_00489CF0 *p = it.cur;
  if (p) {
    unsigned k = p->key % bk.size();
    G171_N_00489CF0 *cur = bk[k];
    if (cur == p) {
      bk[k] = cur->next;
      G171_Del_00489CF0(cur);
      --n;
    } else {
      G171_N_00489CF0 *next = cur->next;
      while (next) {
        if (next == p) {
          cur->next = next->next;
          G171_Del_00489CF0(next);
          --n;
          break;
        }
        cur = next;
        next = cur->next;
      }
    }
  }
}
#pragma code_seg()
