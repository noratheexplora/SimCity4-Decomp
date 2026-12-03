struct Tx_004B62A0 { int a, b, c; void FUN_004089b0(int p, int q, int r, void *s); };
struct Obj_004B62A0 { unsigned vp; Tx_004B62A0 s; unsigned r; };
struct Loc_004B62A0 { unsigned vp; int *p; int b, c, d; };
int *FUN_004b6090(Loc_004B62A0 *l, int a, Obj_004B62A0 **o);
void FUN_0090cf63(void *p);
#pragma code_seg(".text$004B62A0")
Obj_004B62A0 *FUN_004b62a0(Obj_004B62A0 *o, int a2) {
  Loc_004B62A0 l;
  int *r = FUN_004b6090(&l, a2, &o);
  char *t = r ? (char *)r + 4 : 0;
  Obj_004B62A0 *p = o;
  p->s.FUN_004089b0((int)t, 0, -1, &o);
  int *lp = l.p;
  p->vp = 0xa80810;
  p->r = 0;
  l.vp = 0xa80810;
  if (lp)
    FUN_0090cf63(lp);
  return p;
}
#pragma code_seg()

