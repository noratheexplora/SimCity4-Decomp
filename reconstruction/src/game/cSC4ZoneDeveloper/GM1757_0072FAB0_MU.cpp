// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ZoneDeveloper_VT_0072FAB0 {        // vtable 00ab3830, 11 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HighlightParcels_0072FAB0(int, int, int, int);   // +0x14
    virtual int DoParcellization_0072FAB0(int, int, int);   // +0x18
    virtual int SetOptions_0072FAB0(int, int, int);   // +0x1c
    virtual int ExistsNetworkOfType_0072FAB0(int, int, int);   // +0x20
    virtual int IsCellWater_0072FAB0();   // +0x24
    virtual int slot10_0072FAB0(int);   // +0x28
};
struct cIGZMessageTarget2_ZoneDeveloper__VT_0072FAB0 {        // interface of cSC4ZoneDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_0072FAB0(int, int);   // +0x0
    virtual int slot1_0072FAB0();   // +0x4
    virtual int slot2_0072FAB0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_ZoneDeveloper__VT_0072FAB0 {        // interface of cSC4ZoneDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0072FAB0(int, int);   // +0x0
    virtual int slot1_0072FAB0();   // +0x4
    virtual int slot2_0072FAB0();   // +0x8
    virtual int slot3_0072FAB0(int);   // +0xc
    virtual int slot4_0072FAB0(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4LotManager_VT_0072FAB0 {        // interface of cSC4ZoneDeveloper, 28 slots (OpenSC4 ABI tables)
    virtual int slot0_0072FAB0(int, int);   // +0x0
    virtual int slot1_0072FAB0();   // +0x4
    virtual int slot2_0072FAB0();   // +0x8
    virtual int slot3_0072FAB0();   // +0xc
    virtual int slot4_0072FAB0();   // +0x10
    virtual int slot5_0072FAB0(int);   // +0x14
    virtual int slot6_0072FAB0(int, int, int);   // +0x18
    virtual int slot7_0072FAB0(int, int, int, int, int, int);   // +0x1c
    virtual int slot8_0072FAB0(int, int, int, int);   // +0x20
    virtual int slot9_0072FAB0(int, int, int);   // +0x24
    virtual int slot10_0072FAB0(int, int, int);   // +0x28
    virtual int slot11_0072FAB0(int, int, int);   // +0x2c
    virtual int slot12_0072FAB0(int, int, int);   // +0x30
    virtual int slot13_0072FAB0();   // +0x34
    virtual int slot14_0072FAB0(int);   // +0x38
    virtual int slot15_0072FAB0();   // +0x3c
    virtual int GetLastAccess_0072FAB0();   // +0x40
    virtual int slot17_0072FAB0(int, int, int, int);   // +0x44
    virtual int slot18_0072FAB0(int, int, int);   // +0x48
    virtual int slot19_0072FAB0(int, int, int);   // +0x4c
    virtual int slot20_0072FAB0(int, int, int, int, int, int, int);   // +0x50
    virtual int CanCreatePloppedLot_SC4Rect_0072FAB0(int, int, int, int, int, int);   // +0x54
    virtual int slot22_0072FAB0(int, int, int, int, int, int, int, int, int);   // +0x58
    virtual int slot23_0072FAB0(int, int, int, int, int, int);   // +0x5c
    virtual int slot24_0072FAB0(int);   // +0x60
    virtual int slot25_0072FAB0(int, int, int, int);   // +0x64
    virtual int slot26_0072FAB0(int, int, int, int);   // +0x68
    virtual int GetResGroup_0072FAB0();   // +0x6c
};
struct cISC4ZoneDeveloper_VT_0072FAB0 {        // interface of cSC4ZoneDeveloper, 10 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HighlightParcels_0072FAB0(int, int, int, int);   // +0x14
    virtual int DoParcellization_0072FAB0(int, int, int);   // +0x18
    virtual int SetOptions_0072FAB0(int, int, int);   // +0x1c
    virtual int ExistsNetworkOfType_0072FAB0(int, int, int);   // +0x20
    virtual int IsCellWater_0072FAB0();   // +0x24
};
// ---- end generated types ----
//@@block 0072FAB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Occ_0072FAB0 { V4 V1 V1 V1 virtual int type(); };
struct Node_0072FAB0 { Node_0072FAB0* next; Node_0072FAB0* prev; Occ_0072FAB0* v; };
struct Alloc { V1 V1 V1 virtual Node_0072FAB0* alloc(int); };
struct Sec_0072FAB0 { V4 V1 V1 virtual int f(int, int, int); };
struct Cell_0072FAB0 { int x, z; };
struct Grid_0072FAB0 { V16 V16 V4 V4 V1 virtual void get(Node_0072FAB0**, Cell_0072FAB0*, Cell_0072FAB0*, int, int); V4 V1 V1 virtual void rel(Node_0072FAB0**); };
struct Fw_0072FAB0 { V4 V1 virtual void qi(int, int, void*); };
struct TC_00411870_0072FAB0 { void FUN_00411870(); };
struct TC_00413fe0_0072FAB0 { void FUN_00413fe0(); };
Fw_0072FAB0* FUN_008793ec_0072FAB0();
extern Alloc* DAT_00b207e4_0072FAB0;
struct TS_0072FAB0_0072FAB0 {
    V4 V4 virtual char has(int, int, int); virtual char g(int, int);
    Sec_0072FAB0 s; char p8[0x28]; Grid_0072FAB0* grid;
    void FUN_0072fab0(int x, int z, int* lvl, int* cnt);
};
#pragma code_seg(".text$0072FAB0")
void TS_0072FAB0_0072FAB0::FUN_0072fab0(int x, int z, int* lvl, int* cnt)
{
    if (has(x, z, 0x1f4f))
    {
        if (has(x, z, 0x104))
        {
            *lvl = 2;
            *cnt += 5;
        }
        else if (has(x, z, 0x808))
        {
            if (*lvl < 1)
                *lvl = 1;
            *cnt += 0x1e;
        }
        else if (has(x, z, 0x401))
        {
            if (*lvl < 1)
                *lvl = 1;
            *cnt += 0x64;
        }
        else if (has(x, z, 0x40))
        {
            if (*lvl < 1)
                *lvl = 1;
            *cnt += 0x190;
        }
        else if (has(x, z, 2))
        {
            *lvl = 2;
            *cnt += 5;
        }
    }
    else if (s.f(x, z, 0) != 0 || g(x, z))
    {
        *lvl = 2;
        *cnt += 5;
    }
    else
    {
        Cell_0072FAB0 c;
        c.z = z;
        c.x = x;
        Node_0072FAB0* list = 0;
        if (!DAT_00b207e4_0072FAB0)
        {
            void* p = 0;
            Fw_0072FAB0* f = FUN_008793ec_0072FAB0();
            if (f)
            {
                f->qi(0x3ae4bea3, 0x3ae4beab, &p);
            }
            DAT_00b207e4_0072FAB0 = (Alloc*)p;
            ((TC_00411870_0072FAB0*)&p)->FUN_00411870();
        }
        Node_0072FAB0* h = DAT_00b207e4_0072FAB0->alloc(0xc);
        h->next = h;
        h->prev = h;
        list = h;
        grid->get(&list, &c, &c, 0, -1);
        for (Node_0072FAB0* n = list->next; n != list; n = n->next)
        {
            int t = n->v->type();
            if (t == 0x278128a0 || t == 0x2890d4de)
            {
                *lvl = 2;
                *cnt += 5;
            }
        }
        grid->rel(&list);
        ((TC_00413fe0_0072FAB0*)&list)->FUN_00413fe0();
    }
    if (*lvl == 0)
        ++*cnt;
}
#pragma code_seg()
