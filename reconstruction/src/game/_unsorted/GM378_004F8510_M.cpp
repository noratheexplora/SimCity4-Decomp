struct Ob8_004F8510 { int ref; int key; char p[0x28]; int f30; };
struct Nd_004F8510 { Nd_004F8510 *next; Nd_004F8510 *prev; Ob8_004F8510 *val; };
struct C8_004F8510 {
  char p[0x18];
  int f18;
  char p1[0x2c];
  Nd_004F8510 *head;
  bool FUN_004f8510(int key, Ob8_004F8510 **out, int *cnt);
};
#pragma code_seg(".text$004F8510")
bool C8_004F8510::FUN_004f8510(int key, Ob8_004F8510 **out, int *cnt) {
  if (!out)
    return false;
  *out = 0;
  *cnt = 0x7fffffff;
  Nd_004F8510 *h = head;
  for (Nd_004F8510 *n = h->next; n != h; n = n->next) {
    Ob8_004F8510 *o = n->val;
    if (o->key == key) {
      int d = o->f30 - f18;
      int *m = (d < *cnt) ? &d : cnt;
      *cnt = *m;
      *out = n->val;
    }
  }
  if (*out)
    ++(*out)->ref;
  return *cnt != 0x7fffffff;
}
#pragma code_seg()
