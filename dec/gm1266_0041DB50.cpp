//@@block 0041DB50
#include <list>
#include <map>
#include <vector>
struct __declspec(novtable) G1266I0_0041DB50 { virtual void a0(); };
struct G1266I1_0041DB50 { virtual void b1(); };
struct G1266T_0041DB50 : G1266I0_0041DB50, G1266I1_0041DB50 {
    int f08, f0c, f10, f14, f18;
    std::vector<int> v1c, v28;
    int f34;
    std::vector<int> v38, v44;
    int f50;
    char b54, b55, b56;
    int f58, f5c;
    std::list<int> l60;
    std::map<int, int> m64;
    G1266T_0041DB50();
    virtual void a0();
    virtual void b1();
};
#pragma code_seg(".text$0041DB50")
G1266T_0041DB50::G1266T_0041DB50()
    : f08(0), f0c(0), f10(-1), f14(-1), f18(0), f34(0), f50(0), b54(0), b55(0), b56(0), f58(0), f5c(0)
{
}
#pragma code_seg()





