void *__cdecl FUN_0090cf54(unsigned);
struct G47V_0081DDE0 { void Ctor_81db10(void *a); char p[0x34 - 8]; };
struct G47N_0081DDE0 { G47N_0081DDE0 *next; G47N_0081DDE0 *prev; G47V_0081DDE0 v; };
struct G47_0081DDE0 { G47N_0081DDE0 *head; void F(void *a); };
#pragma code_seg(".text$0081DDE0")
void G47_0081DDE0::F(void *a)
{
  G47N_0081DDE0 *h = head;
  G47N_0081DDE0 *n = (G47N_0081DDE0 *)FUN_0090cf54(0x34);
  G47V_0081DDE0 *v = &n->v;
  if (v) v->Ctor_81db10(a);
  G47N_0081DDE0 *pv = h->prev;
  n->next = h;
  n->prev = pv;
  pv->next = n;
  h->prev = n;
}
#pragma code_seg()
