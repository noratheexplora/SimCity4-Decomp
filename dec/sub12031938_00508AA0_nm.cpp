// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Automaton_00a959b8_VT {        // vtable 00a959b8, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4Automaton_00a95a1c_VT {        // vtable 00a95a1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int slot5();   // +0x14
};
struct cSC4Automaton_00a95a38_VT {        // vtable 00a95a38, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
// ---- end generated types ----
//@@block 00508AA0
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Aut;
struct Handler { V16 V4 V4 V4 virtual char V28(Aut*, int, float); };
struct State { int f0; int f4; Handler* f8; int fc; float f10; };
struct Aut {
    V4 V4 V4 V1
    virtual void V13(int);
    V16 V16 V4 V1 V1 V1
    virtual void V53();
    V16 V4 V4 V4 V1 V1 V1
    virtual char V85();
    V16 V4 V4 V1 V1
    virtual char V112(float);
    virtual char V113(float);
    virtual char V114(float);
    virtual char V115(float);
    virtual char V116(float);
    virtual char V117(float);
    virtual char V118(float);
    virtual char V119(float);
    virtual char V120(float);
    char p4[0xb0];
    std::vector<State*> stack;
    bool empty() { return stack.empty(); }
    char DoStateTick(float dt);
};
#pragma code_seg(".text$00508AA0")
char Aut::DoStateTick(float dt)
{
    char r = 0;
    if (!empty())
    {
        State* s = stack.back();
        if (s->f10 > 0.0f)
        {
            s->f10 -= dt;
            if (s->f10 < 0.0f)
            {
                V53();
                if (empty())
                    return 1;
                s = stack.back();
            }
        }
        if (s->f8)
        {
            r = s->f8->V28(this, s->f4, dt);
            if (r)
                return r;
        }
        switch (s->f4)
        {
        case 1:
            if (!V85())
                V13(0);
            r = 1;
            break;
        case 7:
            r = V112(dt);
            break;
        case 11:
            r = V113(dt);
            break;
        case 15:
            r = V114(dt);
            break;
        case 16:
            r = V115(dt);
            break;
        case 20:
            r = V120(dt);
            break;
        case 18:
            r = V117(dt);
            break;
        case 10:
            r = V118(dt);
            break;
        case 19:
            r = V119(dt);
            break;
        }
    }
    return r;
}
#pragma code_seg()
// submitted: wave20-a; model claude-opus-5-5
// improves: 00508AA0
