struct GM55V_00588420 { int b, e, c; GM55V_00588420* Asg(const GM55V_00588420* o); };
struct GM55E_00588420 { int a, b; GM55V_00588420 v1; GM55V_00588420 v2; int x, y; };
#pragma code_seg(".text$00588420")
void __cdecl GM55F_00588420(GM55E_00588420* d, GM55E_00588420* end, const GM55E_00588420* s) {
  for (; d != end; ++d) { d->a = s->a; d->b = s->b; d->v1.Asg(&s->v1); d->v2.Asg(&s->v2); d->x = s->x; d->y = s->y; }
}
#pragma code_seg()
