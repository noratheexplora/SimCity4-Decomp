// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT_004D3880 {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004D3880();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004D3880(int);   // +0x24
    virtual int SetWindow_004D3880(int);   // +0x28
    virtual int OnMouseExit_004D3880();   // +0x2c
    virtual int OnMouseExit_12_004D3880();   // +0x30
    virtual int CanHandleOccupant_004D3880(int);   // +0x34
    virtual int DoWinProcMessage_004D3880(int, int);   // +0x38
    virtual int DoWinProcMessage_15_004D3880(int, int);   // +0x3c
    virtual int OnMouseDownL_004D3880(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004D3880(int, int, int);   // +0x44
    virtual int OnMouseUpL_004D3880(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004D3880(int, int, int);   // +0x4c
    virtual int OnMouseMove_004D3880(int, int, int);   // +0x50
    virtual int Pick_004D3880(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004D3880();   // +0x58
    virtual int slot23_004D3880();   // +0x5c
    virtual int slot24_004D3880();   // +0x60
    virtual int AmCapturing_004D3880();   // +0x64
    virtual int slot26_004D3880(int);   // +0x68
    virtual int EndInput_004D3880();   // +0x6c
    virtual int PlayResultSound_004D3880(int);   // +0x70
    virtual int FinalRelease_004D3880();   // +0x74
};
// ---- end generated types ----
//@@block 004D3880
void __cdecl RZSTLFree_004D3880(void *);
extern void *VT_a80810_004D3880[];
struct SLStr_4D3_004D3880 {
    void *vt; char *buf; int a, b, c, d, e, f;
    SLStr_4D3_004D3880();
    __forceinline ~SLStr_4D3_004D3880() { vt = VT_a80810_004D3880; if (buf) RZSTLFree_004D3880(buf); }
};
struct Occ_4D3_004D3880;
struct Bld_4D3_004D3880 {
    virtual void a00_004D3880(); virtual void a01_004D3880(); virtual void a02_004D3880(); virtual void a03_004D3880();
    virtual void a04_004D3880(); virtual void a05_004D3880(); virtual void a06_004D3880(); virtual void a07_004D3880();
    virtual void a08_004D3880(); virtual void a09_004D3880(); virtual void a10_004D3880(); virtual void a11_004D3880();
    virtual void a12_004D3880(); virtual void a13_004D3880(); virtual void a14_004D3880(); virtual void a15_004D3880();
    virtual void a16_004D3880(); virtual void a17_004D3880(); virtual void a18_004D3880(); virtual void a19_004D3880();
    virtual void a20_004D3880(); virtual void a21_004D3880(); virtual void a22_004D3880(); virtual void a23_004D3880();
    virtual void a24_004D3880(); virtual void a25_004D3880(); virtual void a26_004D3880(); virtual void a27_004D3880();
    virtual void a28_004D3880(); virtual void a29_004D3880(); virtual void a30_004D3880(); virtual void a31_004D3880();
    virtual void a32_004D3880(); virtual int GetPurpose(); virtual void a34_004D3880(); virtual void a35_004D3880();
    virtual void a36_004D3880(); virtual void a37_004D3880(); virtual void a38_004D3880(); virtual void a39_004D3880();
    virtual void a40_004D3880(); virtual void a41_004D3880(); virtual void a42_004D3880(); virtual void a43_004D3880();
    virtual void a44_004D3880(); virtual int GetWealth();
};
struct BMgr_4D3_004D3880 {
    virtual void a00_004D3880(); virtual void a01_004D3880(); virtual void a02_004D3880(); virtual void a03_004D3880();
    virtual void a04_004D3880(); virtual void a05_004D3880(); virtual void a06_004D3880(); virtual void a07_004D3880();
    virtual void a08_004D3880(); virtual void a09_004D3880(); virtual void a10_004D3880(); virtual void a11_004D3880();
    virtual void a12_004D3880(); virtual void a13_004D3880(); virtual Bld_4D3_004D3880 *GetBuilding(Occ_4D3_004D3880 *o);
};
extern BMgr_4D3_004D3880 *g_bmgr_B43D08_004D3880;
extern int g_rating_A9096C_004D3880;
int __cdecl RatingFn_4C4A30_004D3880(void *, int, int, int *);
bool __cdecl SC4LoadString_004D3880(SLStr_4D3_004D3880 *s, unsigned int group, unsigned int inst, int a);
void __cdecl GetSubjectiveOccupantRatingString_004D3880(Occ_4D3_004D3880 *o, int (__cdecl *fn)(void *, int, int, int *), int *data, SLStr_4D3_004D3880 *out);
bool __cdecl SetStaticControlText_004D3880(int win, unsigned int id, SLStr_4D3_004D3880 *s);
#pragma code_seg(".text$004D3880")
bool SetOrGetResidentialBuildingCommute_004D3880(int win, unsigned int id, bool set, Occ_4D3_004D3880 *occ)
{
    if (!set)
    {
        return true;
    }
    if (!occ)
    {
        return true;
    }
    SLStr_4D3_004D3880 str;
    Bld_4D3_004D3880 *b = g_bmgr_B43D08_004D3880->GetBuilding(occ);
    Bld_4D3_004D3880 * c_25 = b;
    if (!c_25 || c_25->GetPurpose() != 4 || c_25->GetWealth() != 4)
    {
        GetSubjectiveOccupantRatingString_004D3880(occ, RatingFn_4C4A30_004D3880, &g_rating_A9096C_004D3880, &str);
    }
    else
    {
        SC4LoadString_004D3880(&str, 0xea5524eb, 0x0a71fad3, 0);
    }
    SetStaticControlText_004D3880(win, id, &str);
    return true;
}
#pragma code_seg()


