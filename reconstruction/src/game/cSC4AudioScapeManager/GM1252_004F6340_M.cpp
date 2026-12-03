//@@block 004F6340
#include <string>
#include <list>
struct __declspec(novtable) gm1252_IS_4F6340 { virtual void f0() = 0; };
struct gm1252_RZS_4F6340 : gm1252_IS_4F6340, std::string
{
    gm1252_RZS_4F6340() : rc(0) {}
    virtual ~gm1252_RZS_4F6340() {}
    virtual void f0();
    unsigned rc;
};
struct gm1252_C4F6340
{
    gm1252_RZS_4F6340 s0;
    int i14;
    int i18;
    std::list<int> l1c;
    int i20;
    int pad24;
    std::list<int> l28;
    int i2c;
    int i30;
    gm1252_C4F6340();
};
#pragma code_seg(".text$004F6340")
gm1252_C4F6340::gm1252_C4F6340() : i14(0), i18(0), i20(0), i2c(0), i30(0)
{
}
#pragma code_seg()




