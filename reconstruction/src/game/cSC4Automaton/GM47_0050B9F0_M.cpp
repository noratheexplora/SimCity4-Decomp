void *__cdecl FUN_0090cf54(unsigned);
struct G47P_0050B9F0 { int a; int b; };
struct G47N_0050B9F0 { int x; G47P_0050B9F0 v; };
struct G47H_0050B9F0 { G47N_0050B9F0 *F(G47P_0050B9F0 *s); };
#pragma code_seg(".text$0050B9F0")
G47N_0050B9F0 *G47H_0050B9F0::F(G47P_0050B9F0 *s)
{
  G47N_0050B9F0 *n = (G47N_0050B9F0 *)FUN_0090cf54(12);
  G47P_0050B9F0 *p = &n->v;
  n->x = 0;
  if (p) { p->a = s->a; p->b = s->b; }
  return n;
}
#pragma code_seg()
