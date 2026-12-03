//@@block 00580F10
#include <string>
struct g1344_I_580_00580F10 { virtual void i0_00580F10() = 0; };
struct g1344_RC_580_00580F10 { g1344_RC_580_00580F10(); virtual void r0_00580F10(); int rc; };
struct g1344_X_580_00580F10 : g1344_I_580_00580F10, g1344_RC_580_00580F10 {
    std::string s;
    bool b;
    g1344_X_580_00580F10();
    void i0_00580F10();
    void r0_00580F10();
};
#pragma code_seg(".text$00580F10")
g1344_X_580_00580F10::g1344_X_580_00580F10() : b(false) {}
#pragma code_seg()
