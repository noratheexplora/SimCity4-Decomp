#include <string>
struct G198A0_00441170_00441170 {  virtual void d0_00441170(); virtual void d1_00441170(); virtual void d2_00441170(); virtual void d3_00441170(); virtual void d4_00441170(); virtual int m14(); };
struct G198W_00441170_00441170 {  virtual void d0_00441170(); virtual void d1_00441170(); virtual void d2_00441170(); virtual void d3_00441170(); virtual void d4_00441170(); virtual void d5_00441170(); virtual void d6_00441170(); virtual void d7_00441170(); virtual void d8_00441170(); virtual void d9_00441170(); virtual void d10_00441170(); virtual void m2c(int a); virtual void d12_00441170(); virtual void d13_00441170(); virtual void d14_00441170(); virtual bool m3c(int a); virtual void d16(); virtual void d17_00441170(); virtual void d18_00441170(); virtual void d19_00441170(); virtual void d20_00441170(); virtual void d21_00441170(); virtual void d22_00441170(); virtual void d23_00441170(); virtual int m60(int a); virtual void d25_00441170(); virtual void d26_00441170(); virtual void d27_00441170(); virtual void d28_00441170(); virtual void d29_00441170(); virtual void d30_00441170(); virtual void d31_00441170(); virtual void d32_00441170(); virtual void m84(int a); virtual void d34_00441170(); virtual void d35_00441170(); virtual void d36_00441170(); virtual void d37_00441170(); virtual void m98(int a); };
struct G198B_00441170_00441170 {
     virtual void d0_00441170(); virtual void d1_00441170(); virtual void d2_00441170(); virtual void d3_00441170(); virtual void m10(int a); virtual void d5_00441170(); virtual void d6_00441170(); virtual void d7_00441170(); virtual void d8_00441170(); virtual void d9_00441170(); virtual void d10_00441170(); virtual void d11_00441170(); virtual void d12_00441170(); virtual void d13_00441170(); virtual void d14_00441170(); virtual void d15(); virtual void d16(); virtual void d17_00441170(); virtual void d18_00441170(); virtual void d19_00441170(); virtual void d20_00441170(); virtual void d21_00441170(); virtual void m58(int a, int b);
    std::string s;
};
struct G198_00441170_00441170 {
    char pad[0x80];
    char m80;
    char pad2[2];
    G198W_00441170_00441170 *m84;
    bool F(G198A0_00441170_00441170 *a0, G198B_00441170_00441170 *a1, G198B_00441170_00441170 *a2);
};
#pragma code_seg(".text$00441170")
bool G198_00441170_00441170::F(G198A0_00441170_00441170 *a0, G198B_00441170_00441170 *a1, G198B_00441170_00441170 *a2)
{
    if (m80 != 0) {
        a1->m58(0, -1);
        m84->m84(a0->m14());
        m84->m98(-2);
        if (!m84->m3c(-1)) {
            std::string *p = a2 ? &a2->s : 0;
            a1->s = *p;
            m84->m2c(1);
            return true;
        }
        a1->m10(m84->m60(-1));
        m84->m2c(1);
        return true;
    }
    return false;
}
#pragma code_seg()
