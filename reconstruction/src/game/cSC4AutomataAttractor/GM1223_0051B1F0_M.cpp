//@@block 0051B1F0
#include <vector>
#include <list>
struct B51B_ { B51B_(); virtual ~B51B_(); char d[0x74]; };
struct R51B_ { R51B_(); char d[4]; };
struct S14_51B { int a[5]; };
struct T51B : B51B_ {
    std::vector<int> v78;
    std::list<S14_51B> l84;
    R51B_ rc;
    T51B();
};
#pragma code_seg(".text$0051B1F0")
T51B::T51B()
{
}
#pragma code_seg()


