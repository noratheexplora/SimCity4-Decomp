#include <string>
//@@block 00451FD0
// The game's STLport copies char* ranges with a __copy byte loop, not memmove.
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
struct __declspec(novtable) cIGZString {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
};
class cRZString : public cIGZString, public std::string {
public:
    cRZString() : refCount(0) {}
    cRZString(const std::string& s) : std::string(s), refCount(0) {}
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    virtual ~cRZString() {}
    unsigned refCount;
};
std::string operator+(const std::string& a, const std::string& b);   // 0x00408AE0
std::string operator+(const std::string& a, char c);                  // 0x0044D440
std::string operator+(const std::string& a, const char* s);           // 0x0041E270

class cIGZLanguageManager
{
public:
    virtual bool QueryInterface(unsigned riid, void **ppvObj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void RegisterLanguage(int id);
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual bool GetLanguageDirectoryName(cRZString &name, int id);
};
cIGZLanguageManager *RZGetLanguageManager();   // 0x00913D7A
class cRZDirectory
{
public:
    static bool DoesAnyEntryExistThatMatchesPattern(const cRZString &pattern);   // 0x0091B312
};
class cSC4App
{
public:
    char pad_0x00[0xa0];
    cRZString mDataDirectory;
    void FindAndRegisterAllAvailableLanguages();
};
#pragma code_seg(".text$00451FD0")
void cSC4App::FindAndRegisterAllAvailableLanguages()
{
    cIGZLanguageManager *lm = RZGetLanguageManager();
    cRZString name;
    cRZString pattern;
    cRZString langDir;
    for (int id = 1; id < 45; id++)
    {
        if (lm->GetLanguageDirectoryName(name, id))
        {
            langDir = cRZString(mDataDirectory + name + '\\');
            pattern = cRZString(langDir + "*.str*");
            if (cRZDirectory::DoesAnyEntryExistThatMatchesPattern(pattern))
            {
                lm->RegisterLanguage(id);
            }
            else
            {
                pattern = cRZString(langDir + "*.dat");
                if (cRZDirectory::DoesAnyEntryExistThatMatchesPattern(pattern))
                    lm->RegisterLanguage(id);
            }
        }
    }
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00451FD0
