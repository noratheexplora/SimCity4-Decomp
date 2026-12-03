//@@block 005D1670
struct S_005D1670;
struct O_005D1670 { virtual void a0(); virtual void a1(); virtual void a2(); virtual bool Fn(S_005D1670 *s); };
struct P_005D1670 { virtual void p0(); int x; };
struct S_005D1670 { virtual void s0(); bool flag; bool Go(O_005D1670 *o); };
struct E_005D1670 : P_005D1670, S_005D1670 { };
#pragma code_seg(".text$005D1670")
bool S_005D1670::Go(O_005D1670 *o)
{
    flag = flag && o->Fn((E_005D1670 *)((char *)this - 8));
    return flag;
}
#pragma code_seg()

