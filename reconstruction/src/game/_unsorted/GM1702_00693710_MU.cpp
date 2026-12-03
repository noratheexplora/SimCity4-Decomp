struct Elem693710_00693710 { char d[28]; int z; };
void __stdcall FUN_00a647f0_00693710(Elem693710_00693710 *a, Elem693710_00693710 *b); // 0xa647f0
struct V693710_00693710 {
  Elem693710_00693710 *b, *e;
  void F691a50_00693710(Elem693710_00693710 *at, unsigned n, const Elem693710_00693710 *val); // 0x691a50
  void F(unsigned n);
};
#pragma code_seg(".text$00693710")
void V693710_00693710::F(unsigned n)
{
  Elem693710_00693710 tmp;
  tmp.z = 0;
  if (n < (unsigned)(e - b)) {
    FUN_00a647f0_00693710(b + n, e);
  } else {
    F691a50_00693710(e, n - (e - b), &tmp);
  }
}
#pragma code_seg()
