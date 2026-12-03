//@@block 0066E900
#include <string>
struct __declspec(novtable) cIGZString_G { virtual void s0() = 0; };
struct cRZString_G : cIGZString_G, std::string {
    int refCount;
    cRZString_G() : refCount(0) {}
    virtual ~cRZString_G();
    virtual void s0();
};
struct cRZVariant { cRZVariant(); char d[0x14]; };
struct tPropertyInfo {
    char pad[0x10]; cRZString_G s1; cRZString_G s2; char pad1[8]; cRZString_G s3; char pad2[8]; cRZVariant v;
    tPropertyInfo();
};
#pragma code_seg(".text$0066E900")
tPropertyInfo::tPropertyInfo()
{
}
#pragma code_seg()






