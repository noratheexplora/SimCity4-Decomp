// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataController_00a95d74_VT {        // vtable 00a95d74, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AutomataController_00a95d90_VT {        // vtable 00a95d90, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5();   // +0x14
    virtual int GetLua();   // +0x18
    virtual int GetTemplateName();   // +0x1c
    virtual int GetUserContext();   // +0x20
    virtual int GetRadius();   // +0x24
    virtual int IsActive();   // +0x28
    virtual int GetPosition(int);   // +0x2c
    virtual int CheckFlag(int);   // +0x30
    virtual int SetFlag(int, int);   // +0x34
    virtual int SetOccupant(int);   // +0x38
    virtual int SetTemplate(int);   // +0x3c
    virtual int slot16();   // +0x40
    virtual int SetKey(int);   // +0x44
    virtual int Activate(int);   // +0x48
    virtual int SetLifetime(int);   // +0x4c
    virtual int GetOccupantBoundingBox(int, int);   // +0x50
    virtual int GetBoundingBox(int, int);   // +0x54
    virtual int GetLotFacingPoint(int);   // +0x58
    virtual int IsPointWithinRadius(int, int);   // +0x5c
    virtual int CheckTimeOfDay(int, int);   // +0x60
    virtual int CheckEffectTriggers();   // +0x64
    virtual int NotifySourceDataChanged();   // +0x68
    virtual int HandleViewChanged();   // +0x6c
    virtual int HandleStateTick(int, int, int);   // +0x70
    virtual int HandleEnterState(int, int);   // +0x74
    virtual int HandleExitState(int, int);   // +0x78
    virtual int HandleRemoveAutomaton(int);   // +0x7c
    virtual int GetBehaviorTemplate(int, int);   // +0x80
    virtual int IsFull();   // +0x84
    virtual int GetAreaToDrawTo();   // +0x88
    virtual int IsExpired();   // +0x8c
    virtual int operator_new();   // +0x90
    virtual int IsTickable();   // +0x94
    virtual int DoAnimationTick(int, int, int);   // +0x98
    virtual int Write();   // +0x9c
};
struct cISC4AutomataController_VT {        // interface of cSC4AutomataController, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int GetTemplateName();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int GetRadius();   // +0x24
    virtual int IsActive();   // +0x28
    virtual int GetPosition_float__(int);   // +0x2c
    virtual int CheckFlag_uint_(int);   // +0x30
    virtual int SetFlag_uint__bool_(int, int);   // +0x34
    virtual int SetOccupant(int);   // +0x38
    virtual int SetTemplate(int);   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int Activate(int);   // +0x48
    virtual int SetLifetime_float_(int);   // +0x4c
    virtual int GetOccupantBoundingBox(int, int);   // +0x50
    virtual int GetBoundingBox();   // +0x54
    virtual int slot22();   // +0x58
    virtual int IsPointWithinRadius(int, int);   // +0x5c
    virtual int slot24();   // +0x60
    virtual int CheckEffectTriggers();   // +0x64
};
// ---- end generated types ----
//@@block 00515A80
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct G995e_V3 { float x, y, z; };
struct G995e_V2 { float x, y; };
struct G995e_Terrain { V4 V4 V4 V1 virtual float GetAltitude(float x, float z); };
extern G995e_Terrain* g995e_terrain;
float __cdecl G995e_LengthOfLine2D(const G995e_V2& a, const G995e_V2& b);
struct G995e_Ctl {
    V4 V4 V1
    virtual float GetRadius();
    V1
    virtual void GetPosB(G995e_V3&);
    virtual bool TestFlag(unsigned long);
    V4 V1 V1 V1
    virtual void GetBBox(G995e_V3&, G995e_V3&);
    V1
    virtual void GetPosA(G995e_V3&);
    bool GetBoundingBoxIntersection(const G995e_V2& a, const G995e_V2& b, G995e_V2& out);
    bool IsPointWithinRadius(const G995e_V3& p, float* dist);
};
#pragma code_seg(".text$00515A80")
bool G995e_Ctl::IsPointWithinRadius(const G995e_V3& p, float* dist)
{
    bool r = false;
    G995e_V3 mn, mx;
    GetBBox(mn, mx);
    float rad = GetRadius();
    if (mn.x - rad <= p.x && mn.z - rad <= p.z && mx.x + rad >= p.x && mx.z + rad >= p.z) {
        if (TestFlag(0x1000)) {
            float alt = g995e_terrain->GetAltitude(p.x, p.z);
            if (p.y > alt + 5.0f)
                return false;
        }
        r = true;
        if (dist) {
            G995e_V3 pos;
            if (TestFlag(0x10)) GetPosA(pos); else GetPosB(pos);
            G995e_V2 a, b, hit;
            a.x = pos.x; a.y = pos.z;
            b.x = p.x; b.y = p.z;
            if (GetBoundingBoxIntersection(a, b, hit)) *dist = G995e_LengthOfLine2D(hit, b);
            else *dist = G995e_LengthOfLine2D(a, b);
        }
    }
    return r;
}
#pragma code_seg()










