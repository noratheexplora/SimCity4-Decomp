struct G90O_005F7600 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual int Get(int id, int f); virtual void Del(int id); };
struct G90X_005F7600 { char pad[0x98]; G90O_005F7600 sub; int a; int b;
  void F5EF0(); void F5FB0(); void SetText(int id); };
#pragma code_seg(".text$005F7600")
void G90X_005F7600::SetText(int id)
{
    if (sub.Get(id, 1) || a == b) {
        sub.Del(id);
        F5EF0();
        F5FB0();
    }
}
#pragma code_seg()
