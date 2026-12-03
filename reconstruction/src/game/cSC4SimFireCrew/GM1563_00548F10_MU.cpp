// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4SimFireCrew_00a9b380_VT_00548F10 {        // vtable 00a9b380, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00548F10(int, int);   // +0x0
    virtual int slot1_00548F10();   // +0x4
    virtual int slot2_00548F10();   // +0x8
    virtual int HasProperty_00548F10(int);   // +0xc
    virtual int GetPropertyList_00548F10(int);   // +0x10
    virtual int GetProperty_00548F10(int, int, int);   // +0x14
    virtual int GetProperty_6_00548F10(int, int, int);   // +0x18
    virtual int GetProperty_7_00548F10(int, int);   // +0x1c
    virtual int GetProperty_8_00548F10(int, int);   // +0x20
    virtual int GetProperty_9_00548F10(int);   // +0x24
    virtual int AddProperty_00548F10(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00548F10(int, int, int);   // +0x2c
    virtual int AddProperty_12_00548F10(int, int, int);   // +0x30
    virtual int AddProperty_13_00548F10(int, int, int);   // +0x34
    virtual int AddProperty_14_00548F10(int, int, int);   // +0x38
    virtual int AddProperty_15_00548F10(int, int);   // +0x3c
    virtual int CopyAddProperty_00548F10(int, int);   // +0x40
    virtual int RemoveProperty_00548F10(int, int);   // +0x44
    virtual int RemoveAllProperties_00548F10(int);   // +0x48
    virtual int EnumProperties_00548F10(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00548F10(int, int);   // +0x50
    virtual int CompactProperties_00548F10();   // +0x54
    virtual int slot22_00548F10(int);   // +0x58
    virtual int slot23_00548F10(int);   // +0x5c
    virtual int slot24_00548F10(int);   // +0x60
};
struct cSC4SimFireCrew_00a9b3e4_VT_00548F10 {        // vtable 00a9b3e4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00548F10(int, int);   // +0x0
    virtual int slot1_00548F10();   // +0x4
    virtual int slot2_00548F10();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4SimFireCrew_00a9b400_VT_00548F10 {        // vtable 00a9b400, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_00548F10(int, int);   // +0x0
    virtual int slot1_00548F10();   // +0x4
    virtual int slot2_00548F10();   // +0x8
    virtual int slot3_00548F10();   // +0xc
    virtual int slot4_00548F10();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_00548F10();   // +0x18
    virtual int GetTractCountZ_00548F10();   // +0x1c
    virtual int slot8_00548F10(int);   // +0x20
    virtual int slot9_00548F10(int);   // +0x24
    virtual int GetBoundingBox_00548F10(int, int);   // +0x28
    virtual int GetBoundingCityCells_00548F10(int);   // +0x2c
    virtual int SetRemovalFlags_00548F10(int);   // +0x30
    virtual int UnsetRemovalFlags_00548F10(int);   // +0x34
    virtual int CanRemove_00548F10(int);   // +0x38
    virtual int slot15_00548F10(int, int);   // +0x3c
    virtual int GetHighlight_00548F10();   // +0x40
    virtual int SetHighlight_00548F10(int, int);   // +0x44
    virtual int SetVisibility_00548F10(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00548F10();   // +0x4c
    virtual int GetOrCreatePlaceableObject_00548F10();   // +0x50
    virtual int SetPlaceableObject_00548F10(int);   // +0x54
    virtual int IsOccupantGroup_00548F10(int);   // +0x58
    virtual int AddOccupantGroup_00548F10(int);   // +0x5c
    virtual int GetOccupantGroups_00548F10(int);   // +0x60
    virtual int GetOccupantManagerBBox_00548F10(int);   // +0x64
    virtual int SetOccupantManagerBBox_00548F10(int);   // +0x68
    virtual int CanHandleOccupant_00548F10(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_00548F10(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_00548F10(int);   // +0x78
    virtual int ClearFlag_00548F10(int);   // +0x7c
    virtual int IsFlagSet_00548F10(int);   // +0x80
    virtual int GetFlags_00548F10();   // +0x84
};
// ---- end generated types ----
//@@block 00548F10
#include <vector>
#include <map>
#include <string>
struct cS3DVector3_00548F10 { float fX, fY, fZ; cS3DVector3_00548F10() {} cS3DVector3_00548F10(const cS3DVector3_00548F10 &o) : fX(o.fX), fY(o.fY), fZ(o.fZ) {} };
struct RegPt_8F10_00548F10 { cS3DVector3_00548F10 pos; int pad[4]; };
struct RegEff_8F10_00548F10 { std::vector<RegPt_8F10_00548F10> pts; };
struct RegKey_8F10_00548F10 { int tag; std::string s; int extra; RegKey_8F10_00548F10(const char *); bool operator<(const RegKey_8F10_00548F10 &o) const; };
typedef std::map<RegKey_8F10_00548F10, RegEff_8F10_00548F10> RegMap_8F10_00548F10;
struct Holder_8F10_00548F10 { char pad[0x18]; RegMap_8F10_00548F10 effects; };
struct Model_8F10_00548F10 { virtual void s0_00548F10(); virtual void s1(); virtual void s2(); virtual void s3_00548F10(); virtual void s4_00548F10(); virtual void s5_00548F10(); virtual void s6_00548F10(); virtual void s7_00548F10(); virtual void s8_00548F10(); virtual void s9_00548F10(); virtual void s10_00548F10(); virtual void s11_00548F10(); virtual void s12_00548F10(); virtual void s13_00548F10(); virtual void s14_00548F10(); virtual void s15_00548F10(); virtual void s16_00548F10(); virtual Holder_8F10_00548F10 *GetRegEffects(); };
extern const char *g_regpoint01_00548F10;
struct cSC4SimFireCrew_00548F10 {
    char pad[0x110];
    Model_8F10_00548F10 **model;
    char pad2[0x284 - 0x114];
    std::vector<cS3DVector3_00548F10> regPoints;
    void InitRegTranslationArray();
};
#pragma code_seg(".text$00548F10")
void cSC4SimFireCrew_00548F10::InitRegTranslationArray()
{
    Holder_8F10_00548F10 *h = (*model)->GetRegEffects();
    if (h)
    {
        RegMap_8F10_00548F10 &m = h->effects;
        RegKey_8F10_00548F10 key(g_regpoint01_00548F10);
        RegMap_8F10_00548F10::iterator it = m.find(key);
        if (it != m.end())
        {
            regPoints.clear();
            for (std::vector<RegPt_8F10_00548F10>::iterator p = (*it).second.pts.begin(); p != (*it).second.pts.end(); ++p)
            {
                cS3DVector3_00548F10 v = p->pos;
                regPoints.push_back(v);
            }
        }
    }
}
#pragma code_seg()




