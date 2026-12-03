// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Watercraft_00a9da8c_VT_00570AE0 {        // vtable 00a9da8c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_00570AE0(int, int);   // +0x0
    virtual int slot1_00570AE0();   // +0x4
    virtual int slot2_00570AE0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Watercraft_00a9dab0_VT_00570AE0 {        // vtable 00a9dab0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00570AE0(int, int);   // +0x0
    virtual int slot1_00570AE0();   // +0x4
    virtual int slot2_00570AE0();   // +0x8
    virtual int HasProperty_00570AE0(int);   // +0xc
    virtual int GetPropertyList_00570AE0(int);   // +0x10
    virtual int GetProperty_00570AE0(int, int, int);   // +0x14
    virtual int GetProperty_6_00570AE0(int, int, int);   // +0x18
    virtual int GetProperty_7_00570AE0(int, int);   // +0x1c
    virtual int GetProperty_8_00570AE0(int, int);   // +0x20
    virtual int GetProperty_9_00570AE0(int);   // +0x24
    virtual int AddProperty_00570AE0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00570AE0(int, int, int);   // +0x2c
    virtual int AddProperty_12_00570AE0(int, int, int);   // +0x30
    virtual int AddProperty_13_00570AE0(int, int, int);   // +0x34
    virtual int AddProperty_14_00570AE0(int, int, int);   // +0x38
    virtual int AddProperty_15_00570AE0(int, int);   // +0x3c
    virtual int CopyAddProperty_00570AE0(int, int);   // +0x40
    virtual int RemoveProperty_00570AE0(int, int);   // +0x44
    virtual int RemoveAllProperties_00570AE0(int);   // +0x48
    virtual int EnumProperties_00570AE0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00570AE0(int, int);   // +0x50
    virtual int CompactProperties_00570AE0();   // +0x54
    virtual int slot22_00570AE0(int);   // +0x58
    virtual int slot23_00570AE0(int);   // +0x5c
    virtual int slot24_00570AE0(int);   // +0x60
};
struct cSC4Watercraft_00a9db14_VT_00570AE0 {        // vtable 00a9db14, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00570AE0(int, int);   // +0x0
    virtual int slot1_00570AE0();   // +0x4
    virtual int slot2_00570AE0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Watercraft_00a9db30_VT_00570AE0 {        // vtable 00a9db30, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_00570AE0(int, int);   // +0x0
    virtual int slot1_00570AE0();   // +0x4
    virtual int slot2_00570AE0();   // +0x8
    virtual int slot3_00570AE0();   // +0xc
    virtual int slot4_00570AE0();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_00570AE0();   // +0x18
    virtual int GetTractCountZ_00570AE0();   // +0x1c
    virtual int slot8_00570AE0(int);   // +0x20
    virtual int slot9_00570AE0(int);   // +0x24
    virtual int GetBoundingBox_00570AE0(int, int);   // +0x28
    virtual int GetBoundingCityCells_00570AE0(int);   // +0x2c
    virtual int SetRemovalFlags_00570AE0(int);   // +0x30
    virtual int UnsetRemovalFlags_00570AE0(int);   // +0x34
    virtual int CanRemove_00570AE0(int);   // +0x38
    virtual int slot15_00570AE0(int, int);   // +0x3c
    virtual int GetHighlight_00570AE0();   // +0x40
    virtual int SetHighlight_00570AE0(int, int);   // +0x44
    virtual int SetVisibility_00570AE0(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00570AE0();   // +0x4c
    virtual int GetOrCreatePlaceableObject_00570AE0();   // +0x50
    virtual int SetPlaceableObject_00570AE0(int);   // +0x54
    virtual int IsOccupantGroup_00570AE0(int);   // +0x58
    virtual int AddOccupantGroup_00570AE0(int);   // +0x5c
    virtual int GetOccupantGroups_00570AE0(int);   // +0x60
    virtual int GetOccupantManagerBBox_00570AE0(int);   // +0x64
    virtual int SetOccupantManagerBBox_00570AE0(int);   // +0x68
    virtual int CanHandleOccupant_00570AE0(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_00570AE0(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_00570AE0(int);   // +0x78
    virtual int ClearFlag_00570AE0(int);   // +0x7c
    virtual int IsFlagSet_00570AE0(int);   // +0x80
    virtual int GetFlags_00570AE0();   // +0x84
};
// ---- end generated types ----
//@@block 00570AE0
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
struct TrafSim_00570AE0 { char pad[0xa9c]; int a9c; char pad2[0xac4 - 0xaa0]; int ac4; };
struct ICity_00570AE0 { virtual void v00_00570AE0(); virtual void v04_00570AE0(); virtual void v08_00570AE0(); virtual void v0c_00570AE0(); virtual void v10_00570AE0(); virtual void v14_00570AE0(); virtual void v18_00570AE0(); virtual void v1c_00570AE0(); virtual void v20_00570AE0(); virtual void v24_00570AE0(); virtual void v28_00570AE0(); virtual void v2c_00570AE0(); virtual void v30_00570AE0(); virtual void v34_00570AE0(); virtual void v38_00570AE0(); virtual void v3c_00570AE0(); virtual void v40_00570AE0(); virtual void v44_00570AE0(); virtual void v48_00570AE0(); virtual void v4c_00570AE0(); virtual void v50_00570AE0(); virtual void v54_00570AE0(); virtual void v58_00570AE0(); virtual void v5c_00570AE0(); virtual void v60_00570AE0(); virtual void v64_00570AE0(); virtual void v68_00570AE0(); virtual void v6c_00570AE0(); virtual void v70_00570AE0(); virtual void v74_00570AE0(); virtual void v78_00570AE0(); virtual void v7c_00570AE0(); virtual void v80_00570AE0(); virtual void v84_00570AE0(); virtual void v88_00570AE0(); virtual void v8c_00570AE0(); virtual void v90_00570AE0(); virtual void v94_00570AE0(); virtual void v98_00570AE0(); virtual void v9c_00570AE0(); virtual void va0_00570AE0(); virtual void va4_00570AE0(); virtual void va8_00570AE0(); virtual void vac_00570AE0(); virtual void vb0_00570AE0(); virtual void vb4_00570AE0();  virtual TrafSim_00570AE0 *GetTrafficSim(); virtual void vbc_00570AE0(); virtual void vc0_00570AE0(); virtual void vc4_00570AE0(); virtual void vc8_00570AE0(); virtual void vcc_00570AE0(); virtual void vd0_00570AE0(); virtual void vd4_00570AE0(); virtual void vd8_00570AE0(); virtual void vdc_00570AE0(); virtual void ve0_00570AE0(); virtual void ve4_00570AE0(); virtual void ve8_00570AE0(); virtual void vec(); virtual void vf0_00570AE0(); virtual void vf4_00570AE0(); virtual void vf8_00570AE0(); virtual void vfc_00570AE0(); virtual void v100_00570AE0(); virtual void v104_00570AE0(); virtual void v108_00570AE0(); virtual void v10c_00570AE0(); virtual void v110_00570AE0(); virtual void v114_00570AE0(); virtual void v118_00570AE0(); virtual void v11c_00570AE0(); virtual void v120_00570AE0(); virtual void v124_00570AE0(); virtual void v128_00570AE0(); virtual void v12c_00570AE0(); virtual void v130_00570AE0(); virtual void v134_00570AE0(); virtual void v138_00570AE0(); virtual void v13c_00570AE0(); virtual void v140_00570AE0(); virtual void v144_00570AE0(); virtual void v148_00570AE0(); virtual void v14c_00570AE0(); virtual void v150_00570AE0(); virtual void v154_00570AE0(); virtual void v158_00570AE0(); virtual void v15c_00570AE0(); virtual void v160_00570AE0(); virtual void v164_00570AE0(); virtual void v168_00570AE0(); virtual void v16c_00570AE0(); virtual void v170_00570AE0(); virtual void v174_00570AE0(); virtual void v178_00570AE0();  virtual bool PositionToCell(float, float, int *, int *); };
extern ICity_00570AE0 *g_city_b43cec_00570AE0;
class cSC4Watercraft_00570AE0 {
public:
    cRZString *GetDebugExtraText();
    char pad[0x280]; int tow; char pad284[4]; unsigned char b288, b289; char pad28a[0x2dc - 0x28a];
    float speed; float turn; char pad2e4[0x2f4 - 0x2e4]; float px, py, pz; char pad300[0x30c - 0x300];
    float ox, oy, oz;
};
#pragma code_seg(".text$00570AE0")
cRZString *cSC4Watercraft_00570AE0::GetDebugExtraText()
{
    static cRZString s;
    TrafSim_00570AE0 *sim = g_city_b43cec_00570AE0->GetTrafficSim();
    int cx = -1, cz = -1;
    g_city_b43cec_00570AE0->PositionToCell(px, pz, &cx, &cz);
    s.Sprintf("Tow: %d, (FT,MT): (%d,%d), (Q,D): (%d,%d), Turn: %3.2f, Speed: %3.2f, Cell(%3d,%3d), Pos(%3.2f,%3.2f,%3.2f), Ornt<%3.2f,%3.2f,%3.2f>",
              tow != 0, sim->a9c, sim->ac4, b289, b288, (double)turn, (double)speed, cx, cz,
              (double)px, (double)py, (double)pz, (double)ox, (double)oy, (double)oz);
    return &s;
}
#pragma code_seg()




