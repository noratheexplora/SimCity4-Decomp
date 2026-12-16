#include <list>
#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
//@@block 004DF0A0
struct __declspec(novtable) cIGZString {
    virtual void vfn_0x0_007BB320(); virtual void vfn_0x4_007BB320(); virtual void vfn_0x8_007BB320(); virtual void vfn_0xc_007BB320();
    virtual void vfn_0x10_007BB320(); virtual void vfn_0x14_007BB320(); virtual void vfn_0x18_007BB320(); virtual void vfn_0x1c_007BB320();
    virtual void vfn_0x20_007BB320(); virtual void vfn_0x24_007BB320(); virtual void vfn_0x28_007BB320(); virtual void vfn_0x2c_007BB320();
    virtual void vfn_0x30_007BB320(); virtual void vfn_0x34_007BB320(); virtual void vfn_0x38_007BB320(); virtual void vfn_0x3c_007BB320();
    virtual void vfn_0x40_007BB320(); virtual void vfn_0x44_007BB320(); virtual void vfn_0x48_007BB320(); virtual void vfn_0x4c_007BB320();
    virtual void vfn_0x50_007BB320(); virtual void vfn_0x54_007BB320(); virtual void vfn_0x58_007BB320(); virtual void vfn_0x5c_007BB320();
    virtual void vfn_0x60_007BB320(); virtual void vfn_0x64_007BB320(); virtual void vfn_0x68_007BB320(); virtual void vfn_0x6c_007BB320();
};
class cRZString : public cIGZString, public std::string {
public:
    cRZString() : refCount(0) {}
    cRZString(const cRZString& s, unsigned pos = 0, unsigned n = std::string::npos) : std::string(s, pos, n), refCount(0) {}
    cRZString(const std::string& s) : std::string(s), refCount(0) {}
    cRZString(const char* s) : std::string(s), refCount(0) {}
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    void __cdecl Sprintf(const char* fmt, ...);
    virtual ~cRZString() {}
    unsigned refCount;
};
#include <vector>
bool RZCreateDirectory_007BB320(const cRZString& path);
bool RZFileCreate_007BB320(const cRZString& path, int flags);
extern const char* DAT_00b0dbf0_007BB320;
extern const char* DAT_00b0dbd4_007BB320;
class cSC4WinSnapshotAlbum_007BB320 {
public:
    char pad_0x0[0x40];
    cRZString mAlbumRoot;
    std::vector<cRZString> mAlbums;

    bool CreateAlbumForCity_007BB320(cRZString* city, unsigned n);
    int update_list_of_album_directories_007BB320(bool* changed, bool flag);
    bool CreateAlbum(cRZString* city, unsigned n);
};
#pragma code_seg(".text$007BB320")
bool cSC4WinSnapshotAlbum_007BB320::CreateAlbum(cRZString* city, unsigned n)
{
    if (CreateAlbumForCity_007BB320(city, n))
        return true;
    cRZString path;
    cRZString dirName;
    cRZString marker;
    dirName.Sprintf(DAT_00b0dbf0_007BB320, city->c_str(), n);
    dirName += '\\';
    path = mAlbumRoot + dirName;
    marker = path;
    marker += DAT_00b0dbd4_007BB320;
    if (RZCreateDirectory_007BB320(path)) {
        RZFileCreate_007BB320(marker, 0);
        bool changed;
        update_list_of_album_directories_007BB320(&changed, false);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
