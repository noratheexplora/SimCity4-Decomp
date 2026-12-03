// 006D4680: constructor of D : A, B, cGZPersistResource-like C (out-of-line ctor), E; ints, two bools, a std::list
#include <list>
struct A_6D4680_006D4680 { virtual void a0_006D4680(); };
struct B_6D4680_006D4680 { virtual void b0_006D4680(); };
struct C_6D4680_006D4680 { virtual void c0_006D4680(); int x[4]; C_6D4680_006D4680(); };   // 0x5FF100
struct E_6D4680_006D4680 { virtual void e0_006D4680(); };
struct T_6D4680_006D4680 { int v[11]; };
struct D_6D4680_006D4680 : A_6D4680_006D4680, B_6D4680_006D4680, C_6D4680_006D4680, E_6D4680_006D4680 {
    int m20_006D4680, m24, m28_006D4680, m2c_006D4680, m30_006D4680, m34_006D4680;
    bool m38_006D4680;
    std::list<T_6D4680_006D4680> l;
    bool m40_006D4680;
    D_6D4680_006D4680();
    virtual void a0_006D4680(); virtual void b0_006D4680(); virtual void c0_006D4680(); virtual void e0_006D4680();
};
#pragma code_seg(".text$006D4680")
D_6D4680_006D4680::D_6D4680_006D4680() : m20_006D4680(0), m28_006D4680(0), m2c_006D4680(0), m30_006D4680(0), m34_006D4680(0), m38_006D4680(false), m40_006D4680(true)
{
}
#pragma code_seg()
