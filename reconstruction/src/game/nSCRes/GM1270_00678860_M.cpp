//@@block 00678860
#include <string>
#include <vector>
struct __declspec(novtable) gm1270_IS_678 { virtual void f0() = 0; };
struct gm1270_RZS_678 : gm1270_IS_678, std::string
{
    gm1270_RZS_678() : rc(0) {}
    virtual ~gm1270_RZS_678() {}
    virtual void f0();
    unsigned rc;
};
struct gm1270_Macro678
{
    gm1270_RZS_678 name;
    std::vector<int> v14;
    std::vector<int> v20;
    gm1270_Macro678();
};
#pragma code_seg(".text$00678860")
gm1270_Macro678::gm1270_Macro678()
{
}
#pragma code_seg()






