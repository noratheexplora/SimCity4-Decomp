struct O_00574340 { virtual void v0(); virtual void v1(); virtual void v2(); };
struct S_00574340 { int x; void F005732F0(); };
struct N_00574340 { N_00574340 *next; O_00574340 *a; S_00574340 b; };
void FUN_0090cf63(void *p);
struct V_00574340 { N_00574340 **b, **e; unsigned size() const { return (unsigned)(e - b); } N_00574340 *&operator[](unsigned i) { return b[i]; } };
struct H_00574340 { char pad[4]; V_00574340 bk; char pad2[4]; int count; void F00574230(N_00574340 *n); void Erase(N_00574340 **pn); };
#pragma code_seg(".text$00574340")
void H_00574340::Erase(N_00574340 **pn)
{
  N_00574340 *p = *pn;
  if (p) {
    unsigned k = (unsigned)p->a % bk.size();
    N_00574340 *cur = bk[k];
    if (cur == p) {
      bk[k] = cur->next;
      cur->b.F005732F0();
      O_00574340 *t = cur->a;
      if (t) t->v2();
      FUN_0090cf63(cur);
      --count;
    } else {
      N_00574340 *next = cur->next;
      while (next) {
        if (next == p) {
          cur->next = next->next;
          F00574230(next);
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

