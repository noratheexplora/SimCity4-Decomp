struct G182_S_005D7B50 { virtual void a(); virtual void b(); virtual void c(); virtual void Del(int f); };
struct G182_005D7B50 {
  char p[8];
  G182_S_005D7B50 sub;
  char q[0x24 - 8 - 4];
  int cnt;
  int Release();
};
#pragma code_seg(".text$005D7B50")
int G182_005D7B50::Release()
{
  int n = cnt - 1; cnt = n; if (n != 0) return n; sub.Del(1);
  return 0;
}
#pragma code_seg()
