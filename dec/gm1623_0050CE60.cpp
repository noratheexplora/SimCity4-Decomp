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
//@@block 0050CE60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32;
void* Alloc_50C(u32); void Free_50C(void*);
struct Node_50C { char color; Node_50C* parent; Node_50C* left; Node_50C* right; u32 val; };
struct Set_50C { Node_50C* hdr; u32 size;
  __forceinline Set_50C() { hdr = 0; hdr = (Node_50C*)Alloc_50C(0x14); size = 0; hdr->color = 0; hdr->parent = 0; hdr->left = hdr; hdr->right = hdr; }
  __forceinline ~Set_50C() { if (size) { Erase(hdr->parent); hdr->left = hdr; hdr->parent = 0; hdr->right = hdr; size = 0; } if (hdr) Free_50C(hdr); }
  void Erase(Node_50C*); int _pad_prm[1]; };
struct It_50C { Node_50C* n; void Inc(); };
struct Grp_50C { u32 Depth(); };
struct IMgr_50C { V4 V1 V1 virtual Grp_50C* Get(u32); };
struct IApp_50C { V16 V16 V16 virtual IMgr_50C* Mgr(); };
extern IApp_50C* g_b43cec_50C;
struct ISub_50C { V16 V4 V4 virtual bool GetIds(Set_50C*); };
struct A_50C { char pad0[4]; ISub_50C sub; char pad[0x34]; bool m3c; char pad2[0x1c4 - 0x3d]; u32 m1c4; bool PostInit(); };
#pragma code_seg(".text$0050CE60")
bool A_50C::PostInit()
{
    if (m3c)
    {
        if (!m1c4)
        {
            {
                IMgr_50C* mgr = g_b43cec_50C->Mgr();
                {
                    Set_50C s;
                    Set_50C* a_9 = &s;
                    if (mgr && sub.GetIds(a_9))
                    {
                        It_50C it;
                        Node_50C* c_10 = s.hdr;
                        Node_50C* *ps_n = &it.n;
                        while (it.n != c_10)
                        {
                            u32 id = it.n->val;
                            if (m1c4 != 0)
                            {
                                mgr->Get(id)->Depth();
                                c_10 = s.hdr;
                            }
                            m1c4 = id;
                            it.Inc();
                        }
                        *ps_n = s.hdr->left;
                    }
                }
            }
        }
        else
        {
            return true;
        }
    }
    else
    {
        return true;
    }
}
#pragma code_seg()


