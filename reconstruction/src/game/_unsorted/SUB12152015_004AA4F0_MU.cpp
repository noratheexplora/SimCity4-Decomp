#include <list>
#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
//@@block 004DF0A0
struct __declspec(novtable) cIGZString {
    virtual void vfn_0x0_004AA4F0(); virtual void vfn_0x4_004AA4F0(); virtual void vfn_0x8_004AA4F0(); virtual void vfn_0xc_004AA4F0();
    virtual void vfn_0x10_004AA4F0(); virtual void vfn_0x14_004AA4F0(); virtual void vfn_0x18_004AA4F0(); virtual void vfn_0x1c_004AA4F0();
    virtual void vfn_0x20_004AA4F0(); virtual void vfn_0x24_004AA4F0(); virtual void vfn_0x28_004AA4F0(); virtual void vfn_0x2c_004AA4F0();
    virtual void vfn_0x30_004AA4F0(); virtual void vfn_0x34_004AA4F0(); virtual void vfn_0x38_004AA4F0(); virtual void vfn_0x3c_004AA4F0();
    virtual void vfn_0x40_004AA4F0(); virtual void vfn_0x44_004AA4F0(); virtual void vfn_0x48_004AA4F0(); virtual void vfn_0x4c_004AA4F0();
    virtual void vfn_0x50_004AA4F0(); virtual void vfn_0x54_004AA4F0(); virtual void vfn_0x58_004AA4F0(); virtual void vfn_0x5c_004AA4F0();
    virtual void vfn_0x60_004AA4F0(); virtual void vfn_0x64_004AA4F0(); virtual void vfn_0x68_004AA4F0(); virtual void vfn_0x6c_004AA4F0();
};
class cRZString : public cIGZString, public std::string {
public:
    cRZString() : refCount(0) {}
    cRZString(const cRZString& s, unsigned pos = 0, unsigned n = std::string::npos) : std::string(s, pos, n), refCount(0) {}
    cRZString(const std::string& s) : std::string(s), refCount(0) {}
    cRZString(const char* s) : std::string(s), refCount(0) {}
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    virtual ~cRZString() {}
    unsigned refCount;
};
struct cRZPathParts_004AA4F0 {
    cRZPathParts_004AA4F0(const cRZString& path);
    ~cRZPathParts_004AA4F0();
    cRZString GetDriveAndDirectory();
    cRZString drive, directory, name, extension, full;
};
extern const char* DAT_00b09574_004AA4F0;
struct SC4NewCityPreferences_004AA4F0 {
    char name[0x200];
    char mayorName[0x200];
    int mode;
};
class cSC4RegionalCity_004AA4F0 {
public:
    void UpdateCityCache(SC4NewCityPreferences_004AA4F0* prefs);
    char pad_0x0[0x38];
    int mode;                  // +0x38
    char pad_0x3c[0xbc - 0x3c];
    cRZString path;            // +0xbc
    cRZString cityName;        // +0xd0
    char pad_0xe4[0xf8 - 0xe4];
    cRZString mayorName;       // +0xf8
};
#pragma code_seg(".text$004AA4F0")
void cSC4RegionalCity_004AA4F0::UpdateCityCache(SC4NewCityPreferences_004AA4F0* prefs)
{
    cityName = prefs->name;
    mayorName = prefs->mayorName;
    mode = prefs->mode;
    cRZPathParts_004AA4F0 parts(path);
    path = parts.GetDriveAndDirectory() + cityName + DAT_00b09574_004AA4F0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
