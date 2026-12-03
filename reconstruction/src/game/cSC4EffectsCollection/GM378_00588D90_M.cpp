struct S3_00588D90 { int a, b, c; void FUN_00408420(int x, int y, void *z); };
struct El_00588D90 { int k; S3_00588D90 s; int m, n; };
#pragma code_seg(".text$00588D90")
void FUN_00588d90(El_00588D90 *d, El_00588D90 *s) {
  El_00588D90 *dd = d;
  if (dd) {
    dd->k = s->k;
    S3_00588D90 *q = &dd->s;
    q->a = 0;
    q->b = 0;
    q->c = 0;
    q->FUN_00408420(s->s.a, s->s.b, &d);
    dd->m = s->m;
    dd->n = s->n;
  }
}
#pragma code_seg()

