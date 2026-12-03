struct G25T { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Del(int); int pad; int rc; int Release(); };
#pragma code_seg(".text$004ED910")
int G25T::Release() { if (rc == 1) { Del(1); return 0; } return --rc; }
#pragma code_seg()
