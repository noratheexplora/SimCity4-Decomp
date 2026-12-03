#pragma code_seg(".text$0080A720")
bool G131_0080A720(unsigned code, int unused, int *a, int *b) {
  switch (code) {
  case 0: case 2: case 3: case 5: *a = 3; *b = 0xe; return true;
  case 4: case 6: *a = 3; *b = 0xa; return true;
  case 7: *a = 3; *b = 0xd; return true;
  case 8: case 9: *a = 3; *b = 1; return true;
  }
  return false;
}
#pragma code_seg()
