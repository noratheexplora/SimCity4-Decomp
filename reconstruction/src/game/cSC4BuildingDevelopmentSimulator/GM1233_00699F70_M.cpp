//@@block 00699F70
void FUN_0090cf63(void *p);
extern char PTR_FUN_00a80810[];
struct SxB { void *p; ~SxB() { if (p) FUN_0090cf63(p); } };
struct Sx { char *vt; SxB b; ~Sx() { vt = PTR_FUN_00a80810; } };
struct N { N *next; unsigned key; Sx s; };
struct V { N **b, **e; unsigned size() const { return (unsigned)(e - b); } N *&operator[](unsigned i) { return b[i]; } };
struct H { char pad[4]; V bk; char pad2[4]; int count; void F0047EA10(N *n); void Erase(N **pn); };
#pragma code_seg(".text$00699F70")
void H::Erase(N **pn)
{
  N *p = *pn;
  if (p) {
    unsigned k = p->key % bk.size();
    N *cur = bk[k];
    if (cur == p) {
      bk[k] = cur->next;
      cur->s.Sx::~Sx();
      FUN_0090cf63(cur);
      --count;
    } else {
      N *next = cur->next;
      while (next) {
        if (next == p) {
          cur->next = next->next;
          F0047EA10(next);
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









