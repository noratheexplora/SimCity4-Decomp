//@@block 007DCC10
struct G1281A_CC10 { virtual void a0(); G1281A_CC10() {} };
struct G1281R_CC10 { virtual void r0(); int m; G1281R_CC10(); };
#include <vector>
struct G1281C_CC10 { unsigned v; G1281C_CC10(unsigned a) : v(a) {} };
struct G1281V_CC10 { float x, y; G1281V_CC10(float a, float b) : x(a), y(b) {} };
struct G1281W_CC10 { float x, y; unsigned col; G1281W_CC10() { col = 0x80c000c0; x = 0.0625f; y = 0.0625f; } };
struct G1281D_CC10 : G1281A_CC10, G1281R_CC10 {
    char c, d, e, f;
    std::vector<int> v10;
    G1281V_CC10 s1c;
    G1281W_CC10 s24;
    int m30, m34, m38, m3c, m40;
    char b44;
    int m48, m4c;
    void a0(); void r0();
    G1281D_CC10();
};
#pragma code_seg(".text$007DCC10")
G1281D_CC10::G1281D_CC10()
    : c(0), d(1), e(0), f(0), s1c(16.0f, 16.0f),
      m30(0), m34(0), m38(0), m3c(0), m40(0), b44(0), m4c(0)
{
}
#pragma code_seg()














