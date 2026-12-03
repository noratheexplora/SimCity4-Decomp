struct G56I_0079A820 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int V8(); };
struct G56C_0079A820 { char pad[0xdc]; G56I_0079A820 **arr; char pad2[0xe8-0xe0]; int n; char pad3[0xf4-0xec]; int idx; int F0079A820(); };
#pragma code_seg(".text$0079A820")
int G56C_0079A820::F0079A820()
{
    if (idx >= 0 && idx < n) return arr[idx]->V8();
    return 0;
}
#pragma code_seg()
