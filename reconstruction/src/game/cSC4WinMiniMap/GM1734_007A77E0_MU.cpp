// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinMiniMap_00ab837c_VT_007A77E0 {        // vtable 00ab837c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_007A77E0(int, int);   // +0x0
    virtual int slot1_007A77E0();   // +0x4
    virtual int slot2_007A77E0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4WinMiniMap_00ab838c_VT_007A77E0 {        // vtable 00ab838c, 10 slots (OpenSC4 ABI tables)
    virtual int slot0_007A77E0(int, int);   // +0x0
    virtual int slot1_007A77E0();   // +0x4
    virtual int slot2_007A77E0();   // +0x8
    virtual int AsIGZWin();   // +0xc
    virtual int SetOverlay_007A77E0(int);   // +0x10
    virtual int SetDefaultZoneColor_007A77E0(int);   // +0x14
    virtual int SetDefaultZoneColorToTrans_007A77E0();   // +0x18
    virtual int SetZoneColor_007A77E0(int, int);   // +0x1c
    virtual int SetFlags_007A77E0(int, int);   // +0x20
    virtual int Update_007A77E0();   // +0x24
};
// ---- end generated types ----
struct G24Sv_007A77E0 { virtual void v0_007A77E0(); virtual void v1_007A77E0(); virtual void v2_007A77E0(); virtual void v3(); virtual void v4(); virtual void v5_007A77E0(); virtual void v6(void *p, int z); };
G24Sv_007A77E0 *__cdecl G24GetSv_007A77E0();
void __cdecl G24Free_007A77E0(void *p);
struct G24Mm_007A77E0 { char pad[0xdc]; int a[5]; char flag_pad[0xfc-0xf0]; char flag; char pad2[0x114-0xfd]; void *buf; void Fa_007A77E0(); void OnCityShutdown(); };
inline void DelP_007A77E0(void *&p) { G24Free_007A77E0(p); p = 0; }
#pragma code_seg(".text$007A77E0")
void G24Mm_007A77E0::OnCityShutdown()
{
    if (flag) { Fa_007A77E0(); G24GetSv_007A77E0()->v6(a, 0); DelP_007A77E0(buf); flag = 0; a[3] = 0; a[4] = 0; }
}
#pragma code_seg()
