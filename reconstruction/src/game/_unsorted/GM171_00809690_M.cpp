struct G171_N_00809690 { G171_N_00809690 *next; int pk; unsigned key; };
struct G171_I_00809690 { G171_N_00809690 *cur; };
void G171_Del_00809690(void *p);
struct G171_B_00809690 {
  G171_N_00809690 **b, **e;
  unsigned size() const { return (unsigned)(e - b); }
  G171_N_00809690 *&operator[](unsigned i) { return b[i]; }
};
struct G171_H_00809690 {
  int pad; G171_B_00809690 bk; int pad2; unsigned n;
  void Erase(const G171_I_00809690 &it);
};
#pragma code_seg(".text$00809690")
void G171_H_00809690::Erase(const G171_I_00809690 &it)
{
  G171_N_00809690 *p = it.cur;
  if (p) {
    unsigned k = p->key % bk.size();
    G171_N_00809690 *cur = bk[k];
    if (cur == p) {
      bk[k] = cur->next;
      G171_Del_00809690(cur);
      --n;
    } else {
      G171_N_00809690 *next = cur->next;
      while (next) {
        if (next == p) {
          cur->next = next->next;
          G171_Del_00809690(next);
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
