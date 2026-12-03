struct G182_S_004F0250 { virtual void a(); virtual void b(); virtual void c(); virtual void d(); virtual void e(); virtual void f(); virtual void Del(int f); };
struct G182_004F0250 {
  char p[8];
  G182_S_004F0250 sub;
  char q[0x1c - 8 - 4];
  int cnt;
  int Release();
};
#pragma code_seg(".text$004F0250")
int G182_004F0250::Release()
{
  if (cnt > 1) return --cnt;
  sub.Del(1);
  return 0;
}
#pragma code_seg()
