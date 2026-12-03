struct G182_S_00447E40 { virtual void a(); virtual void b(); virtual void c(); virtual void Del(int f); };
struct G182_00447E40 {
  char p[0x10];
  G182_S_00447E40 sub;
  char q[0x28 - 0x10 - 4];
  unsigned cnt;
  unsigned Release();
};
#pragma code_seg(".text$00447E40")
unsigned G182_00447E40::Release()
{
  if (cnt > 1) return --cnt;
  sub.Del(1);
  return 0;
}
#pragma code_seg()
