//@@block 005FAEF0
#include <string>
struct __declspec(novtable) IStr_5FAEF0 { virtual void f0() = 0; };
struct cRZString_5FAEF0 : public IStr_5FAEF0, public std::string {
    long z;
    cRZString_5FAEF0(const char* s);
    virtual void f0();
};
struct RegKey_5FAEF0 : public IStr_5FAEF0, public std::string {
    long z;
    __forceinline RegKey_5FAEF0(const char* s) : std::string(s) { z = 0; }
    virtual void f0();
};
bool __cdecl ReadKey_5FAE50(RegKey_5FAEF0* key, long* out);
long __cdecl MapLang_5F8BD0(long v);
#pragma code_seg(".text$005FAEF0")
bool __cdecl GetLanguage_5FAEF0(long* lang, long* other)
{
    bool r = false;
    *lang = 0;
    *other = 0;
    RegKey_5FAEF0 key("HKEY_LOCAL_MACHINE\Software\Maxis\SimCity 4 Deluxe\1.0\Language");
    if (ReadKey_5FAE50(&key, lang))
    {
        *lang = MapLang_5F8BD0(*lang);
        r = true;
    }
    else
    {
        {
            cRZString_5FAEF0 t("HKEY_LOCAL_MACHINE\Software\Maxis\SimCity 4\1.0\Language");
            key.assign(t);
        }
        if (ReadKey_5FAE50(&key, lang))
        {
            *lang = MapLang_5F8BD0(*lang);
            r = true;
        }
    }
    return r;
}
#pragma code_seg()



