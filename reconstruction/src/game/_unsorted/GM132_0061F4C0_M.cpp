#pragma code_seg(".text$0061F4C0")
char __cdecl G132B_Dir(unsigned a, unsigned b, unsigned c, unsigned d)
{
 if (a == c) {
  if (b == d) return 0;
 } else if (d == b) return 0;
 if (a == c) return 2;
 int s1 = a < c ? 1 : -1;
 int s2 = b < d ? 1 : -1;
 return (s1 - s2) ? 3 : 1;
}
#pragma code_seg()
