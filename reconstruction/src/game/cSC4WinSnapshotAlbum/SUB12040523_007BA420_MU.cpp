#include <string>
//@@block 007BA420
struct __declspec(novtable) ZIS_7BA420_007BA420 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class RZS_7BA420_007BA420 : public ZIS_7BA420_007BA420, public std::string {
public:
    RZS_7BA420_007BA420() : refCount(0) {}
    RZS_7BA420_007BA420(const std::string &s) : std::string(s), refCount(0) {}
    RZS_7BA420_007BA420 &operator=(const RZS_7BA420_007BA420 &s) { std::string::operator=(s); return *this; }
    virtual ~RZS_7BA420_007BA420() {}
    unsigned refCount;
};
std::string Concat_7BA420_007BA420(const std::string *a, const std::string *b);
struct Snap_7BA420_007BA420 {
    char p[0x40]; RZS_7BA420_007BA420 a; char p2[0x60 - 0x54]; RZS_7BA420_007BA420 b;
    bool GetNewTempFileName_007BA420(RZS_7BA420_007BA420 *path, RZS_7BA420_007BA420 *name);
    bool F(RZS_7BA420_007BA420 *out);
};
#pragma code_seg(".text$007BA420")
bool Snap_7BA420_007BA420::F(RZS_7BA420_007BA420 *out)
{
    RZS_7BA420_007BA420 path(Concat_7BA420_007BA420(&a, &b));
    RZS_7BA420_007BA420 name;
    if (GetNewTempFileName_007BA420(&path, &name)) {
        *out = path;
        out->append(name);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: wave25-c; model claude-opus-5-5
