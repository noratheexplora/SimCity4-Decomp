#include <list>
#include <vector>
#include <algorithm>
#include <string>
// The game's STLport copies char* ranges (string copy ctor, _M_range_initialize
// at 0x408420) with a __copy byte loop, not memmove: char -> char is not
// treated as OK-to-memcpy there. const char* ranges keep the memmove overload.
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
//@@block 007BB5C0
struct __declspec(novtable) cIGZString {
    virtual void vfn_0x0_007BB5C0(); virtual void vfn_0x4_007BB5C0(); virtual void vfn_0x8_007BB5C0(); virtual void vfn_0xc_007BB5C0();
    virtual void vfn_0x10_007BB5C0(); virtual void vfn_0x14_007BB5C0(); virtual void vfn_0x18_007BB5C0(); virtual void vfn_0x1c_007BB5C0();
    virtual void vfn_0x20_007BB5C0(); virtual void vfn_0x24_007BB5C0(); virtual void vfn_0x28_007BB5C0(); virtual void vfn_0x2c_007BB5C0();
    virtual void vfn_0x30_007BB5C0(); virtual void vfn_0x34_007BB5C0(); virtual void vfn_0x38_007BB5C0(); virtual void vfn_0x3c_007BB5C0();
    virtual void vfn_0x40_007BB5C0(); virtual void vfn_0x44_007BB5C0(); virtual void vfn_0x48_007BB5C0(); virtual void vfn_0x4c_007BB5C0();
    virtual void vfn_0x50_007BB5C0(); virtual void vfn_0x54_007BB5C0(); virtual void vfn_0x58_007BB5C0(); virtual void vfn_0x5c_007BB5C0();
    virtual void vfn_0x60_007BB5C0(); virtual void vfn_0x64_007BB5C0(); virtual void vfn_0x68_007BB5C0(); virtual void vfn_0x6c_007BB5C0();
};
class cRZString : public cIGZString, public std::string {
public:
    cRZString() : refCount(0) {}
    cRZString(const cRZString& s) : std::string(s, 0, std::string::npos), refCount(0) {}
    cRZString(const char* s) : std::string(s), refCount(0) {}
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    virtual ~cRZString() {}
    unsigned refCount;
};

struct cRZDirectory_007BB5C0 {
    cRZDirectory_007BB5C0(const cRZString& path, bool a, bool b, bool c);
    ~cRZDirectory_007BB5C0();
    bool ChangeDirectory(const cRZString& path, bool create);
    void SetFilter(const cRZString& filter, bool b);
    void GetFiles(std::list<cRZString>& out);
    char pad_0x0[0x34];
};
bool DeleteFileRZ_007BB5C0(cRZString* path);
bool RemoveDirectoryTree_007BB5C0(cRZString* path, int recurse);
extern const char* DAT_00b0dbd8_007BB5C0;
extern const char* DAT_00b0dbe0_007BB5C0;
extern const char* DAT_00b0dbe8_007BB5C0;
extern const char* DAT_00b0dbd4_007BB5C0;
class cSC4WinSnapshotAlbum_007BB5C0 {
public:
    char pad_0x0[0x40];
    cRZString mAlbumRoot;
    std::vector<cRZString> mAlbums;

    int update_list_of_album_directories_007BB5C0(bool* changed, bool flag);
    bool DeleteAlbum(unsigned index);
};
#pragma code_seg(".text$007BB5C0")
bool cSC4WinSnapshotAlbum_007BB5C0::DeleteAlbum(unsigned index)
{
    if (index < mAlbums.size()) {
        bool changed;
        cRZString path(mAlbumRoot);
        cRZString dirName;
        std::list<cRZString> files;
        cRZDirectory_007BB5C0 dir(cRZString(), false, false, false);
        path += mAlbums[index];
        dir.ChangeDirectory(path, false);
        files.clear();
        {
            cRZString filter(DAT_00b0dbd8_007BB5C0);
            dir.SetFilter(filter, false);
        }
        dir.GetFiles(files);
        for (std::list<cRZString>::iterator it = files.begin(); it != files.end(); ++it) {
            cRZString& name = *it;
            cRZString file(path);
            file += name;
            DeleteFileRZ_007BB5C0(&file);
        }
        files.clear();
        {
            cRZString filter(DAT_00b0dbe0_007BB5C0);
            dir.SetFilter(filter, false);
        }
        dir.GetFiles(files);
        for (std::list<cRZString>::iterator it2 = files.begin(); it2 != files.end(); ++it2) {
            cRZString& name = *it2;
            cRZString file(path);
            file += name;
            DeleteFileRZ_007BB5C0(&file);
        }
        files.clear();
        {
            cRZString filter(DAT_00b0dbe8_007BB5C0);
            dir.SetFilter(filter, false);
        }
        dir.GetFiles(files);
        for (std::list<cRZString>::iterator it3 = files.begin(); it3 != files.end(); ++it3) {
            cRZString& name = *it3;
            cRZString file(path);
            file += name;
            DeleteFileRZ_007BB5C0(&file);
        }
        dirName = path;
        dirName += DAT_00b0dbd4_007BB5C0;
        DeleteFileRZ_007BB5C0(&dirName);
        files.clear();
        {
            cRZString filter("*.*");
            dir.SetFilter(filter, false);
        }
        dir.GetFiles(files);
        if (files.empty())
            RemoveDirectoryTree_007BB5C0(&path, 1);
        update_list_of_album_directories_007BB5C0(&changed, true);
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
