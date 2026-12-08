//@@block 004C0430
#include <string>
#include <hash_map>
#pragma code_seg(".text$004C0430")
extern float DAT_00b2183c;
void *__cdecl FUN_0090cf54(unsigned);
struct B0 { virtual void f0(); char pad[0x24]; B0(); };
struct AB28 { unsigned a, b; AB28(unsigned x, unsigned y) : a(x), b(y) {} };
struct B28 { virtual void g0(); AB28 ab; B28(unsigned x, unsigned y) : ab(x, y) {} };
struct S5FB290 { int x; S5FB290(); };
struct __declspec(novtable) ZIS_4C0430 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class RZS : public ZIS_4C0430, public std::string {
public:
    RZS() : std::string(std::allocator<char>()), rc(0) {}
    virtual ~RZS() {}
    unsigned rc;
};
struct P2 { int lo, hi; P2(int a, int b) : lo(a), hi(b) {} };
struct V3f { float x, y, z; V3f(const float& a, const float& b, const float& c) : x(a), y(b), z(c) {} };
struct Z12 { int a[12]; Z12() { a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; a[4] = 0; a[5] = 0; a[6] = 0; a[7] = 0; a[8] = 0; a[9] = 0; a[10] = 0; a[11] = 0; } };
struct L128 { P2 a; int f130, f134; P2 b; int f140, f144, f148, f14c; char f150; int f154; L128() : a(-100000, -1), b(-100000, -1), f140(0), f144(0), f148(0), f14c(0), f150(0), f154(1000) {} };
struct C4C0430 : B0, B28 {
    virtual void f0(); virtual void g0();
    unsigned c; int f38, f3c, f40, f44, f48, f4c; char f50;
    std::hash_map<unsigned, int> s54;
    int f68, f6c, f70, f74, f78, f7c, f80, f84, f88; float f8c; int f90; char f94, f95;
    RZS s98; S5FB290 sac; RZS sb0; RZS sc4;
    Z12 fd8; char f108; V3f v10c; char f118; int f11c, f120, f124;
    L128 l;
    C4C0430(unsigned a, unsigned b, unsigned c, char d);
};
C4C0430::C4C0430(unsigned a, unsigned b, unsigned c_, char d) : B28(a, b),
    c(c_), f38(0), f3c(0), f40(-1), f44(0), f48(0), f4c(0), f50(d),
    f68(0), f6c(0), f70(0), f74(0), f78(0), f7c(0), f80(-1), f84(-1), f88(0), f8c(-3.4028235e38f), f90(0), f94(0), f95(0),
    f108(0), v10c(DAT_00b2183c, DAT_00b2183c, DAT_00b2183c), f118(0), f11c(0), f120(0), f124(0)
{
}
// submitted: wave27-b; model claude-opus-5-5
// improves: 004C0430
