struct G181_005E3A90_C_005E3A90 { int (*fn)(unsigned, unsigned, int); int x; };
#pragma code_seg(".text$005E3A90")
bool FUN_005e3a90(unsigned a, unsigned b, int c, G181_005E3A90_C_005E3A90* p)
{
  int (*f)(unsigned, unsigned, int) = p->fn;
  return f(a, b, p->x) == c;
}
#pragma code_seg()
