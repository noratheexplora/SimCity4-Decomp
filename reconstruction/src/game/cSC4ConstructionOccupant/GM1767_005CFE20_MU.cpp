// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ConstructionOccupant_00aa2138_VT_005CFE20 {        // vtable 00aa2138, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_005CFE20(int, int);   // +0x0
    virtual int slot1_005CFE20();   // +0x4
    virtual int slot2_005CFE20();   // +0x8
    virtual int HasProperty_005CFE20(int);   // +0xc
    virtual int GetPropertyList_005CFE20(int);   // +0x10
    virtual int GetProperty_005CFE20(int, int, int);   // +0x14
    virtual int GetProperty_6_005CFE20(int, int, int);   // +0x18
    virtual int GetProperty_7_005CFE20(int, int);   // +0x1c
    virtual int GetProperty_8_005CFE20(int, int);   // +0x20
    virtual int GetProperty_9_005CFE20(int);   // +0x24
    virtual int AddProperty_005CFE20(int, int, int, int);   // +0x28
    virtual int AddProperty_11_005CFE20(int, int, int);   // +0x2c
    virtual int AddProperty_12_005CFE20(int, int, int);   // +0x30
    virtual int AddProperty_13_005CFE20(int, int, int);   // +0x34
    virtual int AddProperty_14_005CFE20(int, int, int);   // +0x38
    virtual int AddProperty_15_005CFE20(int, int);   // +0x3c
    virtual int CopyAddProperty_005CFE20(int, int);   // +0x40
    virtual int RemoveProperty_005CFE20(int, int);   // +0x44
    virtual int RemoveAllProperties_005CFE20(int);   // +0x48
    virtual int EnumProperties_005CFE20(int, int, int);   // +0x4c
    virtual int EnumProperties_20_005CFE20(int, int);   // +0x50
    virtual int CompactProperties_005CFE20();   // +0x54
    virtual int slot22_005CFE20(int);   // +0x58
    virtual int slot23_005CFE20(int);   // +0x5c
    virtual int slot24_005CFE20(int);   // +0x60
};
struct cSC4ConstructionOccupant_00aa219c_VT_005CFE20 {        // vtable 00aa219c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005CFE20(int, int);   // +0x0
    virtual int slot1_005CFE20();   // +0x4
    virtual int slot2_005CFE20();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ConstructionOccupant_00aa21b8_VT_005CFE20 {        // vtable 00aa21b8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_005CFE20(int, int);   // +0x0
    virtual int slot1_005CFE20();   // +0x4
    virtual int slot2_005CFE20();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_005CFE20();   // +0x18
    virtual int GetTractCountZ_005CFE20();   // +0x1c
    virtual int GetPosition_005CFE20(int);   // +0x20
    virtual int DebugDumpEdgeTypes_005CFE20(int);   // +0x24
    virtual int GetBoundingBox_005CFE20(int, int);   // +0x28
    virtual int GetBoundingCityCells_005CFE20(int);   // +0x2c
    virtual int SetRemovalFlags_005CFE20(int);   // +0x30
    virtual int UnsetRemovalFlags_005CFE20(int);   // +0x34
    virtual int CanRemove_005CFE20(int);   // +0x38
    virtual int slot15_005CFE20(int, int);   // +0x3c
    virtual int GetHighlight_005CFE20();   // +0x40
    virtual int SetHighlight_005CFE20(int, int);   // +0x44
    virtual int SetVisibility_005CFE20(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___005CFE20();   // +0x4c
    virtual int GetOrCreatePlaceableObject_005CFE20();   // +0x50
    virtual int SetPlaceableObject_005CFE20(int);   // +0x54
    virtual int IsOccupantGroup_005CFE20(int);   // +0x58
    virtual int AddOccupantGroup_005CFE20(int);   // +0x5c
    virtual int GetOccupantGroups_005CFE20(int);   // +0x60
    virtual int GetOccupantManagerBBox_005CFE20(int);   // +0x64
    virtual int SetOccupantManagerBBox_005CFE20(int);   // +0x68
    virtual int CanHandleOccupant_005CFE20(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_28_005CFE20(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_005CFE20(int);   // +0x78
    virtual int ClearFlag_005CFE20(int);   // +0x7c
    virtual int IsFlagSet_005CFE20(int);   // +0x80
    virtual int GetFlags_005CFE20();   // +0x84
};
struct cSC4ConstructionOccupant_00aa2250_VT_005CFE20 {        // vtable 00aa2250, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment_005CFE20();   // +0xc
    virtual int SetLot_005CFE20(int);   // +0x10
};
struct cIGZSerializable_ConstructionOccupant__VT_005CFE20 {        // interface of cSC4ConstructionOccupant, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005CFE20(int, int);   // +0x0
    virtual int slot1_005CFE20();   // +0x4
    virtual int slot2_005CFE20();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 005CFE20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl G998_free_005CFE20(void*);
template <class T> struct W_prmw_005CFE20 { T v; W_prmw_005CFE20() {} W_prmw_005CFE20(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005CFE20 &operator=(T x) { v = x; return *this; } };
struct G998_V3_005CFE20 { float x, y, z; };
struct G998_Rng_005CFE20 { double Range(double, double); };
extern G998_Rng_005CFE20 g998_b22fb0_005CFE20;
struct G998_KidC_005CFE20 { V4 V4 V1 virtual void SetPos(G998_V3_005CFE20*); };
struct G998_Kid_005CFE20 { V4 V1 V1 V1 virtual void Notify(int); char pad[8]; G998_KidC_005CFE20 m_c; };
struct G998_LRI_005CFE20 {
    bool a, b, c; int* vb; int* ve; int* vc; struct { unsigned lo, hi; } n; W_prmw_005CFE20<int> f18; W_prmw_005CFE20<int> f1c;
    __forceinline G998_LRI_005CFE20(unsigned cnt, unsigned char bb) { a = true; vb = 0; ve = 0; vc = 0; n.hi = 0; f18 = 0; f1c = 1; b = bb; n.lo = cnt; c = true; }
    __forceinline ~G998_LRI_005CFE20() { if (vb) G998_free_005CFE20(vb); }
    unsigned Reset(int);
    bool Next(int*);
};
struct G998_CO_005CFE20 {
    char p0[0xc0]; float mc0, mc4, mc8, mcc, md0, md4; char p1[0x130 - 0xd8]; G998_Kid_005CFE20** m130; G998_Kid_005CFE20** m134;
    void Scatter();
};
template <class T> inline T *W_addr_005CFE20(T &r) { return &r; }
#pragma code_seg(".text$005CFE20")
void G998_CO_005CFE20::Scatter()
{
    int n;
    {
        int side;
        G998_Kid_005CFE20** c_641 = m130;
        {
            n = m134 - c_641;
            if (0 != n)
            {
                int i = 0;
                G998_LRI_005CFE20 it(4, false);
                it.Reset(1);
                for (; i < n; i++)
                {
                    {
                        int* a_713 = &side;
                        if (!it.Next(a_713))
                        {
                            it.Reset(1);
                            int* a_891 = &side;
                            it.Next(a_891);
                        }
                    }
                    {
                        G998_V3_005CFE20 p;
                        switch (side)
                        {
                            case 0:
                            {
                                p.x = (float)g998_b22fb0_005CFE20.Range(mc0, mcc);
                                p.z = mc8;
                            }
                            break;
                            case 1:
                            {
                                p.z = (float)g998_b22fb0_005CFE20.Range(mc8, md4);
                                p.x = mcc;
                            }
                            break;
                            case 2:
                            {
                                p.x = (float)g998_b22fb0_005CFE20.Range(mc0, mcc);
                                p.z = md4;
                            }
                            break;
                            case 3:
                            {
                                p.z = (float)g998_b22fb0_005CFE20.Range(mc8, md4);
                                p.x = mc0;
                            }
                            break;
                        }
                        p.y = (float)g998_b22fb0_005CFE20.Range(mc4, md0);
                        {
                            G998_V3_005CFE20* a_789 = &p;
                            m130[i]->m_c.SetPos(a_789);
                        }
                    }
                    m130[i]->Notify(1);
                }
            }
        }
    }
}
#pragma code_seg()


