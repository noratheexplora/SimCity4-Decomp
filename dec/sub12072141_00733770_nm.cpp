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
//@@block 00733770
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
void* New90(unsigned);
void Del90(void*);
void* New5(unsigned);
void Del5(void*);
void* New91(unsigned);
extern char DAT_00a86364[];
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Msg {
    V1 virtual void AddRef(); virtual void Release(); V1 V1
    virtual void SetType(uint); V4 V1 virtual void Flag(int);
    Msg* Ctor();
};
struct Mgr { V4 virtual void Post(Msg*, int); };
struct World { V64 V16 V4 V4 V4 V1 virtual int W(); virtual int H(); };
struct Map { void* vt; uint w, h; int p; uint** rows; void Dtor(); };
struct Region {
    int x0, z0, x1, z1; Map map;
    Region* Ctor(Region*, int);
    __forceinline char Has(int x, int z) {
        uint ix = x - x0, iz = z - z0;
        if (ix < map.w && iz < map.h)
            return (map.rows[ix][iz >> 5] & (1 << (iz & 31))) != 0;
        return 0;
    }
};
struct LNode { LNode* next; LNode* prev; int v; };
__forceinline void LPush(LNode* h, int v)
{
    LNode* n = (LNode*)New90(0xc);
    int* p = &n->v;
    if (p) *p = v;
    LNode* pv = h->prev;
    n->next = h;
    n->prev = pv;
    pv->next = n;
    h->prev = n;
}
struct ListA { LNode* head; void Destroy(); };
struct RNode { RNode* next; RNode* prev; Region* r; };
struct ListB { RNode* head; };
struct ZD {
    char p0[0x18]; Mgr* x18; char p1c[8]; World* x24; char p28[0x99 - 0x28];
    char x99; char x9a; char p9b; char x9c; char p9d[3]; W_prmw<int> xa0; Region* xa4; int* xa8;
    char pac[0xcc - 0xac]; int xcc; int xd0;
    void Examine();
    char CreateLot(int, int, int, int, ListA*, Region**);
    Region* CreateParcel(Region*);
    void Compress(Region**);
    void LotSize(Region*);
    void Extend(Region*, int);
    void Jog(Region*, int);
    long Subdivide(Region*, ListB*);
    void Simple(int);
    void Parcellize();
    Region* Extract(Region*, int, int);
    void UpdateZone(Region*);
    void Run(Region* region, Region** out);
};
#pragma code_seg(".text$00733770")
void ZD::Run(Region* region, Region** out)
{
    if (x9c)
    {
        xa4 = region;
        Examine();
        xa4 = 0;
        Region* res = 0;
        ListA l;
        LNode* h = (LNode*)New90(0xc);
        h->next = h;
        h->prev = h;
        LNode* *ps_head = &l.head;
        *ps_head = h;
        LPush(h, xd0);
        LPush(h, xcc);
        LPush(h, (xd0 - 2) & 3);
        LPush(h, (xcc - 2) & 3);
        if (!CreateLot(region->x0, region->z0, region->x1 - region->x0 + 1, region->z1 - region->z0 + 1, &l, &res) && out)
        {
            void* m = New5(0x24);
            if (m)
            {
                *out = ((Region*)m)->Ctor(region, 0);
                l.Destroy();
                return;
            }
            *out = 0;
        }
        l.Destroy();
        return;
    }
    void* mm = New91(0x2c);
    Msg* msg;
    if (mm)
    {
        msg = ((Msg*)mm)->Ctor();
    }
    else
    {
        msg = 0;
    }
    msg->AddRef();
    msg->SetType(0x49d968c4);
    msg->Flag(1);
    x18->Post(msg, 0);
    msg->Release();
    RNode* head = (RNode*)New90(0xc);
    head->next = head;
    head->prev = head;
    {
        ListB l;
        l.head = head;
        xa4 = CreateParcel(region);
        Compress(&xa4);
        Region* r = xa4;
        LotSize(r);
        if (x9a)
        {
            Extend(r, 0xb);
            Extend(r, 3);
            Extend(r, 0xa);
            Extend(r, 0);
            Extend(r, 6);
            if (r->x1 - r->x0 + 1 > 2 && 2 < r->z1 - r->z0 + 1)
            {
                Jog(r, 0xb);
                Jog(r, 3);
                Jog(r, 0xa);
                Jog(r, 0);
                Jog(r, 6);
            }
        }
        ListB l_s1;
        Subdivide(xa4, &l_s1);
        Region *r_s1 = xa4;
        RNode* it = l_s1.head->next;
        if (r_s1)
        {
            r_s1->map.vt = DAT_00a86364;
            r_s1->map.Dtor();
            Del5(r_s1);
        }
        xa4 = 0;
        if (out)
        {
            void* m = New5(0x24);
            {
                Region* v;
                if (m)
                {
                    v = ((Region*)m)->Ctor(region, 0);
                }
                else
                {
                    v = 0;
                }
                *out = v;
            }
            int ht = region->map.h;
            int w = region->map.w;
            for (int i = 0; i < w; ++i)
            {
                for (int j = 0; j < ht; j++)
                {
                    Region* o = *out;
                    uint off = (uint)j >> 5;
                    uint mask = 1 << (j & 31);
                    uint* src = region->map.rows[i];
                    int set = (src[off] & mask) != 0;
                    if (src[off] & mask)
                    {
                        *(&o->map.rows[i][off]) = *(&o->map.rows[i][off]) | mask;
                    }
                    else
                    {
                        *(&o->map.rows[i][off]) = *(&o->map.rows[i][off]) & ~mask;
                    }
                }
            }
        }
        if (l_s1.head != it)
        {
            do
            {
                xa4 = it->r;
                int*  seed = xa8;
                if (seed)
                {
                    char flag = 0;
                    int x = seed[0], z = seed[1];
                    if (xa4->Has(x, z))
                    {
                        goto parcel;
                    }
                    if (x > 0 && xa4->Has(x - 1, z))
                    {
                        flag = 1;
                    }
                    if (x < x24->W() - 1 && xa4->Has(x + 1, z))
                    {
                        flag = 1;
                    }
                    int a_9 = z - 1;
                    if (z > 0 && xa4->Has(x, a_9))
                    {
                        flag = 1;
                    }
                    if (z < x24->H() && xa4->Has(x, z + 1))
                    {
                        goto parcel;
                    }
                    if (!flag)
                    {
                        goto clear;
                    }
                }
                parcel:
                Examine();
                {
                    int n;
                    n = xa0;
                    if (n > 0)
                    {
                        if (6 < n)
                        {
                            if (n != 7)
                            {
                                goto d6;
                            }
                            Simple(0x10);
                            goto fini;
                        }
                        Parcellize();
                        goto fini;
                        goto fini;
                        d6:
                        Simple(6);
                    }
                    else
                    {
                        goto d6;
                    }
                }
                clear:
                if (out)
                {
                    for (int i = 0; i < xa4->map.w; i++)
                    {
                        int j = 0;
                        if (j < (xa4->map.h))
                        {
                            do
                            {
                                if (xa4->map.rows[i][(uint)j >> 5] & (1 << (j & 31)))
                                {
                                    Region* o = *out;
                                    uint oz = xa4->z0 - o->z0 + j;
                                    uint* row = o->map.rows[xa4->x0 - o->x0 + i];
                                    {
                                        uint c_91 = oz;
                                        row[c_91 >> 5] &= ~(1 << (c_91 & 31));
                                    }
                                }
                                j++;
                            }
                            while (j < (xa4->map.h));
                        }
                    }
                }
                fini:
                {
                    Region* d = xa4;
                    if (d)
                    {
                        d->map.vt = DAT_00a86364;
                        if (d->map.rows)
                        {
                            for (uint k = 0; k < d->map.w; k++)
                            {
                                Del5((d->map.rows[k]));
                            }
                            Del5(d->map.rows);
                        }
                        Del5(d);
                    }
                    xa4 = 0;
                }
                RNode* it_ip66 = it->next;
            }
            while (it != l_s1.head);
        }
        {
            RNode* n = l_s1.head->next = l_s1.head;
            l_s1.head->prev = l_s1.head;
            while (l_s1.head != n)
            {
                RNode* t = n;
                n = n->next;
                Del90(t);
            }
        }
        if (xa8)
        {
            if (out)
            {
                Region* o = *out;
                unsigned sx = xa8[0] - o->x0;
                {
                    int sz = xa8[1] - o->z0;
                    Region* tmp = 0;
                    if (o->map.rows[sx][(uint)sz >> 5] & (1 << (sz & 31)))
                    {
                        tmp = Extract(o, sx, sz);
                        Compress(&tmp);
                    }
                    Region* old = *out;
                    if (old != 0)
                    {
                        old->map.vt = DAT_00a86364;
                        old->map.Dtor();
                        Del5(old);
                    }
                    *out = tmp;
                }
            }
        }
        if (x99)
        {
            UpdateZone(region);
        }
        mm = New91(0x2c);
        if (mm)
        {
            msg = ((Msg*)mm)->Ctor();
        }
        else
        {
            msg = 0;
        }
        msg->AddRef();
        msg->SetType(0x49d968c4);
        msg->Flag(0);
        x18->Post(msg, 0);
        msg->Release();
        {
            RNode* n = l_s1.head->next;
            LNode* c_379 = *(LNode* *)&l_s1.head;
            while (n != l_s1.head)
            {
                RNode* t = n;
                n = n->next;
                Del90(t);
            }
            c_379->next = c_379;
            LNode* *ps_prev = &c_379->prev;
            *ps_prev = c_379;
            Del90(c_379);
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00733770
// cleaner: volatile removed (automatic)
