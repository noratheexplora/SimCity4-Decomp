// @place 00A722A0 _$E1
#include <string>
#pragma section(".data$si2", read, write)
struct __declspec(novtable) ZIS_00A722A0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_00A722A0 : public ZIS_00A722A0, public std::string {
public:
    ZRS_00A722A0(const char *src) : std::string(src), refCount(0) {}
    ZRS_00A722A0(const std::string &src) : std::string(src), refCount(0) {}
    virtual ~ZRS_00A722A0() {}
    unsigned refCount;
};
#pragma code_seg(".text$00A722A0")
__declspec(selectany) __declspec(allocate(".data$si2")) ZRS_00A722A0 g_00A722A0(ZRS_00A722A0("Region") + '\\' + ZRS_00A722A0("Music") + '\\');
#pragma code_seg()
// submitted: c2-a; model opus
