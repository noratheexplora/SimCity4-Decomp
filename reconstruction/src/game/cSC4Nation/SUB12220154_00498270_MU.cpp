#include <list>
#include <string>
//@@block 00498270
// The game's STLport copies char* ranges with a __copy byte loop, not memmove.
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
struct __declspec(novtable) cIGZString {
    virtual void vfn_0x0_00498270(); virtual void vfn_0x4_00498270(); virtual void vfn_0x8_00498270(); virtual void vfn_0xc_00498270();
    virtual void vfn_0x10_00498270(); virtual void vfn_0x14_00498270(); virtual void vfn_0x18_00498270(); virtual void vfn_0x1c_00498270();
    virtual void vfn_0x20_00498270(); virtual void vfn_0x24_00498270(); virtual void vfn_0x28_00498270(); virtual void vfn_0x2c_00498270();
    virtual void vfn_0x30_00498270(); virtual void vfn_0x34_00498270(); virtual void vfn_0x38_00498270(); virtual void vfn_0x3c_00498270();
    virtual void vfn_0x40_00498270(); virtual void vfn_0x44_00498270(); virtual void vfn_0x48_00498270(); virtual void vfn_0x4c_00498270();
    virtual void vfn_0x50_00498270(); virtual void vfn_0x54_00498270(); virtual void vfn_0x58_00498270(); virtual void vfn_0x5c_00498270();
    virtual void vfn_0x60_00498270(); virtual void vfn_0x64_00498270(); virtual void vfn_0x68_00498270(); virtual void vfn_0x6c_00498270();
};
class cRZString : public cIGZString, public std::string {
public:
    cRZString() : refCount(0) {}
    cRZString(const std::string& s) : std::string(s), refCount(0) {}
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    virtual ~cRZString() {}
    unsigned refCount;
};

class cRZDirectory_00498270 {
public:
    cRZDirectory_00498270(const cRZString& path, bool a, bool b, bool c);              // 0x0091BD31
    ~cRZDirectory_00498270();                                                           // 0x0091B2F7
    bool GetFilesRecursive(const cRZString& path, std::list<cRZString>& out, bool recurse);   // 0x0091BD88
    char pad_0x0[0x34];
};
bool SplitDirectoryPath_00498270(const cRZString& path, cRZString& directory, cRZString& name);   // 0x0091B017
bool DirectoryExists_00498270(const cRZString& path);                                        // 0x0091B6CA
bool CreateDirectoryRZ_00498270(const cRZString& path);                                      // 0x0091B738
bool CopyFileRZ_00498270(const cRZString& from, const cRZString& to, bool overwrite);        // 0x0091A2F9
bool SetFileAttributesRZ_00498270(const cRZString& path, int attr, bool set);                // 0x0091A035

#pragma code_seg(".text$00498270")
void __cdecl CopyRegionFiles_00498270(cRZString& dst, cRZString& src)
{
    std::list<cRZString> files;
    cRZDirectory_00498270 dir(src, false, false, false);
    unsigned len = src.size();
    dir.GetFilesRecursive(src, files, true);
    for (std::list<cRZString>::iterator it = files.begin(); it != files.end(); ++it)
    {
        cRZString& file = *it;
        cRZString dest_00498270(dst + file.substr(len));
        cRZString dirPart;
        cRZString filePart;
        SplitDirectoryPath_00498270(dest_00498270, dirPart, filePart);
        // the original tests and creates the last output (the name part), not the directory part
        if (!DirectoryExists_00498270(filePart))
            CreateDirectoryRZ_00498270(filePart);
        CopyFileRZ_00498270(file, dest_00498270, true);
        SetFileAttributesRZ_00498270(dest_00498270, 2, true);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
