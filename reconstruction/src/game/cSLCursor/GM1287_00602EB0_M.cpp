//@@block 00602EB0
#include <string>
struct __declspec(novtable) G14IStr { virtual void f0() = 0; };
struct G14Str : G14IStr, std::string { int rc; G14Str() : rc(0) {} virtual void f0(); };
struct G14Key { int a, b, c; };
struct G14Cur { virtual void v0(); int x4; int a, b, c; G14Str s;
 G14Cur(const G14Key& p); bool Load(); };
#pragma code_seg(".text$00602EB0")
G14Cur::G14Cur(const G14Key& p) : x4(0), a(p.a), b(p.b), c(p.c) { Load(); }
#pragma code_seg()
