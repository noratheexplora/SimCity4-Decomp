#include "cRZAutoRefCount.h"
struct cIGZUnknown
{
    virtual bool QueryInterface(unsigned iid, void **object);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct cISCLua : cIGZUnknown
{
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual int Type(int index); // +0x30
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
    virtual int Tag(int index); // +0x44
    virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
    virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void *ToUserTag(int index); // +0x70
};
struct cSC4AdvisorSystem : cIGZUnknown
{
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual cISCLua *GetScriptingContext(); // +0x28
    virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual int GetDataTag(int kind); // +0x58
};
struct lua_State;
extern cSC4AdvisorSystem *DAT_00b207c0;
#pragma code_seg(".text$00418B50")
// __gc of the advisor objects handed to Lua
int gc_tag_method(lua_State *state)
{
    cRZAutoRefCount<cISCLua> lua;
    // the game keeps its script object in front of the Lua state
    cIGZUnknown *host = reinterpret_cast<cIGZUnknown **>(state)[-1];
    if (host)
        host->QueryInterface(0xea10c4a2, lua.AsPPVoid());
    cSC4AdvisorSystem *advisors = DAT_00b207c0;
    if (advisors)
    {
        if (advisors->GetScriptingContext() == lua && lua->Type(-1) == 7)
        {
            if (lua->Tag(-1) == advisors->GetDataTag(0))
            {
                cIGZUnknown *object = static_cast<cIGZUnknown *>(lua->ToUserTag(-1));
                if (object)
                    object->Release();
            }
            else if (lua->Tag(-1) == advisors->GetDataTag(1))
            {
                cIGZUnknown *object = static_cast<cIGZUnknown *>(lua->ToUserTag(-1));
                if (object)
                    object->Release();
            }
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
