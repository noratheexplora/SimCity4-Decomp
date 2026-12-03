//@@block 0057FAF0
struct __declspec(novtable) I0_0057FAF0 { virtual void f0() = 0; };
struct B1_0057FAF0 { virtual void f1(); };
struct B2_0057FAF0 { virtual void f2(); };
struct M_0057FAF0 { int c, a, b; M_0057FAF0() : c(0), a(-1), b(-1) {} };
struct S_0057FAF0 : I0_0057FAF0, B1_0057FAF0, B2_0057FAF0 {
    M_0057FAF0 m; int v18, v1c;
    char b20; char pad21[3];
    int f24, f28, f2c, f30, f34, f38, f3c;
    char b40, b41, b42, b43, b44; char pad45[7];
    int f4c;
    S_0057FAF0();
    virtual void f0(); virtual void f1(); virtual void f2();
};
#pragma code_seg(".text$0057FAF0")
S_0057FAF0::S_0057FAF0()
    : v18(0), b20(0),
      f24(0), f28(0), f2c(0), f30(0), f34(0), f38(0), f3c(0),
      b40(0), b41(0), b42(0), b43(0), b44(0), f4c(0)
{
}
#pragma code_seg()
