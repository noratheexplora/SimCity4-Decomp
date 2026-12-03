// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Automaton_00a959b8_VT_0050D870 {        // vtable 00a959b8, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_0050D870(int, int);   // +0x0
    virtual int slot1_0050D870();   // +0x4
    virtual int slot2_0050D870();   // +0x8
    virtual int HasProperty_0050D870(int);   // +0xc
    virtual int GetPropertyList_0050D870(int);   // +0x10
    virtual int GetProperty_0050D870(int, int, int);   // +0x14
    virtual int GetProperty_6_0050D870(int, int, int);   // +0x18
    virtual int GetProperty_7_0050D870(int, int);   // +0x1c
    virtual int GetProperty_8_0050D870(int, int);   // +0x20
    virtual int GetProperty_9_0050D870(int);   // +0x24
    virtual int AddProperty_0050D870(int, int, int, int);   // +0x28
    virtual int AddProperty_11_0050D870(int, int, int);   // +0x2c
    virtual int AddProperty_12_0050D870(int, int, int);   // +0x30
    virtual int AddProperty_13_0050D870(int, int, int);   // +0x34
    virtual int AddProperty_14_0050D870(int, int, int);   // +0x38
    virtual int AddProperty_15_0050D870(int, int);   // +0x3c
    virtual int CopyAddProperty_0050D870(int, int);   // +0x40
    virtual int RemoveProperty_0050D870(int, int);   // +0x44
    virtual int RemoveAllProperties_0050D870(int);   // +0x48
    virtual int EnumProperties_0050D870(int, int, int);   // +0x4c
    virtual int EnumProperties_20_0050D870(int, int);   // +0x50
    virtual int CompactProperties_0050D870();   // +0x54
    virtual int slot22_0050D870(int);   // +0x58
    virtual int slot23_0050D870(int);   // +0x5c
    virtual int slot24_0050D870(int);   // +0x60
};
struct cSC4Automaton_00a95a1c_VT_0050D870 {        // vtable 00a95a1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0050D870(int, int);   // +0x0
    virtual int slot1_0050D870();   // +0x4
    virtual int slot2_0050D870();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int slot5_0050D870();   // +0x14
};
struct cSC4Automaton_00a95a38_VT_0050D870 {        // vtable 00a95a38, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_0050D870(int, int);   // +0x0
    virtual int slot1_0050D870();   // +0x4
    virtual int slot2_0050D870();   // +0x8
    virtual int slot3_0050D870();   // +0xc
    virtual int slot4_0050D870();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_0050D870();   // +0x18
    virtual int GetTractCountZ_0050D870();   // +0x1c
    virtual int slot8_0050D870(int);   // +0x20
    virtual int slot9_0050D870(int);   // +0x24
    virtual int GetBoundingBox_0050D870(int, int);   // +0x28
    virtual int GetBoundingCityCells_0050D870(int);   // +0x2c
    virtual int SetRemovalFlags_0050D870(int);   // +0x30
    virtual int UnsetRemovalFlags_0050D870(int);   // +0x34
    virtual int CanRemove_0050D870(int);   // +0x38
    virtual int slot15_0050D870(int, int);   // +0x3c
    virtual int GetHighlight_0050D870();   // +0x40
    virtual int SetHighlight_0050D870(int, int);   // +0x44
    virtual int SetVisibility_0050D870(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___0050D870();   // +0x4c
    virtual int GetOrCreatePlaceableObject_0050D870();   // +0x50
    virtual int SetPlaceableObject_0050D870(int);   // +0x54
    virtual int IsOccupantGroup_0050D870(int);   // +0x58
    virtual int AddOccupantGroup_0050D870(int);   // +0x5c
    virtual int GetOccupantGroups_0050D870(int);   // +0x60
    virtual int GetOccupantManagerBBox_0050D870(int);   // +0x64
    virtual int SetOccupantManagerBBox_0050D870(int);   // +0x68
    virtual int CanHandleOccupant_0050D870(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_0050D870(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_0050D870(int);   // +0x78
    virtual int ClearFlag_0050D870(int);   // +0x7c
    virtual int IsFlagSet_0050D870(int);   // +0x80
    virtual int GetFlags_0050D870();   // +0x84
};
// ---- end generated types ----
//@@block 0050D870
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct HN50_0050D870 { HN50_0050D870* next; unsigned char key; char p[3]; int val; };
struct T50_0050D870;
struct It50_0050D870 { HN50_0050D870* n; T50_0050D870* t; HN50_0050D870* Bump(); };
struct HT50_0050D870 { int a, b, c, d; int cnt; void Begin(It50_0050D870*); };
struct M50_0050D870 { char p[0x70]; HT50_0050D870 h; };
struct K50_0050D870 { V4 V4 V4 V1 virtual void Stop(void*, int); };
struct C50_0050D870 {
    V16 V16 V16 V4 V4 V1 virtual char* S57_0050D870(int); V4 V4 V1 virtual M50_0050D870* S67_0050D870();
    char pad[0x18c - 4]; K50_0050D870 k;
    void F();
};
#pragma code_seg(".text$0050D870")
void C50_0050D870::F()
{
    HN50_0050D870 *c_3;
    char* c = S57_0050D870(0x10);
    It50_0050D870 it0;
    {
        char* cf = 0;
        if (c)
        {
            cf = c;
        }
        M50_0050D870* m = S67_0050D870();
        if (!(!m))
        {
            HT50_0050D870* h = &m->h;
            if (h->cnt != 0)
            {
                {
                    h->Begin((&it0));
                }
                HN50_0050D870* n = it0.n;
                It50_0050D870 it;
                it = it0;
                while (n)
                {
                    void* a_49 = &n->val;
                    if (!cf || !cf[0x205 + n->key])
                    {

                        k.Stop(a_49, 1);
                    }
                    n = n->next;
                    if (!n)
                    {
                        n = it.Bump();
                    }
                    it.n = n;
                }
            }
        }
    }
}
#pragma code_seg()



