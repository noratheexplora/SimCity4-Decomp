// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ZoneManager_00a92dd8_VT {        // vtable 00a92dd8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ZoneManager_00a92e00_VT {        // vtable 00a92e00, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x14
    virtual int GetZoneCount(int);   // +0x18
    virtual int GetUndevelopedTileCount(int);   // +0x1c
    virtual int GetUndevelopedTileCount_8();   // +0x20
    virtual int GetDevelopmentFailureCount(int, int);   // +0x24
    virtual int GetViewUtilities();   // +0x28
    virtual int PlaceZone(int, int, int, int, int, int, int, int, int, int);   // +0x2c
    virtual int GetZoneType(int, int);   // +0x30
    virtual int IsRCIZone(int);   // +0x34
    virtual int GetTextureForZone(int, int);   // +0x38
    virtual int GetZoneDragColor(int);   // +0x3c
    virtual int GetZoneDisplayAlpha();   // +0x40
    virtual int GetDefaultZoneDisplayAlpha();   // +0x44
    virtual int SetZoneDisplayAlpha(int);   // +0x48
    virtual int GetMinZoneSize(int);   // +0x4c
    virtual int GetMaxZoneSize(int);   // +0x50
    virtual int slot21(int);   // +0x54
};
struct cIGZMessageTarget2_ZoneManager__VT {        // interface of cSC4ZoneManager, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_ZoneManager__VT {        // interface of cSC4ZoneManager, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4ZoneManager_VT {        // interface of cSC4ZoneManager, 21 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetZoneGrid__folded_getter__ecx_48h___cISC4SimGrid();   // +0x14
    virtual int GetZoneCount(int);   // +0x18
    virtual int GetUndevelopedTileCount(int);   // +0x1c
    virtual int GetUndevelopedTileCount_8();   // +0x20
    virtual int GetDevelopmentFailureCount(int, int);   // +0x24
    virtual int GetViewUtilities();   // +0x28
    virtual int PlaceZone(int, int, int, int, int, int, int, int, int, int);   // +0x2c
    virtual int GetZoneType(int, int);   // +0x30
    virtual int IsRCIZone(int);   // +0x34
    virtual int GetTextureForZone(int, int);   // +0x38
    virtual int GetZoneDragColor(int);   // +0x3c
    virtual int GetZoneDisplayAlpha();   // +0x40
    virtual int GetDefaultZoneDisplayAlpha();   // +0x44
    virtual int SetZoneDisplayAlpha(int);   // +0x48
    virtual int GetMinZoneSize(int);   // +0x4c
    virtual int GetMaxZoneSize(int);   // +0x50
};
// ---- end generated types ----
//@@block 004DCA70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect_4DC { int a, b, c, d; };
extern void* VT_a86364[];
struct Map_4DC { void* vt; int p[4]; void Dtor(); };
struct Reg_4DC { Rect_4DC r; Map_4DC m; void Ctor(const Rect_4DC* r, int f); };
struct IP_4DC { V1 V1 virtual void Release(); V4 V1 V1 virtual bool Test(unsigned f); };
struct ID_4DC { virtual bool QI(unsigned id, void** pp); V4 V4 V1 V1 virtual void GetRect(Rect_4DC* r); };
struct IM_4DC { V4 virtual unsigned Type(); V4 V1 virtual ID_4DC* Data(); V4 V4 virtual unsigned Kind(); };
struct O_4DC { V4 V4 V1 V1 V1 virtual void Update(Reg_4DC* r, int a, int b, int c, int d, int e, int f, int g, int h, int i); };
struct S_4DC { bool DoMessage(IM_4DC* msg); };
#pragma code_seg(".text$004DCA70")
bool S_4DC::DoMessage(IM_4DC* msg)
{
    if (msg->Type() != 0x99ef1142)
    {
        return true;
    }
    ID_4DC* d = msg->Data();
    bool go = false;
    IP_4DC* p;
    if (msg->Kind() == 0xc772bf98 && d->QI(0xa821ef94, (void**)&p))
    {
        if (!p->Test(0x80200090))
        {
            go = true;
        }
        p->Release();
        if (go)
        {
            Rect_4DC r;
            d->GetRect(&r);
            Reg_4DC reg;
            reg.Ctor(&r, 1);
            ((O_4DC*)((char*)this - 4))->Update(&reg, 0, 1, 1, 0, 1, 1, 0, 0, 0);
            reg.m.vt = VT_a86364;
            reg.m.Dtor();
        }
    }
    return true;
}
#pragma code_seg()




