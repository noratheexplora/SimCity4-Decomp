#include <string>
struct __declspec(novtable) IS_603580_00603580 { virtual void f(); };
struct __declspec(novtable) cRZString_603580_00603580 : IS_603580_00603580, std::string {
    int rc;
    cRZString_603580_00603580() : rc(0) {}
};
class cSLString_603580_00603580 : public cRZString_603580_00603580 {
public:
    struct K_00603580 { int t, g, i; K_00603580(int x, int y) : t(0x2026960b), g(x), i(y) {} } k;
    cSLString_603580_00603580(int a, int b, int c);
    virtual void f();
    char Load(int a, int b); // 0x603300
};
#pragma code_seg(".text$00603580")
cSLString_603580_00603580::cSLString_603580_00603580(int a, int b, int c) : k(a, b)
{
    Load(c, 0);
}
#pragma code_seg()
