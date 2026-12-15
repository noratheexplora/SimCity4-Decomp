// @place 0041A4F0 ?reload_data@cSC4AdvisorSystem_0041A4F0@@QAE_NXZ
#define SC4_MODEL_RZSTRING_NV
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include "models/RZString.h"
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct AdvLua_0041A4F0 {
    V4 V4 V4 virtual int Type(int);
    V16 V4 V4 virtual void Exec(const char *);
    V4 V4 V4 V1 virtual void Pop(int, int);
};
struct cSC4TutorialRegistry_0041A4F0 { bool SetLua(AdvLua_0041A4F0 *l); };
struct AdvApp_0041A4F0 {
    V16 V16 V16 V1 virtual cSC4TutorialRegistry_0041A4F0 *GetTutorialRegistry();
    V1 V1 V1 virtual void GetDataDir(cRZString *s, char n);
    V1 virtual void GetUserDir(cRZString *s);
};
extern AdvApp_0041A4F0 *g_advApp_0041A4F0;
void SCLua_UpdateResourcesFromDirectory_0041A4F0(unsigned id, const char *dir);
void SCLua_LoadPackageScripts_0041A4F0(AdvLua_0041A4F0 *l, unsigned id, int flags);
struct cSC4AdvisorSystem_0041A4F0 {
    char pad[0x58]; AdvLua_0041A4F0 *lua; char pad5c[4]; char loaded;
    bool reload_data();
    bool register_api_0041A4F0(int);
};

bool cSC4AdvisorSystem_0041A4F0::reload_data()
{
    loaded = 0;
    lua->Exec("_on_reload");
    if (lua->Type(-1) == 6)
        lua->Pop(0, 0);
    cRZString dataDir;
    g_advApp_0041A4F0->GetDataDir(&dataDir, -1);
    dataDir.append(cRZString("advisors\\"));
    cRZString userDir;
    g_advApp_0041A4F0->GetUserDir(&userDir);
    userDir.append(cRZString("advisors\\"));
    SCLua_UpdateResourcesFromDirectory_0041A4F0(0x4a5e8ef6, dataDir.ToChar());
    SCLua_UpdateResourcesFromDirectory_0041A4F0(0x4a5e8ef6, userDir.ToChar());
    SCLua_LoadPackageScripts_0041A4F0(lua, 0x4a5e8ef6, 0);
    if (!register_api_0041A4F0(0))
        return false;
    AdvApp_0041A4F0 *app = g_advApp_0041A4F0;
    AdvLua_0041A4F0 *l = lua;
    app->GetTutorialRegistry()->SetLua(l);
    return true;
}
// submitted: noratheexplora
