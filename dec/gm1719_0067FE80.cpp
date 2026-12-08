#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
class cRZIniFile {
public:
    cRZIniFile(const cRZString& path);   // 0x91cee3
    virtual ~cRZIniFile();               // 0x91cde3
    virtual bool EnumEntries(const cRZString& section, void (*cb)(cRZString*, cRZString*, void*), void* ctx); // 0x91d91c
    char pad[0x38];
};
struct MNode { char p[0x14]; cRZString v; };
struct It { MNode* n; It() {} It(const It& o) : n(o.n) {} };
struct IdMap {
    MNode* head;
    It Find(const unsigned& key); // 0x497520
};
bool __cdecl Split(const char* b, unsigned n, char ch, cRZString* arr, unsigned* cnt); // 0x910bd3
extern cRZString g_iniPath; // 0xb47a80
extern IdMap g_map;         // 0xb47a94
void EnumCB(cRZString*, cRZString*, void*); // 0x67fd80
struct Fac {
    char p0[0x11];
    bool loaded;
    bool Get(unsigned id, cRZString* out);
};

#pragma code_seg(".text$0067FE80")
bool Fac::Get(unsigned id, cRZString* out)
{
    if (!loaded && !g_iniPath.empty()) {
        cRZIniFile ini(g_iniPath);
        ini.EnumEntries(cRZString("Properties"), EnumCB, this);
        loaded = true;
    }
    MNode* it;
    {
        It t = g_map.Find(id);
        it = t.n;
    }
    if (it != g_map.head) {
        cRZString arr[6];
        unsigned cnt = 6;
        Split(it->v.data(), it->v.size(), ',', arr, &cnt);
        if (cnt >= 5) {
            *out = arr[4];
            return true;
        }
    }
    return false;
}
#pragma code_seg()
