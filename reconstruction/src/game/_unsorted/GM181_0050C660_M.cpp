struct G181_0050C660_V_0050C660 { void Free_00614380(void* p, int n); };
void FUN_00800ec0(void* p, int n);
struct G181_0050C660 {
  char pad[8];
  void* f8;
  char padc[4];
  G181_0050C660_V_0050C660 f10;
  char pad2[0x1b];
  unsigned short f2c;
  unsigned Release();
};
#pragma code_seg(".text$0050C660")
unsigned G181_0050C660::Release()
{
  if (f2c > 1)
    return --f2c;
  if (f8)
    f10.Free_00614380(f8, *(int*)&f10 - (int)f8);
  FUN_00800ec0(this, 0x30);
  return 0;
}
#pragma code_seg()
