// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioAmbienceLayer_VT_004E4CE0 {        // vtable 00a934a8, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int GetName_004E4CE0();   // +0x18
    virtual int SetName_004E4CE0(int);   // +0x1c
    virtual int SetLayerId_004E4CE0(int);   // +0x20
    virtual int GetLayerId_004E4CE0();   // +0x24
    virtual int GetAveragePosition_004E4CE0(int);   // +0x28
    virtual int Enable(int);   // +0x2c
    virtual int AddAmbienceLoop_004E4CE0(int);   // +0x30
    virtual int RemoveAmbienceLoop_004E4CE0(int);   // +0x34
    virtual int LoadFreshnessScore_004E4CE0();   // +0x38
    virtual int AddFreshnessScore_004E4CE0(int);   // +0x3c
    virtual int RemoveFreshnessScore_004E4CE0(int);   // +0x40
    virtual int SetScoreMasterVolume_004E4CE0(int);   // +0x44
    virtual int CanHandleOccupant_004E4CE0(int);   // +0x48
    virtual int CanHandle_004E4CE0();   // +0x4c
    virtual int HandleCell_004E4CE0(int, int);   // +0x50
    virtual int HandleOccupant_004E4CE0(int);   // +0x54
    virtual int InsertOccupant_004E4CE0(int);   // +0x58
    virtual int MoveOccupant_004E4CE0(int);   // +0x5c
    virtual int RemoveOccupant_004E4CE0(int);   // +0x60
    virtual int BeginUpdate(int);   // +0x64
    virtual int Update_004E4CE0(int, int, int);   // +0x68
    virtual int EndUpdate_004E4CE0();   // +0x6c
    virtual int Pause_004E4CE0(int);   // +0x70
};
// ---- end generated types ----
//@@block 004E4CE0
struct K11Rect_004E4CE0 { int a, b, c, d; };
struct K11Grp_004E4CE0 { void Clear(int); };
struct K11Layer_004E4CE0 {
    char p0[0x10]; K11Rect_004E4CE0 r; char p20[8]; K11Grp_004E4CE0* g28; K11Grp_004E4CE0* g2c; char p30[0x124 - 0x30];
    int m124; int m128; char b12c; char b12d; char p12e[2]; int m130; int m134; char p138[0x144 - 0x138];
    unsigned* bp144; int bo148; char p14c[0x158 - 0x14c];
    unsigned* bp158; int bo15c; char p160[0x16c - 0x160];
    unsigned* bp16c; int bo170; char p174[0x220 - 0x174];
    int n220; char p224[0x23c - 0x224]; int n23c; char p240[0x258 - 0x240]; int n258;
    void BeginUpdate(const K11Rect_004E4CE0* rr);
};
struct K11It_004E4CE0 {
    unsigned* p; unsigned off;
    __forceinline void adv(int i)
    {
        int n = i + off;
        p += n / 32;
        n = n % 32;
        if (n < 0) { off = (unsigned)n + 32; --p; }
        else off = (unsigned)n;
    }
};
struct K11Ref_004E4CE0 {
    unsigned* p; unsigned m;
    __forceinline K11Ref_004E4CE0(unsigned* a, unsigned b) : p(a), m(b) {}
    __forceinline void clr() { *p &= ~m; }
};
__forceinline void K11Clr_004E4CE0(int off, unsigned* base, int i)
{
    K11It_004E4CE0 t; t.p = base; t.off = off;
    t.adv(i);
    K11Ref_004E4CE0(t.p, 1u << t.off).clr();
}
#pragma code_seg(".text$004E4CE0")
void K11Layer_004E4CE0::BeginUpdate(const K11Rect_004E4CE0* rr)
{
    r = *rr;
    if (g28)
    {
        g28->Clear(1);
    }
    K11Grp_004E4CE0* c_213 = g2c;
    if (c_213 && c_213 != g28)
    {
        c_213->Clear(1);
    }
    m124 = 0;
    m128 = 0;
    b12c = 0;
    b12d = 0;
    m130 = 0;
    m134 = 0;
    int i;
    for (i = 0; i < n220; ++i)
        K11Clr_004E4CE0(bo148, bp144, i);
    for (i = 0; i < n23c; ++i)
        K11Clr_004E4CE0(bo15c, bp158, i);
    for (i = 0; i < n258; ++i)
        K11Clr_004E4CE0(bo170, bp16c, i);
}
#pragma code_seg()
















