//@@block 00660810
#include <hash_map>
#include <vector>
#include <list>
struct N12_00660810 { int a[3]; };
struct N16_00660810 { int a[4]; };
struct C_00660810 {
    C_00660810();
    virtual void v0();
    char b4;
    char pad[0x14 - 5];
    std::hash_map<unsigned long, std::vector<void *> > h1, h2;
    std::list<int> p3c;
    std::list<N12_00660810> p40;
    std::list<N16_00660810> p44, p48, p4c;
    std::vector<void *> m50;
};
#pragma code_seg(".text$00660810")
C_00660810::C_00660810() : b4(0)
{
}
#pragma code_seg()




