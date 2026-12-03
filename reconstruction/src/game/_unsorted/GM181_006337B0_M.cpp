struct G181_006337B0_K_006337B0 { int a; int b; };
struct G181_006337B0 {
  bool Less(const G181_006337B0_K_006337B0* x, const G181_006337B0_K_006337B0* y);
};
#pragma code_seg(".text$006337B0")
bool G181_006337B0::Less(const G181_006337B0_K_006337B0* x, const G181_006337B0_K_006337B0* y)
{
  return x->a < y->a || (!(y->a < x->a) && x->b < y->b);
}
#pragma code_seg()
