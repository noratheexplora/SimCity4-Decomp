// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Nation_00a8eed4_VT_00497A80 {        // vtable 00a8eed4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00497A80(int, int);   // +0x0
    virtual int slot1_00497A80();   // +0x4
    virtual int slot2_00497A80();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Nation_00a8ef00_VT_00497A80 {        // vtable 00a8ef00, 18 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetRegionDirectory_00497A80();   // +0x14
    virtual int GetRegionCount_00497A80();   // +0x18
    virtual int GetTractCountX_00497A80();   // +0x1c
    virtual int GetActiveRegion_00497A80();   // +0x20
    virtual int SetActiveRegion_00497A80(int);   // +0x24
    virtual int GetIndexOfCurrentRegionSettingInPreferences_00497A80(int);   // +0x28
    virtual int GetRegion_00497A80(int);   // +0x2c
    virtual int DeleteRegion_00497A80(int);   // +0x30
    virtual int AddNewRegion_00497A80(int);   // +0x34
    virtual int ResetTutorialCities_00497A80();   // +0x38
    virtual int GetRegionDownloadDirectory_00497A80();   // +0x3c
    virtual int GetEconomyModifier_00497A80(int);   // +0x40
    virtual int slot17_00497A80(int);   // +0x44
};
struct cISC4Nation_VT_00497A80 {        // interface of cSC4Nation, 18 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef__shared__00497A80();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetRegionDirectory_00497A80();   // +0x14
    virtual int GetRegionCount_00497A80();   // +0x18
    virtual int GetActiveRegionIndex__folded_getter___0x20__00497A80();   // +0x1c
    virtual int GetActiveRegion_00497A80();   // +0x20
    virtual int SetActiveRegion_index__00497A80(int);   // +0x24
    virtual int GetIndexOfCurrentRegionSettingInPreferences_00497A80(int);   // +0x28
    virtual int GetRegion_index__00497A80(int);   // +0x2c
    virtual int DeleteRegion_00497A80(int);   // +0x30
    virtual int AddNewRegion_00497A80(int);   // +0x34
    virtual int ResetTutorialCities_00497A80();   // +0x38
    virtual int GetRegionDownloadDirectory_00497A80();   // +0x3c
    virtual int GetEconomyModifier_demandID__00497A80(int);   // +0x40
    virtual int slot17_00497A80(int);   // +0x44
};
// ---- end generated types ----
//@@block 00497A80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
template <class T> struct W_prmw_00497A80 { T v; W_prmw_00497A80() {} W_prmw_00497A80(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00497A80 &operator=(T x) { v = x; return *this; } };
struct MS_497_00497A80 { V4 V1 V1 virtual void Unreg(void*, unsigned); };
struct G_497_00497A80 { V4 V4 V1 virtual void F9(); };
struct GV_497_00497A80 { G_497_00497A80** b; G_497_00497A80** e; G_497_00497A80** c; int Erase(G_497_00497A80**, G_497_00497A80**); void clear() { Erase(b, e); } };
struct P_497_00497A80 { void* s; };
void __cdecl Free_497_00497A80(void*);
void __cdecl Del_497_00497A80(void*);
struct MN_497_00497A80 { W_prmw_00497A80<int> color; MN_497_00497A80* parent; MN_497_00497A80* left; MN_497_00497A80* right; int key; P_497_00497A80* val; };
struct Map_497_00497A80 { MN_497_00497A80* head; int count; void Erase(MN_497_00497A80*);
    inline void clear() { if (count) { Erase(head->parent); head->left = head; head->parent = 0; head->right = head; count = 0; } } };
struct Nat_497_00497A80 { void* vt; char l4[8]; bool m0c; char p0d[7]; GV_497_00497A80 v14; int m20; Map_497_00497A80 m24; bool Shutdown(); };
extern MS_497_00497A80* g_497_b43ccc_00497A80;
__forceinline MN_497_00497A80* Next_497_00497A80(MN_497_00497A80* x)
{
    if (x->right) {
        x = x->right;
        while (x->left) x = x->left;
    } else {
        MN_497_00497A80* y = x->parent;
        while (x == y->right) { x = y; y = y->parent; }
        if (x->right != y) x = y;
    }
    return x;
}
#pragma code_seg(".text$00497A80")
bool Nat_497_00497A80::Shutdown()
{
    if (m0c)
    {
        P_497_00497A80 *p;
        m0c = 0;
        MS_497_00497A80* ms = g_497_b43ccc_00497A80;
        if (ms)
        {
            ms->Unreg(l4, 0x26d31ec1);
            ms->Unreg(l4, 0x26d31ec2);
            ms->Unreg(l4, 0xac3b3fa6);
        }
        v14.b[m20]->F9();
        v14.clear();
        for (MN_497_00497A80* n = m24.head->left; n != m24.head; n = Next_497_00497A80(n))
        {
            p = n->val;
            if (!(!p))
            {
                if (p->s)
                {
                    Free_497_00497A80(p->s);
                }
                Del_497_00497A80(p);
            }
        }
        m24.clear();
    }
    return true;
}
#pragma code_seg()
// submitted: pilot2-d; model claude-opus-5-5
