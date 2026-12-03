//@@block 00641F70
#include <vector>
struct HM_641r {
    char h[4]; std::vector<void*> b; unsigned n;
    __forceinline HM_641r() : n(0) { Init(100); }
    void Init(int);
};
struct C_641r {
    int m0; char m4; char p5[0x1f];
    std::vector<int> m24; std::vector<int> m30;
    HM_641r m3c;
    char p50[0x28];
    std::vector<int> m78;
    char p84[0x20];
    std::vector<int> ma4; std::vector<int> mb0; std::vector<int> mbc;
    char pc8[0x28];
    std::vector<int> mf0;
    int mfc;
    float m100, m104, m108, m10c, m110;
    C_641r();
};
#pragma code_seg(".text$00641F70")
C_641r::C_641r() : m4(0)
{
    m100 = 10.0f;
    m104 = 7.0710678f;
    m108 = 10.0f;
    m10c = 7.0710678f;
    m110 = 20.0f;
}
#pragma code_seg()



