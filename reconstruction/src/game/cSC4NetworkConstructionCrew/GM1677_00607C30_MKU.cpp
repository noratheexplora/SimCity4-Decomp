// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkConstructionCrew_VT_00607C30 {        // vtable 00aa74ac, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init(int, int, int, int, int, int);   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int StaticInit_00607C30();   // +0x18
    virtual int StaticShutdown_00607C30();   // +0x1c
};
struct cISCPropertyHolder_VT_00607C30 {        // interface, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_00607C30(int);   // +0xc
    virtual int GetPropertyList_00607C30(int);   // +0x10
    virtual int GetProperty_00607C30(int, int, int);   // +0x14
    virtual int GetProperty_6_00607C30(int, int, int);   // +0x18
    virtual int GetProperty_7_00607C30(int, int);   // +0x1c
    virtual int GetProperty_8_00607C30(int, int);   // +0x20
    virtual int GetProperty_9_00607C30(int);   // +0x24
    virtual int AddProperty_00607C30(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00607C30(int, int, int);   // +0x2c
    virtual int AddProperty_12_00607C30(int, int, int);   // +0x30
    virtual int AddProperty_13_00607C30(int, int, int);   // +0x34
    virtual int AddProperty_14_00607C30(int, int, int);   // +0x38
    virtual int AddProperty_15_00607C30(int, int);   // +0x3c
    virtual int CopyAddProperty_00607C30(int, int);   // +0x40
    virtual int RemoveProperty_00607C30(int, int);   // +0x44
    virtual int RemoveAllProperties_00607C30(int);   // +0x48
    virtual int EnumProperties_00607C30(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00607C30(int, int);   // +0x50
    virtual int CompactProperties_00607C30();   // +0x54
};
// ---- end generated types ----
//@@block 00607C30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

struct cISCPropertyHolder_00607C30;
bool __cdecl GetPropertyValue_00607C30(cISCPropertyHolder_00607C30*, unsigned long, int&);
struct IObj18_00607C30 { V4 V1 V1 virtual cISCPropertyHolder_00607C30* GetPropertyHolder(); };
struct INetOcc_00607C30 { V16 V16 V16 virtual IObj18_00607C30* fc0(); };
__forceinline int GP607_00607C30(IObj18_00607C30* o, unsigned long id, int def) { cISCPropertyHolder_00607C30* ph = o->GetPropertyHolder(); if (ph) GetPropertyValue_00607C30(ph, id, def); return def; }
struct cRZTimer__00607C30 { char d[0x1c]; unsigned GetElapsedTime(); };
struct Crew_00607C30 {
    unsigned dur; int f4; INetOcc_00607C30* occ; char p0c[0x14];
    cRZTimer__00607C30 timer;
    char a3c[8]; int f44; char p48[0xc]; bool f54; char p55[3]; INetOcc_00607C30* f58;
    char a5c[8]; int f64; char p68[0xc]; bool f74; char p75[0xb];
};
struct cSC4NetworkConstructionCrew_00607C30 {
    V4 V1 virtual void Finish();
    char p4[0x44];
    Crew_00607C30* begin;
    Crew_00607C30* end;
    void AnimateVehicle_00607C30(int, void*, Crew_00607C30*);
    bool MoveConstructionCrewToNextCell_00607C30(Crew_00607C30*);
    void StartLeadVehicleMoving_00607C30(Crew_00607C30*);
    static void __cdecl RemoveCrewFromNetworkOccupant_00607C30(INetOcc_00607C30*);
    void DoAnimationTick(int);
};

#pragma code_seg(".text$00607C30")
void cSC4NetworkConstructionCrew_00607C30::DoAnimationTick(int dt)
{

    bool any = false;
    for (unsigned i = 0; i < (unsigned)(end - begin); i++)
    {
        Crew_00607C30* c_15 = begin;
        Crew_00607C30* c = &begin[i];
        if (c->f4 > 0 && c->dur != 0)
        {
            bool slow = false;
            if (c->f44 && !c->f54)
            {
                AnimateVehicle_00607C30(dt, c->a3c, c);
                slow = !c->f54;
            }
            if (c->f64 && !c->f74)
            {
                AnimateVehicle_00607C30(dt, c->a5c, c);
                slow |= !c->f74;
            }
            unsigned el = c->timer.GetElapsedTime();
            if ((!slow && el >= c->dur) || (slow && el >= c->dur * 2))
            {
                RemoveCrewFromNetworkOccupant_00607C30(c->occ);
            }
            int v = GP607_00607C30(c->occ->fc0(), 0xaa24ae57, 0);
            if (v == 0)
            {
                any |= MoveConstructionCrewToNextCell_00607C30(c);
            }
            else
            {
                any = true;
                if (c->f54 && c->occ == c->f58)
                {
                    StartLeadVehicleMoving_00607C30(c);
                }
            }


        }
    }
    if (!any)
    {
        Finish();
    }
}
#pragma code_seg()


