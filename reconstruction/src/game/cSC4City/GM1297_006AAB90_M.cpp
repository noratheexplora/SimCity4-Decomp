//@@block 006AAB90
#include <vector>
#include <map>
#include <string>
struct Str_6AAr : std::string {
    int f10;
    __forceinline Str_6AAr() : f10(0) {}
    virtual ~Str_6AAr();
};
struct __declspec(novtable) I0_6AAr { virtual void i0() = 0; };
struct B1_6AAr { virtual void b1(); };
struct C_6AAr : I0_6AAr, B1_6AAr {
    bool m8; int mc; int m10;
    Str_6AAr m14;
    std::vector<int> m28;
    float m34, m38; int m3c;
    int m40, m44; bool m48;
    std::map<int, int> m4c;
    std::map<int, int> m58;
    C_6AAr();
    virtual void i0(); virtual void b1();
};
#pragma code_seg(".text$006AAB90")
C_6AAr::C_6AAr() : m8(false), mc(0), m10(0), m34(1.0f), m38(1.0f), m40(0), m44(0), m48(false)
{
}
#pragma code_seg()



