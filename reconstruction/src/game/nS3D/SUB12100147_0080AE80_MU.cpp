#pragma code_seg(".text$0080AE80")
int FUN_0080ae80_0080AE80(unsigned int kind, int n)
{
  switch (kind) {
  case 0:
    return n / 3;
  case 3:
    return n;
  case 5:
    return n - 1;
  case 4:
  case 6:
    return n / 2;
  case 1:
  case 2:
  case 7:
    return n - 2;
  default:
    return 0;
  }
}
// submitted: d1-a; model claude-fable-5-2
