//@@block 00510F10
struct Sy_00510F10_00510F10 { int x; void *p; void F008EBA60(); };
struct N_00510F10_00510F10 { N_00510F10_00510F10 *next; unsigned key; Sy_00510F10_00510F10 s; };
void FUN_0090cf63_00510F10_00510F10(void *p);
struct V_00510F10_00510F10 { N_00510F10_00510F10 **b, **e; unsigned size() const { return (unsigned)(e - b); } N_00510F10_00510F10 *&operator[](unsigned i) { return b[i]; } };
struct H_00510F10_00510F10 { char pad[4]; V_00510F10_00510F10 bk; char pad2[4]; int count; void F00510450_00510F10_00510F10(N_00510F10_00510F10 *n); void Erase(N_00510F10_00510F10 **pn); };
#pragma code_seg(".text$00510F10")
void H_00510F10_00510F10::Erase(N_00510F10_00510F10 **pn)
{
  N_00510F10_00510F10 *p = *pn;
  if (p) {
    unsigned n = bk.size();
    unsigned k = p->key % n;
    N_00510F10_00510F10 *cur = bk[k];
    if (cur == p) {
      bk[k] = cur->next;
      Sy_00510F10_00510F10 *s = &cur->s;
      s->F008EBA60();
      if (s->p) FUN_0090cf63_00510F10_00510F10(s->p);
      FUN_0090cf63_00510F10_00510F10(cur);
      --count;
    } else {
      N_00510F10_00510F10 *next = cur->next;
      while (next) {
        if (next == p) {
          cur->next = next->next;
          F00510450_00510F10_00510F10(next);
          --count;
          break;
        }
        cur = next;
        next = cur->next;
      }
    }
  }
}
#pragma code_seg()





