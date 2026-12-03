struct G181_006160D0_V_006160D0_006160D0 { short* eos; void Free_00614380(void* p, int n); };
void FUN_00800ec0_006160D0(void* p, int n);
struct G181_006160D0_006160D0 {
  short* f8;
  char padc[4];
  G181_006160D0_V_006160D0_006160D0 f10;
  unsigned short f2c;
  unsigned Release();
};
#pragma code_seg(".text$006160D0")
unsigned G181_006160D0_006160D0::Release()
{
  if (f2c > 1)
    return --f2c;
  if (f8)
    f10.Free_00614380(f8, f10.eos - f8);
  FUN_00800ec0_006160D0(this, 0x10);
  return 0;
}
#pragma code_seg()
