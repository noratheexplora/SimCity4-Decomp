void *__cdecl FUN_0090cf54(unsigned);
struct G47V_00721950 { void Ctor_71e0e0(void *a); char p[0x28 - 8]; };
struct G47N_00721950 { G47N_00721950 *next; G47N_00721950 *prev; G47V_00721950 v; };
struct G47_00721950 { G47N_00721950 *head; void F(void *a); };
#pragma code_seg(".text$00721950")
void G47_00721950::F(void *a)
{
  G47N_00721950 *h = head;
  G47N_00721950 *n = (G47N_00721950 *)FUN_0090cf54(0x28);
  G47V_00721950 *v = &n->v;
  if (v) v->Ctor_71e0e0(a);
  G47N_00721950 *pv = h->prev;
  n->next = h;
  n->prev = pv;
  pv->next = n;
  h->prev = n;
}
#pragma code_seg()
