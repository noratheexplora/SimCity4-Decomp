struct S_004B2DE0 { int x; void F005650A0(); };
struct N_004B2DE0 { N_004B2DE0 *next; unsigned key; char pad[0x5c - 8]; void *p; char pad2[8]; S_004B2DE0 s; };
void FUN_0090cf63(void *p);
struct V_004B2DE0 { N_004B2DE0 **b, **e; unsigned size() const { return (unsigned)(e - b); } N_004B2DE0 *&operator[](unsigned i) { return b[i]; } };
struct H_004B2DE0 { char pad[4]; V_004B2DE0 bk; char pad2[4]; int count; void F004B2610(N_004B2DE0 *n); void Erase(N_004B2DE0 **pn); };
#pragma code_seg(".text$004B2DE0")
void H_004B2DE0::Erase(N_004B2DE0 **pn)
{
  N_004B2DE0 *p = *pn;
  if (p) {
    unsigned k = p->key % bk.size();
    N_004B2DE0 *cur = bk[k];
    if (cur == p) {
      bk[k] = cur->next;
      cur->s.F005650A0();
      if (cur->p) FUN_0090cf63(cur->p);
      FUN_0090cf63(cur);
      --count;
    } else {
      N_004B2DE0 *next = cur->next;
      while (next) {
        if (next == p) {
          cur->next = next->next;
          F004B2610(next);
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

