#include <string>
struct __declspec(novtable) cIGZString_680320 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class cRZString_680320 : public cIGZString_680320, public std::string {
public:
    cRZString_680320() : refCount(0) {}
    cRZString_680320(const char *src);
    cRZString_680320 &operator=(const cRZString_680320 &src) { std::string::operator=(src); return *this; }
    virtual ~cRZString_680320() {}
    unsigned refCount;
};
class cRZIniFile_680320 {
public:
    cRZIniFile_680320(const cRZString_680320 &path);
    ~cRZIniFile_680320();
    bool EnumEntries(const cRZString_680320 &section, void (*cb)(cRZString_680320 *, cRZString_680320 *, void *), void *ctx);
    char buf[0x3c];
};
struct MapNode_680320 { void *c, *p, *l, *r; unsigned key; cRZString_680320 val; };
struct Map_680320 {
    MapNode_680320 *head;
    void Find(MapNode_680320 **ret, const unsigned *key);
};
extern cRZString_680320 g_iniPath_680320;
extern Map_680320 g_map_680320;
void EnumCb_67FE00(cRZString_680320 *, cRZString_680320 *, void *);
bool Tokenize_910BD3(const char *s, unsigned len, int ch, cRZString_680320 *out, unsigned *count);
extern const char s_aae568[];
struct Fac {
    char _0[0x11];
    char f11;
    bool F(unsigned id, cRZString_680320 *out);
};
#pragma code_seg(".text$00680320")
bool Fac::F(unsigned id, cRZString_680320 *out)
{
    if (!f11 && !g_iniPath_680320.empty())
    {
        cRZIniFile_680320 ini(g_iniPath_680320);
        ini.EnumEntries(cRZString_680320(s_aae568), EnumCb_67FE00, this);
        f11 = 1;
    }
    MapNode_680320 *node;
    {
        MapNode_680320 *it;
        g_map_680320.Find(&it, &id);
        node = it;
    }
    if (node != g_map_680320.head)
    {
        cRZString_680320 parts[6];
        id = 6;
        Tokenize_910BD3(node->val.data(), node->val.size(), ',', parts, &id);
        if (id >= 5)
        {
            *out = parts[4];
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: e1-b; model claude-opus-5-5
// improves: 00680320
