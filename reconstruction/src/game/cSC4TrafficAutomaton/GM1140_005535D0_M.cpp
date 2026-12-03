// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficAutomaton_00a9bf60_VT {        // vtable 00a9bf60, 25 slots (OpenSC4 ABI tables)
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
struct cSC4TrafficAutomaton_00a9bfc4_VT {        // vtable 00a9bfc4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int slot5();   // +0x14
};
struct cSC4TrafficAutomaton_00a9bfe0_VT {        // vtable 00a9bfe0, 34 slots (OpenSC4 ABI tables)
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
//@@block 005535D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct EffMgr { bool Stop(int); };
struct TMgr { char p[0xab8]; EffMgr eff; };
struct PSys { void Delete(int); static void Shutdown(); };
struct IFx { V1 V1 virtual void Release(); V1 virtual void F4(int); };
struct TState { int p0; int type; char p8[0x5c]; int f64, f68; PSys *f6c; int f70; IFx *f74; };
struct TAuto {
    V16 V4 V4 V4 V1 V1 virtual void Set30(int, int); virtual bool Chk31(int);
    V64 V16 V16 V4 V1 V1 virtual void F134();
    V16 V4 V4 V1 virtual void F160();
    V4 V4 V4 V1 virtual TMgr *F174();
    bool BaseExit(TState *);
    bool HandleExitState(TState *);
};
#pragma code_seg(".text$005535D0")
bool TAuto::HandleExitState(TState *s)
{
    if (s)
    {
        int t = s->type;
        if (t == 0xd)
        {
            F160();
            Set30(0x10, 0);
            Set30(0x20, 0);
            return true;
        }
        if (t == 0x1e)
        {
            F160();
            Set30(0x10, 0);
            Set30(0x20, 0);
            BaseExit(s);
            return true;
        }
        if (t == 0x10)
        {
            if (!Chk31(1))
            {
                Set30(0x2000, 0);
                F134();
            }
            if (s->f64)
            {
                TMgr *m = F174();
                if (m)
                    m->eff.Stop(s->f64);
                s->f64 = 0;
            }
            if (s->f68)
            {
                TMgr *m2 = F174();
                if (m2)
                    m2->eff.Stop(s->f68);
                s->f68 = 0;
            }
            if (s->f74)
            {
                s->f74->F4(0);
                s->f74->Release();
            }
            if (s->f6c)
            {
                if (s->f70)
                {
                    s->f6c->Delete(s->f70);
                    s->f70 = 0;
                }
                PSys::Shutdown();
                s->f6c = 0;
            }
            return BaseExit(s);
        }
        else if (t == 0x15)
        {
            if (!Chk31(1))
                F134();
            return true;
        }
    }
    return BaseExit(s);
}
#pragma code_seg()





