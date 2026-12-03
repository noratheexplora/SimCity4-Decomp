//@@block 004C4590
struct A328m { A328m(); virtual void a0(); char pad[0x24]; };
struct B328m { virtual void b0(); };
#include <vector>
struct M328m { M328m(); char d[0x28]; };
struct T328m { int n; M328m t; T328m() : n(0) {} };
extern int DAT_00b21858;
struct W328m { int v; W328m(int x) : v(x) {} };
struct P328m { void *p; P328m() : p(0) {} };
struct T88328m { char f88, f89; W328m f8c; int f90; char f94; int f98; P328m f9c;
    T88328m(int a, int b) : f88(0), f89(0), f8c(a), f90(b), f94(0), f98(3) {} };
struct G7c328m { int x, y, z; G7c328m() : x(DAT_00b21858), y(DAT_00b21858), z(DAT_00b21858) {} };
struct D328m : A328m, B328m {
    int f2c; char p30[0x10]; std::vector<int> v40; T328m t4c;
    char f78; char p79[3]; G7c328m g7c; T88328m t88;
    D328m(int a, int b);
    virtual void a0();
    virtual void b0();
};
#pragma code_seg(".text$004C4590")
D328m::D328m(int a, int b) : f2c(0), f78(1), t88(a, b)
{
}
#pragma code_seg()





