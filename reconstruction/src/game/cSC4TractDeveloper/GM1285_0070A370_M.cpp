//@@block 0070A370
#include <list>
#include <vector>
struct T34_70A370 { int x[13]; };
struct S_70A370 {
    virtual void v0();
    int f4;
    char pad8[0x28];
    std::list<T34_70A370> l;
    std::vector<int> v;
    S_70A370() : f4(0) {}
};
struct C70A370 {
    S_70A370 a;
    S_70A370 b;
    C70A370();
};
#pragma code_seg(".text$0070A370")
C70A370::C70A370()
{
}
#pragma code_seg()



