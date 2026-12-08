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
//@@block 0060F5F0
typedef unsigned int uint; typedef unsigned char uchar;
struct BitRef { uint* p; uint mask; };
struct BitVec { uint* p; int off; uint* ep; int eoff; uint* cap; BitRef* FUN_00477a40(BitRef*, uint); };
struct ByteVec { uchar* b; uchar* e; uchar* c; };
struct Obj { char pad[0x28]; void* v; char pad2[8]; };
struct ObjVec { Obj* b; Obj* e; Obj* c; ObjVec* FUN_00479670(ObjVec*); };
struct Cfg { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual uint v4();
  ObjVec objs; uint x10; char x14[0x14]; uint x28; char x2c[4]; uchar x30; char pad31[3]; BitVec b1; BitVec b2; uint x5c; uint x60; uchar x64; uchar x65; };
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Reg { V16 V16 virtual void f(uint* key, void* out); };
extern Reg* DAT_00b43ca8;
char FUN_005fd3c0(int, uint, void*);
char FUN_005fd480(int, uint, void*);
bool FUN_005fd570(int, uint, void*);
char FUN_005ffb40(int, uint, void*);
char FUN_005fd4f0(int, uint, void*);
void FUN_00479d10(int, ObjVec*, uint, int);
char FUN_00477bb0(ObjVec*, float*);
void FUN_0090cf63(void*);
struct Mgr { V4 V4 V4 V1 V1 virtual void f(Cfg*, void*); char FUN_0060f5f0(int props, Cfg* cfg); };
#pragma code_seg(".text$0060F5F0")
char Mgr::FUN_0060f5f0(int props, Cfg* cfg)
{
    if (cfg == 0)
    {
        return 0;
    }
    uint ver;
    *(uchar*)&ver = 1;
    FUN_005fd3c0(props, 0x88edc789, &ver);
    uint val;
    bool old = *(uchar*)&ver < 2;
    char r = FUN_005fd480(props, 0xc9a5a1be, &val);
    if (r == 0)
    {
        return r;
    }
    cfg->v1();
    cfg->x28 = val;
    FUN_005fd570(props, 0x20, cfg->x14);
    FUN_005fd480(props, 0x21, &cfg->x10);
    ByteVec v;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    if (FUN_005ffb40(props, 0x88edc793, &v))
    {
        BitVec* bv = &cfg->b1;
        uint n = (bv->ep - bv->p) * 32 - bv->off + bv->eoff;
        int cnt = v.e - v.b;
        for (int i = 0; i < cnt; i++)
        {
            uint idx = v.b[i];
            if (idx < n)
            {
                BitRef t;
                BitRef* q = bv->FUN_00477a40(&t, idx);
                *q->p = *q->p | q->mask;
            }
        }
    }
    if (FUN_005ffb40(props, 0x88edc795, &v))
    {
        uint n = (cfg->b2.ep - cfg->b2.p) * 32 - cfg->b2.off + cfg->b2.eoff;
        int cnt = v.e - v.b;
        int i = 0;
        if (i < cnt)
        {
            do
            {
                uint idx = v.b[i];
                if (idx < n)
                {
                    int bit = cfg->b2.off + idx;
                    uint* p = cfg->b2.p + bit / 32;
                    int s = bit % 32;
                    if (s < 0)
                    {
                        s += 32;
                        p--;
                    }
                    *p |= 1 << s;
                }
                ++i;
            }
            while (i < cnt);
        }
    }
    if (FUN_005ffb40(props, 0x49d55951, &v) && v.e - v.b == 4)
    {
        int i = 0;
        if (i < 4)
        {
            do
            {
                cfg->x2c[i] = v.b[i];
                i++;
            }
            while (i < 4);
        }
    }
    FUN_005fd3c0(props, 0xca81b8d4, &cfg->x30);
    FUN_005fd4f0(props, 0xaa120972, &cfg->x5c);
    FUN_005fd4f0(props, 0xaa120973, &cfg->x60);
    ObjVec* ov = &cfg->objs;
    FUN_00479d10(props, ov, ver, 3);
    {
        if ((uint)(ov->e - ov->b) != (uint)(ov->c - ov->b))
        {
            ObjVec tmp;
            ObjVec* t = tmp.FUN_00479670(ov);
            Obj* x;
            x = t->b;
            t->b = ov->b;
            ov->b = x;
            x = t->e;
            t->e = ov->e;
            ov->e = x;
            x = t->c;
            t->c = ov->c;
            ov->c = x;
            Obj* e = tmp.e;
            Obj* o = tmp.b;
            if (o != e)
            {
                do
                {
                    if (o->v)
                    {
                        FUN_0090cf63(o->v);
                    }
                    ++o;
                }
                while (o != e);
            }
            if (tmp.b)
            {
                FUN_0090cf63(tmp.b);
            }
        }
    }
    FUN_005fd3c0(props, 0xec3bd470, &cfg->x64);
    FUN_005fd3c0(props, 0xcc3e4755, &cfg->x65);
    float rc[4];
    rc[2] = 0.0f;
    rc[3] = 0.0f;
    rc[0] = 16.0f;
    rc[1] = 16.0f;
    FUN_00477bb0(ov, rc);
    if (old)
    {
        uint key[3];
        void* out;
        uint r4 = cfg->v4();
        key[0] = 0x6534284a;
        key[1] = 0x89ac5643;
        key[2] = r4;
        DAT_00b43ca8->f(key, &out);
        f(cfg, out);
    }
    cfg->v2();
    if (v.b)
    {
        FUN_0090cf63(v.b);
    }
    return 1;
}
#pragma code_seg()





// submitted: draft5-a; model claude-opus-5-5
// improves: 0060F5F0
