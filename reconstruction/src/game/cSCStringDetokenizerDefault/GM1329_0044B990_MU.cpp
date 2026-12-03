//@@block 0044B990
#include <string>
extern char DAT_00a80810_0044B990[];
struct G1329Str_0044B990_0044B990 {
    void *vt; std::string s; int x;
    G1329Str_0044B990_0044B990() { x = 0; vt = DAT_00a80810_0044B990; }
};
struct G1329StrA_0044B990_0044B990 {
    void *vt; std::string s; int x;
    G1329StrA_0044B990_0044B990() { vt = DAT_00a80810_0044B990; x = 0; }
};
struct G1329B_0044B990_0044B990 {
    G1329B_0044B990_0044B990();
    virtual ~G1329B_0044B990_0044B990();
    char pad[0x2c];
};
struct G1329D_0044B990_0044B990 : G1329B_0044B990_0044B990 {
    G1329Str_0044B990_0044B990 a;
    G1329StrA_0044B990_0044B990 b, c, d, e;
    G1329D_0044B990_0044B990();
    virtual ~G1329D_0044B990_0044B990();
};
#pragma code_seg(".text$0044B990")
G1329D_0044B990_0044B990::G1329D_0044B990_0044B990() {}
#pragma code_seg()












