//@@block 004E1920
#include <vector>
#include <list>
struct B0_4E19 { virtual void f0(); };
struct B1_4E19 { virtual void f1(); };
struct B2_4E19 { virtual void f2(); };
struct B3_4E19 { virtual ~B3_4E19(); };
struct B4_4E19 { virtual void f4(); };
struct D_4E19 : B0_4E19, B1_4E19, B2_4E19, B3_4E19, B4_4E19 {
    int pad0[5];
    std::vector<int> v28;
    std::vector<int> v34;
    int pad1[(0x11c - 0x40) / 4];
    std::vector<int> v11c;
    int pad2[1];
    std::vector<int> v12c;
    std::list<long> l138;
    int pad3[(0x144 - 0x13c) / 4];
    std::vector<int> v144;
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f4();
    virtual ~D_4E19();
};
#pragma code_seg(".text$004E1920")
D_4E19::~D_4E19()
{
}
#pragma code_seg()



