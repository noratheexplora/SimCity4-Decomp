#include <vector>
template<int N> struct Idx_G55C_0055CA90 {};
template<int N> struct Fill_G55C_0055CA90 : Fill_G55C_0055CA90<N-1> { virtual void f(Idx_G55C_0055CA90<N>); };
template<> struct Fill_G55C_0055CA90<0> { virtual void f(Idx_G55C_0055CA90<0>); };
struct St_G55C_0055CA90 { int a; int kind; };
struct Veh_G55C_0055CA90 : Fill_G55C_0055CA90<0x2e4/4 - 1> {
    virtual bool A(int);
    virtual bool B(int);
    char pad[0xb4 - 4];
    std::vector<St_G55C_0055CA90 *> st;
    bool Chk_00550090_0055CA90(int); // 0x550090
    bool F(int x);
};
#pragma code_seg(".text$0055CA90")
bool Veh_G55C_0055CA90::F(int x)
{
    bool r = Chk_00550090_0055CA90(x);
    if (!st.empty() && !r)
    {
        switch (st.back()->kind)
        {
        case 0xe: return A(x);
        case 0x15: return B(x);
        }
    }
    return r;

}
#pragma code_seg()
