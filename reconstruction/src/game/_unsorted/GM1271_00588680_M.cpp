//@@block 00588680
struct M5 { int a[3]; void asg(const M5 *s); };
struct E5 { int a, b; M5 m1; M5 m2; int c, d; };
#pragma code_seg(".text$00588680")
E5 * FUN_00588680(E5 *first, E5 *last, E5 *dst)
{
  for (int n = last - first; n > 0; --n) {
    --last; --dst;
    dst->a = last->a;
    dst->b = last->b;
    dst->m1.asg(&last->m1);
    dst->m2.asg(&last->m2);
    dst->c = last->c;
    dst->d = last->d;
  }
  return dst;
}
#pragma code_seg()
