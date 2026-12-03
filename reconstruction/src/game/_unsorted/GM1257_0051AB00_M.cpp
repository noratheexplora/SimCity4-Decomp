//@@block 0051AB00
struct G325P_0051AB00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
  virtual void *A(int x); virtual void *B(int x); };
struct G325S_0051AB00 { char pad[0x44]; G325P_0051AB00 *p44; bool Fn_0051A350(void *o, int x);
  bool F0(int a, int b); };
#pragma code_seg(".text$0051AB00")
bool G325S_0051AB00::F0(int a, int b)
{
    if (p44) {
        void *o = p44->B(a);
        if (o)
            return Fn_0051A350(o, b);
    }
    return false;
}
#pragma code_seg()


