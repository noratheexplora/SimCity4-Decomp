// NM 007C5C80: 123 B same size; only the early load of key into ebp (before v04 call) is scheduled later
struct Ob7C5C80 { virtual void v00(); virtual void v04(); };
struct Pr7C5C80 { Ob7C5C80 *obj; unsigned key; };
struct Nd7C5C80 { Nd7C5C80 *next; Nd7C5C80 *prev; Pr7C5C80 v; };
struct Li7C5C80 { Nd7C5C80 *head; };
void *__cdecl FUN_0090cf54(unsigned); // 0x90cf54
__forceinline void ins7C5C80(Nd7C5C80 *p, Ob7C5C80 *o, unsigned key)
{
  Nd7C5C80 *n = (Nd7C5C80 *)FUN_0090cf54(sizeof(Nd7C5C80));
  Pr7C5C80 *pp = &n->v;
  if (pp) {
    pp->obj = o;
    pp->key = key;
  }
  Nd7C5C80 *q = p->prev;
  n->next = p;
  n->prev = q;
  q->next = n;
  p->prev = n;
}
#pragma code_seg(".text$007C5C80")
void __cdecl F007C5C80(Li7C5C80 *l, Ob7C5C80 *o, unsigned k)
{
  Pr7C5C80 pr; pr.obj = o; pr.key = k;
  o->v04();
  unsigned key = pr.key;
  Nd7C5C80 *end = l->head;
  for (Nd7C5C80 *p = end->next; p != end; p = p->next) {
    if (p->v.key > key) { ins7C5C80(p, o, key); return; }
  }
  ins7C5C80(end, o, key);
}
#pragma code_seg()
