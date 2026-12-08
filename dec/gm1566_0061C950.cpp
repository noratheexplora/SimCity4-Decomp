// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkOccupant_00aa7f78_VT {        // vtable 00aa7f78, 25 slots (OpenSC4 ABI tables)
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
struct cSC4NetworkOccupant_00aa7fdc_VT {        // vtable 00aa7fdc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4NetworkOccupant_00aa7ff8_VT {        // vtable 00aa7ff8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition();   // +0x20
    virtual int DebugDumpEdgeTypes(int);   // +0x24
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
    virtual int DebugDumpEdgeTypes_28(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cISC4NetworkOccupant_VT {        // interface of cSC4NetworkOccupant, 81 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsManagedGlobally();   // +0x14
    virtual int CheckForRetrofit();   // +0x18
    virtual int SetRetrofitFlag_bool_(int);   // +0x1c
    virtual int HasAllNetworkFlags_uint32_mask_(int);   // +0x20
    virtual int HasAnyNetworkFlag(int);   // +0x24
    virtual int SetNetworkFlag_uint32_(int);   // +0x28
    virtual int ClearNetworkFlag_uint32_(int);   // +0x2c
    virtual int GetNetworkFlag();   // +0x30
    virtual int GetConnectionNodeEdgeTypes_uint32__a__uint32__b_(int, int);   // +0x34
    virtual int slot14(int, int);   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int IsImmovable();   // +0x44
    virtual int SetImmovable_bool_(int);   // +0x48
    virtual int IsUsable();   // +0x4c
    virtual int SetUsable_bool_(int);   // +0x50
    virtual int IsPlaced();   // +0x54
    virtual int slot22();   // +0x58
    virtual int PieceId();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int slot25();   // +0x64
    virtual int GetOrientation();   // +0x68
    virtual int slot27(int);   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29(int);   // +0x74
    virtual int SetQuadDraw(int, int);   // +0x78
    virtual int slot31(int, int, int, int);   // +0x7c
    virtual int OnMouseExit();   // +0x80
    virtual int GetModelInstances(int, int, int, int, int);   // +0x84
    virtual int slot34(int);   // +0x88
    virtual int slot35(int);   // +0x8c
    virtual int slot36(int);   // +0x90
    virtual int slot37(int, int);   // +0x94
    virtual int GetEdgeMaskForType_uint8_type_(int);   // +0x98
    virtual int slot39(int, int, int);   // +0x9c
    virtual int slot40();   // +0xa0
    virtual int slot41(int);   // +0xa4
    virtual int slot42(int);   // +0xa8
    virtual int slot43();   // +0xac
    virtual int slot44(int);   // +0xb0
    virtual int slot45();   // +0xb4
    virtual int slot46();   // +0xb8
    virtual int slot47(int, int);   // +0xbc
    virtual int operator__();   // +0xc0
    virtual int GetPathInfo();   // +0xc4
    virtual int ReleasePathInfo();   // +0xc8
    virtual int slot51(int);   // +0xcc
    virtual int GetBuildingDevelopmentSimulator();   // +0xd0
    virtual int slot53(int, int, int);   // +0xd4
    virtual int slot54(int, int, int);   // +0xd8
    virtual int slot55();   // +0xdc
    virtual int slot56(int, int);   // +0xe0
    virtual int slot57(int, int, int);   // +0xe4
    virtual int slot58(int, int);   // +0xe8
    virtual int slot59(int, int);   // +0xec
    virtual int slot60();   // +0xf0
    virtual int SetLit(int);   // +0xf4
    virtual int CanBeLit();   // +0xf8
    virtual int slot63();   // +0xfc
    virtual int slot64(int, int);   // +0x100
    virtual int DebugDumpEdgeTypes(int);   // +0x104
    virtual int slot66(int);   // +0x108
    virtual int GetPassageCeiling_float__(int);   // +0x10c
    virtual int SetPassageCeiling_float_(int);   // +0x110
    virtual int slot69();   // +0x114
    virtual int SetOneWayDirections(int);   // +0x118
    virtual int GetIntersectionAnchorCell_uint32__x__uint32__z_(int, int);   // +0x11c
    virtual int slot72(int, int);   // +0x120
    virtual int slot73();   // +0x124
    virtual int slot74(int);   // +0x128
    virtual int slot75(int);   // +0x12c
    virtual int DrawOneWayArrow(int, int, int, int);   // +0x130
    virtual int slot77(int, int);   // +0x134
    virtual int slot78(int);   // +0x138
    virtual int UpdateLighting(int);   // +0x13c
    virtual int slot80(int, int);   // +0x140
};
// ---- end generated types ----
//@@block 0061C950
#include <hash_map>
struct Key_61C950 {
    unsigned long type, group, instance;
    Key_61C950(unsigned long t, unsigned long g, unsigned long i) : type(t), group(g), instance(i) {}
};
struct RM_61C950 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual bool GetResource(const Key_61C950 &key, void **out);
};
struct Hash_61C950 { size_t operator()(unsigned long k) const { return k; } };
typedef std::hash_map<unsigned long, void *, Hash_61C950> Cache_61C950;
extern RM_61C950 *g_rm_61C950;
extern unsigned long g_add_61C950;
extern Cache_61C950 g_cache_61C950;
inline unsigned long Adjust_61C950(unsigned long id)
{
    return id + ((id & 0xf) ? 0 : g_add_61C950);
}
#pragma code_seg(".text$0061C950")
void *__stdcall GetCached_61C950(unsigned long id, unsigned long fallback)
{
    Cache_61C950::iterator it;
    unsigned long k = Adjust_61C950(id);
    bool ok;
    {
        it = g_cache_61C950.find(k);
        if (it == g_cache_61C950.end())
        {
            Key_61C950 key(0x7ab50e44, 0x1abe787d, k);
            it = g_cache_61C950.insert(Cache_61C950::value_type(k, 0)).first;
            ok = g_rm_61C950->GetResource(key, &(*it).second);
        }
        else
        {
            Cache_61C950::iterator c_48 = it;
            ok = (*c_48).second != 0;
        }
        if (!ok && fallback && fallback != id)
        {
            id = Adjust_61C950(fallback);
            it = g_cache_61C950.find(id);
            if (it == g_cache_61C950.end())
            {
                Key_61C950 key(0x7ab50e44, 0x1abe787d, id);
                it = g_cache_61C950.insert(Cache_61C950::value_type(id, 0)).first;
                g_rm_61C950->GetResource(key, &(*it).second);
            }
            else
            {
                return (*it).second;
            }
        }
        return (*it).second;
    }
}
#pragma code_seg()



