// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ZoneDeveloper_VT {        // vtable 00ab3830, 11 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HighlightParcels(int, int, int, int);   // +0x14
    virtual int DoParcellization(int, int, int);   // +0x18
    virtual int SetOptions(int, int, int);   // +0x1c
    virtual int ExistsNetworkOfType(int, int, int);   // +0x20
    virtual int IsCellWater();   // +0x24
    virtual int slot10(int);   // +0x28
};
struct cIGZMessageTarget2_ZoneDeveloper__VT {        // interface of cSC4ZoneDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_ZoneDeveloper__VT {        // interface of cSC4ZoneDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4LotManager_VT {        // interface of cSC4ZoneDeveloper, 28 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int);   // +0x14
    virtual int slot6(int, int, int);   // +0x18
    virtual int slot7(int, int, int, int, int, int);   // +0x1c
    virtual int slot8(int, int, int, int);   // +0x20
    virtual int slot9(int, int, int);   // +0x24
    virtual int slot10(int, int, int);   // +0x28
    virtual int slot11(int, int, int);   // +0x2c
    virtual int slot12(int, int, int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int slot15();   // +0x3c
    virtual int GetLastAccess();   // +0x40
    virtual int slot17(int, int, int, int);   // +0x44
    virtual int slot18(int, int, int);   // +0x48
    virtual int slot19(int, int, int);   // +0x4c
    virtual int slot20(int, int, int, int, int, int, int);   // +0x50
    virtual int CanCreatePloppedLot_SC4Rect(int, int, int, int, int, int);   // +0x54
    virtual int slot22(int, int, int, int, int, int, int, int, int);   // +0x58
    virtual int slot23(int, int, int, int, int, int);   // +0x5c
    virtual int slot24(int);   // +0x60
    virtual int slot25(int, int, int, int);   // +0x64
    virtual int slot26(int, int, int, int);   // +0x68
    virtual int GetResGroup();   // +0x6c
};
struct cISC4ZoneDeveloper_VT {        // interface of cSC4ZoneDeveloper, 10 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HighlightParcels(int, int, int, int);   // +0x14
    virtual int DoParcellization(int, int, int);   // +0x18
    virtual int SetOptions(int, int, int);   // +0x1c
    virtual int ExistsNetworkOfType(int, int, int);   // +0x20
    virtual int IsCellWater();   // +0x24
};
// ---- end generated types ----
//@@block 00731C80
struct Lot { int x0; int y0; int x1; int y1; int p[4]; unsigned** rows; };
struct ZD {
    char p0[0x28]; int w; int h; char p30[0x68];
    char b98; char p99; char b9a; char b9b; char p9c[4]; int a0; Lot* lot; int pa8;
    int ac; int b0; int b4; int b8; int bc; int c0; int c4; int c8; int cc; int d0;
    short FUN_0072fab0(int, int, int*, int*);
    void Examine();
};
#pragma code_seg(".text$00731C80")
void ZD::Examine()
{
    Lot* r = lot;
    int xm = r->x0;
    int ym = r->y0;
    if (xm >= 1)
    {
        xm--;
    }
    int xp = r->x1;
    if (xp < w - 1)
    {
        xp++;
    }
    int yp = r->y1;
    if (yp < h - 1)
    {
        yp++;
    }
    if (ym >= 1)
    {
        ym--;
    }
    ac = 0;
    b0 = 0;
    b4 = 0;
    b8 = 0;
    bc = ((b9a == 0));
    c0 = ((b9a == 0));
    c4 = ((b9a == 0));
    c8 = ((b9a == 0));
    int x;
    x = r->x0;
    if (x <= r->x1)
    {
        do
        {
            unsigned** c_29 = lot->rows;
            if (c_29[x - r->x0][0] & 1)
            {
                FUN_0072fab0(x, ym, &bc, (&ac));
            }
            unsigned idx = r->y1 - r->y0;
            if ((lot->rows)[x - r->x0][idx >> 5] & (1 << (idx & 0x1f)))
            {
                FUN_0072fab0(x, yp, &c4, &b4);
            }
            x++;
        }
        while (x <= r->x1);
    }
    int y;
    y = r->y0;
    if (y <= r->y1)
    {
        do
        {
            unsigned idx = y - r->y0;
            if (lot->rows[0][idx >> 5] & (1 << (idx & 0x1f)))
            {
                FUN_0072fab0(xm, y, &c8, &b8);
            }
            idx = y - r->y0;
            if (lot->rows[r->x1 - r->x0][idx >> 5] & (1 << (idx & 0x1f)))
            {
                FUN_0072fab0(xp, y, &c0, &b0);
            }
            y++;
        }
        while (y <= r->y1);
    }
    int best = 0x80000000;
    unsigned k = -1;
    int o = -1;
    if (ac > best)
    {
        best = ac;
        k = 0;
    }
    if (b0 > best)
    {
        best = b0;
        k = 1;
    }
    if (b4 > best)
    {
        best = b4;
        k = 2;
    }
    if (b8 > best)
    {
        k = 3;
    }
    switch (k)
    {
        case 0:
        case 2:
        o = (b0 > b8) ? 1 : 3;
        break;
        case 1:
        case 3:
        o = (ac > b4) ? 0 : 2;
        break;
    }
    b98 = 1;
    d0 = k;
    cc = o;
    if (b9a != 0 && a0 > 0 && a0 <= 2 && r->x1 - r->x0 + 1 > 2 && r->y1 - r->y0 + 1 > 2)
    {
        b98 = 0;
        cc = k;
        d0 = o;
    }
    if (b9b != 0)
    {
        b98 = (b98 == 0);
        int t = cc;
        cc = d0;
        d0 = t;
    }
}
#pragma code_seg()
// submitted: draft3-a; model claude-opus-5-5
// fixes-bug: best draft's switch had all cases fall to break so o stayed -1, and the final cc/d0 swap assigned cc=d0; d0=cc (no swap)
// improves: 00731C80
