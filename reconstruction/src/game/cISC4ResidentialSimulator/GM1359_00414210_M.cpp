//@@block 00414210
#include <string>
extern char PTR_FUN_00a80810_00414210[];
struct Str_00414210 {
    void *vt;
    std::string s;
    int rc;
    Str_00414210() : rc(0) { vt = PTR_FUN_00a80810_00414210; }
};
struct P_00414210 { int a; P_00414210() : a(0) {} };
struct Q_00414210 {
    Str_00414210 s;
    int x14, x18, x1c, x20, x24;
    P_00414210 x28, x2c; int x30; P_00414210 x34;
    Q_00414210();
};
#pragma code_seg(".text$00414210")
Q_00414210::Q_00414210()
{
}
#pragma code_seg()


