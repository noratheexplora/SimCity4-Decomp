//@@block 005CF610
struct Vec5c { int* b; int* e; int* c; void FUN_006bdf10(int n, int* v); };
struct Self5c { char state; char mode; char dirty; char pad; Vec5c v; int n; int f14; int f18; int f1c; void FUN_005cf610(char shuffle); };
extern short DAT_00aa1ea8[];
void FUN_006db010(int*, int*);
int FUN_009efb9f();
#pragma code_seg(".text$005CF610")
void Self5c::FUN_005cf610(char shuffle)
{
  state = 1;
  f14 = 0;
  if (n == 0) { f1c = 0; f18 = 0; dirty = 1; state = 2; return; }
  if (!mode) {
    if (v.e - v.b != n) { int z = 0; v.FUN_006bdf10(n, &z); dirty = 1; }
    if (dirty) {
      for (int i = 0; i < n; i++) v.b[i] = i;
    }
    if (shuffle) FUN_006db010(v.b, v.e);
    return;
  }
  unsigned idx;
  if (n < 0x1d) idx = 0;
  else if (n < 0x47) idx = 10;
  else if (n < 0x71) idx = 0x14;
  else if (n < 0x359) idx = 0x1e;
  else if (n < 0xcbb) idx = 0x28;
  else if (n < 0x2fc3) idx = 0x32;
  else { if (n >= 0x1fd8c) n = 0x1fd8c; idx = 0x3c; }
  while (DAT_00aa1ea8[idx] < n / 4) idx++;
  while (n % DAT_00aa1ea8[idx] == 0 && idx < 0x46) idx++;
  f1c = DAT_00aa1ea8[idx];
  if (shuffle) f18 = FUN_009efb9f() % n;
}
#pragma code_seg()
