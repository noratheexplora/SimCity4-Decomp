struct O131_007E9360 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual int Id(); };
struct N131_007E9360 { N131_007E9360 *next; int pad; O131_007E9360 *o; };
#pragma code_seg(".text$007E9360")
void G131_find_007E9360(N131_007E9360 **out, N131_007E9360 *first, N131_007E9360 *last, int id) {
  for (; first != last && first->o->Id() != id; first = first->next);
  *out = first;
}
#pragma code_seg()
