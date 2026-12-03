//@@block 00776600
#include <vector>
#include <string>
struct gm1308_S776 : public std::string { virtual ~gm1308_S776() {} unsigned refCount; };
struct gm1308_I776 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct gm1308_P776 { gm1308_I776 *p; ~gm1308_P776() { if (p) p->Release(); } };
struct gm1308_T776 { int id; gm1308_S776 name; int f18; int f1c; };
struct gm1308_B776 { virtual ~gm1308_B776(); int b4; };
struct gm1308_J776a { virtual void j0(); };
struct gm1308_J776b { virtual void k0(); };
struct gm1308_D776 : gm1308_B776, gm1308_J776a, gm1308_J776b {
    ~gm1308_D776();
    gm1308_P776 p10;
    int pad14[5];
    gm1308_S776 s28;
    int pad3c[5];
    std::vector<gm1308_T776> v50;
    int pad5c;
    gm1308_P776 p60;
};
#pragma code_seg(".text$00776600")
gm1308_D776::~gm1308_D776()
{
}
#pragma code_seg()



