// @place 00A72160 _$E1
#include <string>
#pragma section(".data$si2", read, write)
struct __declspec(novtable) ZIS_00A72160 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_00A72160 : public ZIS_00A72160, public std::string {
public:
    ZRS_00A72160(const char *src) : std::string(src), refCount(0) {}
    ZRS_00A72160(const std::string &src) : std::string(src), refCount(0) {}
    virtual ~ZRS_00A72160() {}
    unsigned refCount;
};
#pragma code_seg(".text$00A72160")
__declspec(selectany) __declspec(allocate(".data$si2")) ZRS_00A72160 g_00A72160(ZRS_00A72160("Radio") + '\\' + ZRS_00A72160("Stations") + '\\');
#pragma code_seg()
// submitted: c2-a; model opus
