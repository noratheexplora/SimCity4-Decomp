// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataControllerManager_00a96020_VT_00516410 {        // vtable 00a96020, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00516410(int, int);   // +0x0
    virtual int slot1_00516410();   // +0x4
    virtual int slot2_00516410();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AutomataControllerManager_00a96058_VT_00516410 {        // vtable 00a96058, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddControllerFromTemplateName_00516410(int, int, int);   // +0x14
    virtual int AddControllerFromTemplate_00516410(int, int, int);   // +0x18
    virtual int RemoveController_00516410(int);   // +0x1c
    virtual int RemoveController_8_00516410(int, int);   // +0x20
    virtual int AddControllersFromOccupantGroup_00516410(int, int, int);   // +0x24
    virtual int AddControllersFromOccupantGroup_10_00516410(int, int, int);   // +0x28
    virtual int RemoveControllersFromOccupantGroup_00516410(int, int);   // +0x2c
    virtual int RemoveControllersFromOccupantGroup_12_00516410(int, int);   // +0x30
    virtual int AddControllers_00516410(int);   // +0x34
    virtual int RemoveControllers_00516410(int);   // +0x38
    virtual int MoveControllers_00516410(int);   // +0x3c
    virtual int MoveController_00516410(int);   // +0x40
    virtual int GetController_00516410(int, int, int, int, int);   // +0x44
    virtual int GetController_18_00516410(int, int);   // +0x48
    virtual int GetController_19_00516410(int, int);   // +0x4c
    virtual int GetRelevantControllersByWorldPos_00516410(int, int, int, int);   // +0x50
    virtual int ReleaseControllerList_00516410(int);   // +0x54
    virtual int GetCompositeAttractionEffect_00516410(int, int, int, int);   // +0x58
    virtual int GetCompositeAttractionCommotion_00516410(int);   // +0x5c
    virtual int GetControllerTime_00516410();   // +0x60
};
struct cISC4AutomataControllerManager_VT_00516410 {        // interface of cSC4AutomataControllerManager, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddControllerFromTemplateName_00516410(int, int, int);   // +0x14
    virtual int AddControllerFromTemplate_00516410(int, int, int);   // +0x18
    virtual int RemoveController_00516410(int);   // +0x1c
    virtual int RemoveController_8_00516410(int, int);   // +0x20
    virtual int AddControllersFromOccupantGroup_00516410(int, int, int);   // +0x24
    virtual int AddControllersFromOccupantGroup_10_00516410(int, int, int);   // +0x28
    virtual int RemoveControllersFromOccupantGroup_00516410(int, int);   // +0x2c
    virtual int RemoveControllersFromOccupantGroup_12_00516410(int, int);   // +0x30
    virtual int AddControllers_00516410(int);   // +0x34
    virtual int RemoveControllers_00516410(int);   // +0x38
    virtual int MoveControllers_00516410(int);   // +0x3c
    virtual int MoveController_00516410(int);   // +0x40
    virtual int GetController_00516410(int, int, int, int, int);   // +0x44
    virtual int GetController_18_00516410(int, int);   // +0x48
    virtual int GetController_19_00516410(int, int);   // +0x4c
    virtual int GetRelevantControllersByWorldPos_00516410(int, int, int, int);   // +0x50
    virtual int ReleaseControllerList_00516410(int);   // +0x54
    virtual int GetCompositeAttractionEffect_00516410(int, int, int, int);   // +0x58
    virtual int GetCompositeAttractionCommotion_00516410(int);   // +0x5c
    virtual int GetControllerTime_00516410();   // +0x60
};
// ---- end generated types ----
//@@block 00516410
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double sqrt(double);
extern "C" int memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(sqrt, memcmp)
#include <string>
#include <list>
typedef std::string SB16_00516410;
// string equality as inlined here: lengths from begin/end, then char_traits::compare
inline bool KeyEquals_00516410(const SB16_00516410& x, const SB16_00516410& y) { const char* yb = y.begin(); const char* xb = x.begin(); return (unsigned)(x.end()-xb) == (unsigned)(y.end()-yb) && std::char_traits<char>::compare(xb, yb, x.end()-xb) == 0; }
struct IB16_00516410 { virtual void f0_00516410(); };
struct Key16_00516410 : IB16_00516410, SB16_00516410 { };
struct Obj16_00516410 { V4 V1 V1 V1 virtual Key16_00516410* GetKey(); V1 V1 V1 virtual void GetPos(float*); };
typedef std::list<Obj16_00516410*> List16_00516410;
struct Grid16_00516410 { List16_00516410* GetTractByWorldPos(float, float); };
extern float g_b227cc_00516410;
struct cSC4ControllerMgr16_00516410 { char p[0x1c]; Grid16_00516410 grid; Obj16_00516410* FindNear(float, float, float, Key16_00516410*, float); };
#ifndef GEN_HELPER_GV3
#define GEN_HELPER_GV3
struct GV3_00516410 {
    float x, y, z;
    __forceinline GV3_00516410(const float& a, const float& b, const float& c) : x(a), y(b), z(c) {}
    __forceinline void Set(const float& a, const float& b, const float& c) { x = a; y = b; z = c; }
    static __forceinline void* operator new(unsigned int, void* p) { return p; }
    static __forceinline void operator delete(void*, void*) {}
};
#endif
#pragma code_seg(".text$00516410")
Obj16_00516410* cSC4ControllerMgr16_00516410::FindNear(float x, float y, float z, Key16_00516410* key, float rad)
{
    Obj16_00516410* res = 0;
    List16_00516410* l = grid.GetTractByWorldPos(x, z);
    for (List16_00516410::iterator it = l->begin(); it != l->end(); ++it)
    {
        Obj16_00516410* o = *it;
        if (o)
        {
            if (KeyEquals_00516410(*o->GetKey(), *key))
            {
                GV3_00516410 p(g_b227cc_00516410, g_b227cc_00516410, g_b227cc_00516410);
                o->GetPos(&p.x);
                float dx = p.x - x;
                float dy = p.y - y;
                float dz = p.z - z;
                if ((float)sqrt(dx * dx + dy * dy + dz * dz) <= rad)
                {
                    res = o;
                    break;
                }
            }
        }
    }
    return res;
}
#pragma code_seg()
// submitted: wave8-c; model claude-opus-5-5
