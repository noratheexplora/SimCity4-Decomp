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
//@@block 0072D200
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* __cdecl FUN_0090cf54(unsigned int);
struct LN_0072D200 { LN_0072D200* next; LN_0072D200* prev; int val; };
struct LL_0072D200 { LN_0072D200* head; };
struct Rnd_0072D200 { unsigned int RandomUint32Uniform(unsigned int); };
extern Rnd_0072D200 g_rnd_00b4b398;
struct B0_0072D200 { V4 V4 virtual bool IsType(int, int, int); };
struct B4_0072D200 { V16 V4 V1 V1 virtual void Create(int, int, int, int, int, int, int, int, int); };
struct ZD_0072D200 : B0_0072D200, B4_0072D200 {
    char pad[0x20]; int m28; int m2c;
    void CreateLotToFaceRoad(int x, int z, int w, int h, LL_0072D200* list, int a6);
};
#pragma code_seg(".text$0072D200")
void ZD_0072D200::CreateLotToFaceRoad(int x, int z, int w, int h, LL_0072D200* list, int a6)
{
    if (list->head->next == list->head)
    {
        int r = g_rnd_00b4b398.RandomUint32Uniform(4);
        unsigned k = 4;
        do
        {
            {
                LN_0072D200* head = list->head;
                LN_0072D200* nd = (LN_0072D200*)FUN_0090cf54(0xc);
                {
                    int* pv = &nd->val;
                    if (pv != 0)
                    {
                        *pv = r;
                    }
                }
                LN_0072D200* c_44 = nd->prev;
                nd->prev = head->prev;
                r++;
                nd->next = head;
                LN_0072D200* c_66 = *(LN_0072D200* volatile*)&head->prev;
                c_66->next = nd;
                head->prev = nd;
            }
            if (r > 3)
            {
                r = 0;
            }
        }
        while (--k);
    }
    int zEnd;
    zEnd = z + h - 1;
    LN_0072D200* volatile c_33 = *(LN_0072D200* volatile*)&list->head;
    for (LN_0072D200* it = c_33->next; it != c_33; it = it->next)
    {
        switch (it->val)
        {
            case 0:
            if (z > 0)
            {
                for (int i = x; i <= x + w - 1; i++)
                {
                    if (IsType(i, z - 1, 0xc49))
                    {
                        Create(x, z, w, h, 0, a6, 0, 0, 0);
                        return;
                    }
                }
            }
            break;
            case 3:
            case 2:
            if (zEnd < m2c - 1)
            {
                for (int i = x; i <= x + w - 1; i++)
                {
                    if (IsType(i, zEnd + 1, 0xc49))
                    {
                        Create(x, z, w, h, 2, a6, 0, 0, 0);
                        return;
                    }
                }
            }
            break;
            if (x > 0)
            {
                for (int j = z; j <= zEnd; j++)
                {
                    if (IsType(x - 1, j, 0xc49))
                    {
                        Create(x, z, w, h, 3, a6, 0, 0, 0);
                        return;
                    }
                }
            }
            break;
            case 1:
            {
                int xe = x + w - 1;
                if (m28 - 1 > xe)
                {
                    for (int j = z; j <= zEnd; j++)
                    {
                        if (IsType(xe + 1, j, 0xc49))
                        {
                            Create(x, z, w, h, 1, a6, 0, 0, 0);
                            return;
                        }
                    }
                }
                break;
            }
        }
    }
    int a_88 = c_33->next->val;
    Create(x, z, w, h, a_88, a6, 0, 0, 0);
}
#pragma code_seg()



