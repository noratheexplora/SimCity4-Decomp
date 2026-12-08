// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkLotManager_00aa7930_VT {        // vtable 00aa7930, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4NetworkLotManager_00aa7958_VT {        // vtable 00aa7958, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkLot(int, int);   // +0x14
    virtual int GetNetworkLotConfigurationSet(int);   // +0x18
    virtual int GetNetworkLotConfigurationById(int, int);   // +0x1c
    virtual int CreateProp(int, int, int);   // +0x20
    virtual int GetZoneTypeForNetwork(int, int);   // +0x24
    virtual int GetWealthForNetwork(int, int);   // +0x28
    virtual int IterateAllNetworkLots(int, int);   // +0x2c
    virtual int RedevelopLot(int, int, int);   // +0x30
    virtual int SetLotConfiguration(int);   // +0x34
    virtual int WriteLotConfiguration(int, int);   // +0x38
    virtual int slot15(int);   // +0x3c
};
struct cIGZMessageTarget2_NetworkLotManager__VT {        // interface of cSC4NetworkLotManager, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_4_(int, int);   // +0x0
    virtual int AddRef_thunk();   // +0x4
    virtual int Release_thunk();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_NetworkLotManager__VT {        // interface of cSC4NetworkLotManager, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_8_(int, int);   // +0x0
    virtual int AddRef_thunk();   // +0x4
    virtual int Release_thunk();   // +0x8
    virtual int Write_cIGZOStream__(int);   // +0xc
    virtual int Read_cIGZIStream__(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4NetworkLotManager_VT {        // interface of cSC4NetworkLotManager, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkLot_int32_x__int32_z_(int, int);   // +0x14
    virtual int GetNetworkLotConfigurationSet_set__(int);   // +0x18
    virtual int GetNetworkLotConfigurationById_uint32_id__cISC4NetworkLotConfiguration__out_(int, int);   // +0x1c
    virtual int CreateProp_cISC4NetworkLot___uint32_objectIndex__uint32_propId_(int, int, int);   // +0x20
    virtual int GetZoneTypeForNetwork_int32_x__int32_z_(int, int);   // +0x24
    virtual int GetWealthForNetwork_int32_x__int32_z_(int, int);   // +0x28
    virtual int IterateAllNetworkLots_cb_x__z__lot__ctx___void__ctx_(int, int);   // +0x2c
    virtual int RedevelopLot_uint32_x__uint32_z__cISC4NetworkLot__(int, int, int);   // +0x30
    virtual int SetLotConfigurationForNextPiece_cISC4NetworkLotConfiguration__(int);   // +0x34
    virtual int WriteLotConfiguration_cISC4NetworkLotConfiguration___cIGZPersistDBSegment__(int, int);   // +0x38
    virtual int slot15(int);   // +0x3c
};
// ---- end generated types ----
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IUnk { virtual bool QI(unsigned iid, void* out); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct Geo { V4 V4 virtual void s8(float*); };
struct Occ : IUnk { V4 V1 virtual bool s8(int); virtual bool s9(int); V16 V16 V4 V1 V1 virtual Geo* s48(); };
struct Net : IUnk { V4 V4 V1 V1 V1 virtual void s14(int*); };
struct Msg {
    V4
    virtual unsigned s4();
    V4
    virtual int s9();
    virtual IUnk* s10();
    V1 V1 V1
    virtual int* s14();
    V4
    virtual int s19();
    V4 V4 V4
    virtual IUnk* s32();
};
struct Grid { V64 V16 V4 V4 V4 V1 virtual int s93(); virtual int s94(); virtual void s95(float, float, int*, int*); };
extern Grid* gGrid;
struct HashSet { unsigned insert(void* res, void* key); };
struct Scan {
    int m0; int x; int m8; int step; int x0, y0, x1, y1;
    void ctor();
    void clip();
    void SetRect(int, int, int, int);
    bool GetNext(int*, int*);
};
struct Base {
    void UpdateRoadsInCell(int, int);
    void DoRoadDamageChange(int, int*, bool);
    void ProcessUpdateList();
    void DoNetworkOccupantRemoved(Occ*);
    int CreateLotObjects(IUnk*);
};
#define BASE ((Base*)((char*)this - 4))
struct LotMgrMsg {
    char p0[0x70];
    HashSet set;
    bool DoMessage(Msg* msg);
};
//@@block 0060FC30
#pragma code_seg(".text$0060FC30")
bool LotMgrMsg::DoMessage(Msg* msg)
{
    switch (msg->s4())
    {
    case 0x89d3e9f3:
    {
        Occ* occ;
        if (msg->s32()->QI(0xa821ef94, &occ))
        {
            if (occ->s9(0x1f4f) && !occ->s8(0x200000))
            {
                if (msg->s9())
                {
                    float v[3];
                    int cx, cz;
                    occ->s48()->s8(v);
                    gGrid->s95(v[0], v[2], &cx, &cz);
                    BASE->UpdateRoadsInCell(cx, cz);
                }
                else
                {
                    BASE->DoNetworkOccupantRemoved(occ);
                }
            }
            occ->Release();
        }
        break;
    }
    case 0x69247dc8:
        BASE->DoRoadDamageChange(msg->s9(), msg->s14(), msg->s19() != 0);
        break;
    case 0x07699455:
    {
        int* r = msg->s14();
        Scan it;
        it.ctor();
        int x = r[0];
        int ry = r[1];
        int x1 = r[2];
        int y1 = r[3];
        x--;
        ry--;
        x1++;
        y1++;
        it.SetRect(x, ry, x1, y1);
        int st = 0;
        it.x = x;
        int y = ry;
        if (x < it.x0 || ry < it.y0 || x > it.x1 || ry > it.y1)
            st = 2;
        Grid* g = gGrid;
        int w = g->s93();
        int h = g->s94();
        int step = it.step;
        for (;;)
        {
            if (st == 2)
                break;
            if (st == 0)
                st = 1;
            else
            {
                x += step;
                it.x = x;
                if (x > it.x1)
                {
                    x = it.x0;
                    y += step;
                    it.x = x;
                    if (y > it.y1)
                        break;
                }
            }
            if (x < 0 || y < 0 || x >= w || y >= h)
                continue;
            unsigned key = ((unsigned)(unsigned char)it.x << 8) | y;
            int res[2];
            set.insert(res, &key);
        }
        BASE->ProcessUpdateList();
        break;
    }
    case 0x99ef1143:
    {
        Occ* occ;
        if (msg->s10()->QI(0xa821ef94, &occ))
        {
            if (occ->s9(0x1f4f) && !occ->s8(0x200000))
                BASE->DoNetworkOccupantRemoved(occ);
            occ->Release();
        }
        break;
    }
    case 0xe8bda2e7:
    {
        Net* n;
        if (msg->s32()->QI(0xe818fced, &n))
        {
            int r[4];
            n->s14(r);
            r[0]--;
            r[1]--;
            r[2]++;
            r[3]++;
            Scan it;
            it.clip();
            it.SetRect(r[0], r[1], r[2], r[3]);
            Grid* g = gGrid;
            int w = g->s93();
            int h = g->s94();
            int x, y;
            while (it.GetNext(&x, &y))
            {
                if (x >= 0 && y >= 0 && x < w && y < h)
                {
                    int res[2];
                    unsigned key = ((unsigned)(unsigned char)x << 8) | y;
                    set.insert(res, &key);
                }
            }
            BASE->ProcessUpdateList();
            n->Release();
        }
        break;
    }
    case 0xa9b6c2d6:
        BASE->CreateLotObjects(msg->s10());
        break;
    }
    return true;
}
#pragma code_seg()
#pragma code_seg()
// submitted: wave29-a; model claude-opus-5-5
// improves: 0060FC30
