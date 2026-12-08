#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct __declspec(novtable) cIGZString {
    virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release();
    virtual void FromChar(const char *); virtual void FromChar2(const char *, unsigned);
    virtual const char *ToChar() const;
};
class cRZString : public cIGZString, public std::string {
public:
    cRZString() : refCount(0) {}
    virtual ~cRZString() {}
    const char *ToChar() const;
    unsigned refCount;
};
struct AdvLua {
    V4 V4 V4 virtual int Type(int);
    V16 V4 V4 virtual void Exec(const char *);
    V4 V4 V4 V1 virtual void Pop(int, int);
};
struct cSC4TutorialRegistry { bool SetLua(AdvLua *l); };
struct AdvApp {
    V16 V16 V16 V1 virtual cSC4TutorialRegistry *GetTutorialRegistry();
    V1 V1 V1 virtual void GetDataDir(cRZString *s, char n);
    V1 virtual void GetUserDir(cRZString *s);
};
extern AdvApp *g_advApp;
void SCLua_UpdateResourcesFromDirectory(unsigned id, const char *dir);
void SCLua_LoadPackageScripts(AdvLua *l, unsigned id, int flags);
struct cSC4AdvisorSystem {
    char pad[0x58]; AdvLua *lua; char pad5c[4]; char loaded;
    bool reload_data();
    bool register_api(int);
};
// @place 0041A4F0 ?reload_data@cSC4AdvisorSystem@@QAE_NXZ
bool cSC4AdvisorSystem::reload_data()
{
    loaded = 0;
    lua->Exec("_on_reload");
    if (lua->Type(-1) == 6)
        lua->Pop(0, 0);
    cRZString a;
    g_advApp->GetDataDir(&a, -1);
    a.append(std::string("advisors\\"));
    cRZString b;
    g_advApp->GetUserDir(&b);
    b.append(std::string("advisors\\"));
    SCLua_UpdateResourcesFromDirectory(0x4a5e8ef6, a.ToChar());
    SCLua_UpdateResourcesFromDirectory(0x4a5e8ef6, b.ToChar());
    SCLua_LoadPackageScripts(lua, 0x4a5e8ef6, 0);
    if (!register_api(0))
        return false;
    g_advApp->GetTutorialRegistry()->SetLua(lua);
    return true;
}
// submitted: draft2-a; model claude-opus-5-5
// improves: 0041A4F0
