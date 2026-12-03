//@@block 00692150
#include <string>
#include <set>
struct __declspec(novtable) gm1252_IS_692150 { virtual void f0() = 0; };
struct gm1252_RZS_692150 : gm1252_IS_692150, std::string
{
    gm1252_RZS_692150() : rc(0) {}
    virtual ~gm1252_RZS_692150() {}
    virtual void f0();
    unsigned rc;
};
struct gm1252_C692150
{
    int i0;
    gm1252_RZS_692150 s4;
    int pad18[4];
    std::set<int> s28;
    gm1252_C692150();
};
#pragma code_seg(".text$00692150")
gm1252_C692150::gm1252_C692150()
{
}
#pragma code_seg()




