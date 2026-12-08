//@@block 007A71F0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinMiniMap_00ab837c_VT {        // vtable 00ab837c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4WinMiniMap_00ab838c_VT {        // vtable 00ab838c, 10 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int AsIGZWin();   // +0xc
    virtual int SetOverlay(int);   // +0x10
    virtual int SetDefaultZoneColor(int);   // +0x14
    virtual int SetDefaultZoneColorToTrans();   // +0x18
    virtual int SetZoneColor(int, int);   // +0x1c
    virtual int SetFlags(int, int);   // +0x20
    virtual int Update();   // +0x24
};
// ---- end generated types ----
struct G179_M_007A71F0 { static const int& Min(int a, const int& b) { return b < a ? b : a; } };
struct G179_W_007A71F0 {
    char pad[0xfd]; bool b1; bool b2; char pad2[0x120 - 0xff]; unsigned bits[1];
    void Inval(const int* r);
};
#pragma code_seg(".text$007A71F0")
void G179_W_007A71F0::Inval(const int* r)
{
    const int* c_784 = *(const int* volatile*)&r;
    int x0 = r[0] >> 4;
    const int* c_830 = *(const int* volatile*)&r;
    int y0 = c_784[1] >> 4;
    int x1 = r[2] >> 4;
    int y1 = r[3] >> 4;
    x1 = G179_M_007A71F0::Min(x1, 15);
    y1 = G179_M_007A71F0::Min(y1, 15);
    for (int y = y0; y <= y1; y++)
    {
        for (int x = x0; x <= x1; x++)
        {
            bits[(x >> 5) + y] |= 1 << (x & 31);
        }
    }
    b1 = true;
    b2 = true;
}
#pragma code_seg()
