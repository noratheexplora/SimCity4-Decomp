#include <string>
struct __declspec(novtable) ZIS_007B8FB0_007B8FB0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_007B8FB0_007B8FB0 : public ZIS_007B8FB0_007B8FB0, public std::string {
public:
    ZRS_007B8FB0_007B8FB0() : refCount(0) {}
    ZRS_007B8FB0_007B8FB0(const std::string &s) : std::string(s, 0, std::string::npos), refCount(0) {}
    ZRS_007B8FB0_007B8FB0 &operator=(const ZRS_007B8FB0_007B8FB0 &o) { std::string::operator=(o); return *this; }
    virtual ~ZRS_007B8FB0_007B8FB0() {}
    unsigned refCount;
};
bool __cdecl G1017k_FileExists_007B8FB0(ZRS_007B8FB0_007B8FB0 *);
bool __cdecl G1017k_AnyMatch_007B8FB0(ZRS_007B8FB0_007B8FB0 *);
extern const char *g1017k_b0dbd4_007B8FB0;
extern const char *g1017k_b0dbd8_007B8FB0;
struct G1017k_Alb_007B8FB0 { char pad[0x40]; ZRS_007B8FB0_007B8FB0 f40; bool HasEntries(ZRS_007B8FB0_007B8FB0 *dir, bool check); };
#pragma code_seg(".text$007B8FB0")
bool G1017k_Alb_007B8FB0::HasEntries(ZRS_007B8FB0_007B8FB0 *dir, bool check)
{
    ZRS_007B8FB0_007B8FB0 *src = &f40;
    ZRS_007B8FB0_007B8FB0 path(*static_cast<std::string *>(src));
    ZRS_007B8FB0_007B8FB0 file;
    path += *static_cast<std::string *>(dir);
    file = path;
    file += g1017k_b0dbd4_007B8FB0;
    path += g1017k_b0dbd8_007B8FB0;
    if (G1017k_FileExists_007B8FB0(&file))
    {
        if (!check || G1017k_AnyMatch_007B8FB0(&path))
            return true;
    }
    return false;
}
#pragma code_seg()
// submitted: draft1-a; model claude-opus-5-5
