struct G181_00695CA0_K_00695CA0 { int a; unsigned char b; };
struct G181_00695CA0 {
  bool Less(const G181_00695CA0_K_00695CA0* x, const G181_00695CA0_K_00695CA0* y);
};
#pragma code_seg(".text$00695CA0")
bool G181_00695CA0::Less(const G181_00695CA0_K_00695CA0* x, const G181_00695CA0_K_00695CA0* y)
{
  return x->a < y->a || (!(y->a < x->a) && x->b < y->b);
}
#pragma code_seg()
