//@@block 004DF430
#include <string>
struct __declspec(novtable) ZIS_004DF430_004DF430 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_004DF430_004DF430 : public ZIS_004DF430_004DF430, public std::string {
public:
    ZRS_004DF430_004DF430() : refCount(0) {}
    ZRS_004DF430_004DF430(const ZRS_004DF430_004DF430 &src, unsigned pos = 0, unsigned n = (unsigned)-1) : std::string(src, pos, n), refCount(0) {}
    __forceinline ZRS_004DF430_004DF430 &operator=(const ZRS_004DF430_004DF430 &src) { std::string::operator=(src); return *this; }
    virtual ~ZRS_004DF430_004DF430() {}
    void MakeLower();
    void __cdecl Sprintf(const char *fmt, ...);
    unsigned refCount;
};
struct ZRSOut_004DF430_004DF430 { ZRS_004DF430_004DF430 s; ZRSOut_004DF430_004DF430(); };
extern const char *g_sfx_004DF430_004DF430;
bool __cdecl GetPathExtension_004DF430_004DF430(const ZRS_004DF430_004DF430 &path, ZRS_004DF430_004DF430 &ext);
bool __cdecl RenameFile_004DF430_004DF430(const ZRS_004DF430_004DF430 &from, const ZRS_004DF430_004DF430 &to);
#pragma code_seg(".text$004DF430")
bool __stdcall Fn4df430_004DF430(unsigned n, ZRS_004DF430_004DF430 *file)
{
    bool ok = false;
    ZRS_004DF430_004DF430 name(*file);
    ZRS_004DF430_004DF430 ext;
    if (GetPathExtension_004DF430_004DF430(name, ext))
    {
        ext.MakeLower();
        if (ext == g_sfx_004DF430_004DF430)
        {
            name.resize(name.size() - ext.size());
            if (GetPathExtension_004DF430_004DF430(name, ext))
            {
                name.resize(name.size() - ext.size());
                {
                    ZRSOut_004DF430_004DF430 tmp;
                    tmp.s.Sprintf(".%u%s", n, g_sfx_004DF430_004DF430);
                    name += tmp.s;
                }
                if (RenameFile_004DF430_004DF430(*file, name))
                {
                    *file = name;
                    ok = true;
                }
                else
                    ok = false;
            }
            else
                ok = false;
        }
        else
            ok = false;
    }
    return ok;
}
#pragma code_seg()
// submitted: wave28-b; model Claude Opus 5.5
