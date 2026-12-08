// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PropOccupantVisualEffect_00aa4d60_VT {        // vtable 00aa4d60, 25 slots (OpenSC4 ABI tables)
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
struct cSC4PropOccupantVisualEffect_00aa4dc4_VT {        // vtable 00aa4dc4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PropOccupantVisualEffect_00aa4de0_VT {        // vtable 00aa4de0, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int SetPosition(int);   // +0x24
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
    virtual int GetLotTag(int);   // +0x6c
    virtual int SetLotTag(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cSC4PropOccupantVisualEffect_00aa4e78_VT {        // vtable 00aa4e78, 24 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int SetBoundingBox(int, int);   // +0x10
    virtual int GetProjectionMatrixEntries();   // +0x14
    virtual int DebugDumpEdgeTypes(int);   // +0x18
    virtual int GetPropType();   // +0x1c
    virtual int SetPropType(int);   // +0x20
    virtual int GetOrientation();   // +0x24
    virtual int SetOrientation(int);   // +0x28
    virtual int SetState(int);   // +0x2c
    virtual int GetState();   // +0x30
    virtual int SetTimeOfDayRange(int, int);   // +0x34
    virtual int GetTimeOfDayRange(int, int);   // +0x38
    virtual int SetSimulatorDateRange(int, int, int, int);   // +0x3c
    virtual int TickSimulatorDate(int);   // +0x40
    virtual int EnableTransparentBackground(int);   // +0x44
    virtual int GetRandomChance();   // +0x48
    virtual int GetPropTimerBitfield();   // +0x4c
    virtual int GetPropTimerState(int);   // +0x50
    virtual int SetPropTimerState(int, int);   // +0x54
    virtual int GetPropUsage();   // +0x58
    virtual int SetPropUsage(int);   // +0x5c
};
struct cIGZSerializable_PropOccupantVisualEffect__VT {        // interface of cSC4PropOccupantVisualEffect, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PropOccupantVisualEffect_VT {        // interface of cSC4PropOccupantVisualEffect, 9 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsOccupant();   // +0xc
    virtual int AsPropOccupant();   // +0x10
    virtual int SetEffectType_uint32_(int);   // +0x14
    virtual int SetEffectType_char_const__(int);   // +0x18
    virtual int StartEffect(int);   // +0x1c
    virtual int StopEffect(int);   // +0x20
};
// ---- end generated types ----
//@@block 005EF5D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F(t,o) (*(t*)((char*)this + (o)))
struct Prop { V1 V1 V1 virtual char Has(unsigned); };
struct VF { float* b; float* e; float* c; };
struct V3f { float x, y, z; };
char FUN_005ffcc0(Prop*, unsigned, VF*);
char FUN_005fd570(Prop*, unsigned, void*);
char FUN_005fd480(Prop*, unsigned, void*);
void FUN_0090cf63(void*);
struct Occ { void SetSize(V3f*); };
struct Eff { void RestartEffect(); };
struct VE { V4 V1 virtual char IsInit(); virtual Prop* GetProps(); char Init(); char OccInit(); };
#pragma code_seg(".text$005EF5D0")
char VE::Init()
{
    if (!(IsInit()))
    {
        Prop* p = GetProps();
        VF v;
        v.b = 0;
        v.e = 0;
        v.c = 0;
        V3f sz;
        sz.x = 16.0f;
        sz.y = 16.0f;
        sz.z = 16.0f;
        if (FUN_005ffcc0(p, 0x27812810, &v) && v.e - v.b == 3)
        {
            sz = *(V3f*)v.b;
        }
        ((Occ*)((char*)this - 8))->SetSize(&sz);
        F(int, 0x7c) = 0;
        F(int, 0x80) = 0;
        if (FUN_005fd570(p, 0xc98204b8, (char*)this + 0x64))
        {
            unsigned id = 0xc98204b9;
            F(int, 0x7c) = 1;
            do
            {
                if (!p->Has(id++))
                {
                    break;
                }
                F(int, 0x7c)++;
            }
            while (id < 0xc98204c8);
            F(char, 0x84) = 1;
        }
        else
        {
            if (FUN_005fd480(p, 0x2a6def88, (char*)this + 0x78))
            {
                unsigned id = 0x2a6def89;
                F(int, 0x80) = 1;
                do
                {
                    if (!p->Has(id++))
                    {
                        break;
                    }
                    F(int, 0x80)++;
                }
                while (id < 0x2a6def98);
                F(char, 0x84) = 1;
            }
        }
        if (!IsInit())
        {
            OccInit();
        }
        if (F(int, 0x68) != F(int, 0x6c) || F(int, 0x78) != 0)
        {
            ((Eff*)((char*)this - 0xc))->RestartEffect();
        }
        if (v.b)
        {
            FUN_0090cf63(v.b);
        }
        return 1;
    }
    else
    {
        return 1;
    }
}
#pragma code_seg()






