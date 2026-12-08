//@@block 007E5030
#include <vector>
#include <string>
struct gm1308_S776_s007E5030 : public std::string { virtual ~gm1308_S776_s007E5030() {} unsigned refCount; };
struct gm1308_I776_s007E5030 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct gm1308_P776_s007E5030 { gm1308_I776_s007E5030 *p; ~gm1308_P776_s007E5030() { if (p) p->Release(); } };
struct gm1308_T776_s007E5030 { int id; gm1308_S776_s007E5030 name; int f18; int f1c; };
struct gm1308_B776_s007E5030 { virtual ~gm1308_B776_s007E5030(); int b4; };
struct gm1308_J776a_s007E5030 { virtual void j0(); };
struct gm1308_J776b_s007E5030 { virtual void k0(); };
struct gm1308_D776_s007E5030 : gm1308_B776_s007E5030, gm1308_J776a_s007E5030, gm1308_J776b_s007E5030 {
    ~gm1308_D776_s007E5030();
    gm1308_P776_s007E5030 p10;
    int pad14[5];
    gm1308_S776_s007E5030 s28;
    int pad3c[5];
    std::vector<gm1308_T776_s007E5030> v50;
    int pad5c;
    gm1308_P776_s007E5030 p60;
};
#pragma code_seg(".text$007E5030")
gm1308_D776_s007E5030::~gm1308_D776_s007E5030()
{
}
#pragma code_seg()




