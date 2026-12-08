#include <string>
struct __declspec(novtable) ZIS_CD0_0067BCD0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_CD0_0067BCD0 : public ZIS_CD0_0067BCD0, public std::string {
public:
    ZRS_CD0_0067BCD0(const std::string* s) : std::string(*s, 0), refCount(0) {}
    virtual ~ZRS_CD0_0067BCD0() {}
    void MakeLower();
    unsigned refCount;
};
int ParseUint_CD0_0067BCD0(ZRS_CD0_0067BCD0*);
#pragma code_seg(".text$0067BCD0")
bool ParseBool_CD0_0067BCD0(ZRS_CD0_0067BCD0* arg)
{
    ZRS_CD0_0067BCD0 t(arg);
    t.MakeLower();
    if (t == "true" || t == "on")
        return true;
    if (t == "false" || t == "off" || t == "")
        return false;
    return ParseUint_CD0_0067BCD0(arg) != 0;
}
#pragma code_seg()
// submitted: m4-a; model claude-opus-5-5
