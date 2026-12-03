#include <stdlib.h>
struct G157P_0048EAE0 { int x, y; };
struct G157T_0048EAE0 { void Fn_0048CB40(void *a, G157P_0048EAE0 *b); };
struct G157L_0048EAE0 {
  char pad[0x8c];
  char r8c[16];
  G157P_0048EAE0 cur;
  int padx;
  G157P_0048EAE0 last;
  char pad2[8];
  unsigned char active;
  char pad4[3];
  G157T_0048EAE0 *tgt;
  void Refocus();
};
#pragma code_seg(".text$0048EAE0")
void G157L_0048EAE0::Refocus()
{
  if (active) {
    int dy = abs(cur.y - last.y);
    int dx = abs(cur.x - last.x);
    if ((unsigned)(dy + dx) > 4) {
      tgt->Fn_0048CB40(r8c, &cur);
      last = cur;
    }
  }
}
#pragma code_seg()
