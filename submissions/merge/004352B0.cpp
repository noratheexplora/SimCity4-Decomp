// cSC4MySimDispatch::basicDispatch: sends a My Sim's automaton (the given one if it fits the travel type, else a new one)
// along a route; returns the travel type, or 0xff when nothing was dispatched.
#include "cRZAutoRefCount.h"

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct cRouteStep { char pad_0x00[2]; unsigned char travelType; };
struct cRoute { int start; int field_0x04[3]; int end; cRouteStep *GetStep(int index); };
struct cOccupant { V4 V1 V1 virtual void *GetProperties(); V4 V4 V4 V1 V1 V1 virtual bool IsOfGroup(int group); };
struct cVec3 { float x, y, z; };
struct cModelKey { int type, group, instance; cModelKey() : type(0), group(0), instance(0) {} };
struct cCellPosition { int x, y, z; };

struct cISC4TrafficAutomaton {
    V1 V1 virtual unsigned long Release();
    V64 V64 V4 V4 V4 V1 V1 virtual bool SetRouteInfo(cRoute *route, int, int);      // +0x244
};
struct cISC4Automaton {
    virtual bool QueryInterface(unsigned long iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    V1 V1 virtual cOccupant *AsOccupant();                                      // +0x14
    V4 V1 V1 V1 virtual void vfn_0x34(int);
    V4 V1 virtual void vfn_0x4c(int);
    V4 V4 V1 V1 virtual void SetAutomataFlag(unsigned long flag, bool on);              // +0x78
    virtual bool vfn_0x7c(int);
    V4 V4 virtual void vfn_0xa0(void *);
    V4 V4 V1 V1 virtual void vfn_0xcc(int, int, float, int, int, int, int);
    V4 V4 V4 virtual void vfn_0x100(int);
};
struct cAutomataManager {
    V4 V4 V4 V1 V1 V1
    virtual cISC4Automaton *CreateAutomaton(int kind, cVec3 *position, unsigned flags, cModelKey *model, void *owner, int, int);   // +0x3c
};
struct cMySimResidence { V4 V4 virtual void GetCell(cCellPosition *cell); };
struct cSubObject_0xb8 { V16 V1 V1 virtual bool vfn_0x48(); };
struct cMySimState { char pad_0x00[0xb8]; cSubObject_0xb8 field_0xb8; };
struct cMySimLocation { int field_0x00; float x, z; char pad_0x0c[0xbc - 0xc]; bool IsValid(); void SetCell(int x, int z); };

struct cModelNode { int color; cModelNode *parent, *left, *right; long key; cModelKey value; };
struct cModelIterator { cModelNode *node; cModelIterator() {} cModelIterator(const cModelIterator &other) : node(other.node) {} };
struct cModelMap { cModelNode *header; cModelIterator find(const long &key); };

void __cdecl SetBoolProperty(void *properties, unsigned long id, int value);       // 005FE210

class cSC4MySimDispatch {
public:
    void GetAutoGroupAndModelType(int travelType, int *group, int *modelType);     // 004329A0
    unsigned __int64 pickAutomataManager(int group);
    // tested against 0 by the caller (setne), so not a bool
    char createAutomaton(int travelType, cISC4Automaton **out, int *group, int *modelType);   // 00435170
    void GetHomeCell(cCellPosition *cell, int mode);                               // 00432900
    int GetModelOffset(int modelType);                                             // 00432960
    char SetOccupant(cOccupant *occupant);                                         // 00432030
    int basicDispatch(cRoute *route, cISC4Automaton *candidate, bool flag);

private:
    char pad_0x00[8];
    char owner[0x40];                                                              // +0x08, passed to the automaton as its owner
    unsigned char flags_0x48;
    char pad_0x49[0x5c - 0x49];
    cMySimLocation location;                                                       // +0x5c
    cMySimResidence *residence;                                                    // +0x118
    cMySimState *state;                                                            // +0x11c
    char pad_0x120[0x150 - 0x120];
    cModelMap models;                                                              // +0x150
    char pad_0x154[0x15c - 0x154];
    int currentModelType;                                                          // +0x15c
};

inline void cSC4MySimDispatch::GetAutoGroupAndModelType(int travelType, int *group, int *modelType)
{
    int groupId = 0;
    int type = -1;
    switch (travelType)
    {
    case 1: groupId = 0x420b; type = 0; break;
    case 0:
    case 0xfe:
    {
        cCellPosition cell;
        type = 1;
        groupId = 0x4107;
        if ((flags_0x48 & 1) || travelType == 0xfe)
            type = 2;
        GetHomeCell(&cell, type);
        if (cell.x == 0 && cell.y == 0 && cell.z == 0)
            groupId = state->field_0xb8.vfn_0x48() ? 0x4149 : 0x414a;
        break;
    }
    case 2: groupId = 0x4200; break;
    case 3: groupId = 0x4215; break;
    case 7: groupId = 0x422c; break;
    case 8: groupId = 0x422e; break;
    case 6: groupId = 0x4217; break;
    }
    if (modelType)
        *modelType = type;
    if (group)
        *group = groupId;
}

#pragma code_seg(".text$00435170")
char cSC4MySimDispatch::createAutomaton(int travelType, cISC4Automaton **out, int *, int *)
{
    cModelKey model;
    int group = 0;
    long key;
    {
        int modelType = -1;
        GetAutoGroupAndModelType(travelType, &group, &modelType);
        key = modelType;
    }
    int type, groupId, instance;
    {
        cModelIterator it = models.find(key);
        if (it.node != models.header)
        {
            type = it.node->value.type;
            groupId = it.node->value.group;
            instance = it.node->value.instance;
        }
        else
        {
            type = 0;
            groupId = 0;
            instance = 0;
        }
    }
    model.type = type;
    model.group = groupId;
    model.instance = instance;
    cVec3 position;
    position.x = location.x;
    position.y = 0.0f;
    position.z = location.z;
    if (!location.IsValid())
    {
        position.x = 0.0f;
        position.z = 0.0f;
    }
    // the manager (low dword) and the kind it wants (high dword)
    unsigned __int64 picked = pickAutomataManager(group);
    cISC4Automaton *held = 0;
    cISC4Automaton *created = reinterpret_cast<cAutomataManager *>(static_cast<unsigned>(picked))
        ->CreateAutomaton(static_cast<int>(picked >> 32), &position, 0x214042, &model, owner, 0xff, 0);
    if (created)
    {
        created->AddRef();
        *out = created;
        held = created;
        created->AddRef();
        SetBoolProperty(created->AsOccupant()->GetProperties(), 0x1bc42c49, 1);
    }
    bool ok = *out != 0;
    if (held)
        held->Release();
    return ok;
}
#pragma code_seg(".text$004352B0")
int cSC4MySimDispatch::basicDispatch(cRoute *route, cISC4Automaton *candidate, bool flag)
{
    int result = 0xff;
    if (route->end != route->start)
    {
        bool ok = true;
        int group = 0;
        int modelType = -1;
        cRZAutoRefCount<cISC4Automaton> automaton(candidate);
        int travelType = route->GetStep(0)->travelType;
        GetAutoGroupAndModelType(travelType, &group, &modelType);
        if (!automaton || !automaton->AsOccupant()->IsOfGroup(group) || automaton->vfn_0x7c(1))
            ok = createAutomaton(travelType, reinterpret_cast<cISC4Automaton **>(automaton.AsPPVoid()), &group, &modelType) != 0;
        if (automaton && ok)
        {
            automaton->SetAutomataFlag(0x10000, true);
            automaton->SetAutomataFlag(0x40, true);
            automaton->SetAutomataFlag(0x200000, true);
            automaton->SetAutomataFlag(0x1000000, true);
            automaton->SetAutomataFlag(0x200, false);
            automaton->SetAutomataFlag(0x2000, false);
            automaton->SetAutomataFlag(0x100, flag);
            automaton->SetAutomataFlag(0x40, !flag);
            automaton->SetAutomataFlag(0x20, !flag);
            automaton->vfn_0x100(0xff);

            cRZAutoRefCount<cISC4TrafficAutomaton> traffic;
            int modelOffset = GetModelOffset(modelType);
            if (automaton->QueryInterface(0x8b99ee7c, reinterpret_cast<void **>(&traffic.p)))
            {
                if (flag)
                {
                    if (modelOffset >= 0)
                        automaton->vfn_0xcc(7, 0, -1.0f, 0, modelOffset, 0, 0);
                    else
                        automaton->vfn_0xcc(7, 0, -1.0f, 0, 0, 0, 0);
                }
                else
                {
                    ok = traffic->SetRouteInfo(route, 1, 0);
                    if (modelOffset >= 0)
                        automaton->vfn_0x4c(modelOffset);
                    automaton->vfn_0xcc(0, 0, -1.0f, 0, 0, 0, 0);
                }
            }
            else
                ok = false;

            if (ok)
            {
                SetOccupant(automaton->AsOccupant());
                cCellPosition cell;
                result = travelType;
                currentModelType = modelType;
                residence->GetCell(&cell);
                location.SetCell(cell.x, cell.z);
            }
            else
            {
                automaton->vfn_0xa0(this ? owner : 0);
                automaton->vfn_0x34(0);
            }
        }
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4MySimDispatch/GM1783_00435170_MU.cpp
// merge-vas: 004352B0
