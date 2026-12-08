// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotConfiguration_VT {        // vtable 00a8ceb8, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int FinalRelease();   // +0x8
    virtual int GetContext();   // +0xc
    virtual int GetName();   // +0x10
    virtual int BelongsToFamily(int);   // +0x14
    virtual int GetAreaToDrawTo();   // +0x18
    virtual int GetSize(int, int);   // +0x1c
    virtual int GetOneOverTractWidthX();   // +0x20
    virtual int GetOneOverTractWidthZ();   // +0x24
    virtual int GetMaximumSlopeBeforeFoundation();   // +0x28
    virtual int GetGrowthStage();   // +0x2c
    virtual int GetMinBuildingCapacity();   // +0x30
    virtual int GetMaxBuildingCapacity();   // +0x34
    virtual int IsCompatibleWithWater();   // +0x38
    virtual int IsCompatibleWithZoneType(int);   // +0x3c
    virtual int IsCompatibleWithWealthType(int);   // +0x40
    virtual int IsCompatibleWithPurposeType(int);   // +0x44
    virtual int IsCompatibleWithStyle(int);   // +0x48
    virtual int DoMessage(int);   // +0x4c
    virtual int IsDoConstruction();   // +0x50
    virtual int GetRequiredRoads(int);   // +0x54
    virtual int GetLotConfigurationObjectCount();   // +0x58
    virtual int GetTriggerString();   // +0x5c
    virtual int GetPrimaryBuildingConfigurationObject();   // +0x60
    virtual int GetPrimaryBaseConfigurationObject();   // +0x64
    virtual int GetPrimaryFoundationConfigurationObject();   // +0x68
    virtual int HasObjectsOfType(int);   // +0x6c
    virtual int GetPercentCoverage();   // +0x70
    virtual int GetFenceIDArray();   // +0x74
    virtual int GetFenceSegmentPositionArray();   // +0x78
    virtual int Load(int, int);   // +0x7c
    virtual int Save(int, int);   // +0x80
    virtual int slot33(int);   // +0x84
};
struct cISC4LotConfiguration_VT {        // interface of cSC4LotConfiguration, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_iid__void___(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetID();   // +0xc
    virtual int GetName_cIGZString__(int);   // +0x10
    virtual int BelongsToFamily_id_(int);   // +0x14
    virtual int GetFamilyIDArray();   // +0x18
    virtual int GetSize_uint32__w__uint32__d_(int, int);   // +0x1c
    virtual int GetMaximumSlope();   // +0x20
    virtual int GetMinimumSlope();   // +0x24
    virtual int GetMaximumSlopeBeforeFoundation();   // +0x28
    virtual int GetGrowthStage();   // +0x2c
    virtual int GetMinBuildingCapacity();   // +0x30
    virtual int GetMaxBuildingCapacity();   // +0x34
    virtual int IsCompatibleWithWater();   // +0x38
    virtual int IsCompatibleWithZoneType_type_(int);   // +0x3c
    virtual int IsCompatibleWithWealthType_wealth_(int);   // +0x40
    virtual int IsCompatibleWithPurposeType_purpose_(int);   // +0x44
    virtual int IsCompatibleWithStyleType_group_(int);   // +0x48
    virtual int IsCompatibleWithMonopolyPieceUse_unused_(int);   // +0x4c
    virtual int IsDoConstruction();   // +0x50
    virtual int GetRequiredRoads_vector(int);   // +0x54
    virtual int GetLotConfigurationObjectCount();   // +0x58
    virtual int GetLotConfigurationObjectArray();   // +0x5c
    virtual int GetPrimaryBuildingConfigurationObject();   // +0x60
    virtual int GetPrimaryBaseConfigurationObject();   // +0x64
    virtual int GetPrimaryFoundationConfigurationObject();   // +0x68
    virtual int HasObjectsOfType_type_(int);   // +0x6c
    virtual int GetRetainingWallIDArray();   // +0x70
    virtual int GetFenceIDArray();   // +0x74
    virtual int GetFenceSegmentPositionArray();   // +0x78
    virtual int Load_key_const___detail_(int, int);   // +0x7c
    virtual int Save_key_const___segment_(int, int);   // +0x80
    virtual int slot33(int);   // +0x84
};
// ---- end generated types ----
//@@block 004783A0
typedef unsigned char uchar; typedef unsigned int uint;
struct LotObj { uchar type; uchar b1; uchar b2; uchar b3; float f4; float f8; float fc; float f10; float f14; float f18; float f1c; uint i20; uint i24; uint* xb; uint* xe; uint* xc; };
struct LotVec { LotObj* b; LotObj* e; LotObj* c; };
void __cdecl rz_free(void* p);
void* __cdecl rz_alloc(uint n);
extern "C" void* __cdecl memmove(void*, const void*, uint);
void __cdecl SetPropertyValue(void* prop, uint key, void* vec);
struct UVec { uint* b; uint* e; uint* c;
  bool overflow(uint* pos, const uint* v, void* a, int n, int f);
  __forceinline void push(const uint* v, void* a) {
    if (e != c) {
      if (e) *e = *v;
      e = e + 1;
    } else {
      overflow(e, v, a, 1, 1);
    }
  }
};
#pragma code_seg(".text$004783A0")
void __cdecl FUN_004783a0(void* prop, LotVec* v)
{
    LotObj* c_1207 = *(LotObj* *)&v->b;
    int cnt = v->e - c_1207;
    uint bytes;
    if (cnt > 0)
    {
        uint key = 0x88edc900;
        {
            int off = 0;
            {
                int k_19 = cnt;
                do
                {
                    LotObj* o = (LotObj*)((char*)v->b + off);
                    UVec vec;
                    vec.b = 0;
                    uint val;
                    vec.e = 0;
                    vec.c = 0;
                    if (o->type != 3)
                    {
                        vec.e = 0;
                        val = o->type;
                        vec.overflow(0, &val, &v, 1, 1);
                        val = o->b1;
                        vec.push(&val, &v);
                        if (o->b3)
                        {
                            val = o->b2 | 0x80000000;
                            if (vec.e != vec.c)
                            {
                                vec.e = vec.e + 1;
                                L8482:
                                if (vec.e)
                                {
                                    *vec.e = val;
                                }
                            }
                            else
                            {
                                vec.overflow(vec.e, &val, &v, 1, 1);
                            }
                        }
                        else
                        {
                            val = o->b2;
                            if (vec.e != vec.c)
                            {
                                goto L8482;
                            }
                            vec.overflow(vec.e, &val, &v, 1, 1);
                        }
                        if (o->type != 1 || o->f8 < 0.0f)
                        {
                            *(int*)&o->f8 = 0;
                        }
                        val = (int)(o->f4 * 65536.0);
                        vec.push(&val, &v);
                        val = (int)(o->f8 * 65536.0);
                        vec.push(&val, &v);
                        val = (int)(o->fc * 65536.0);
                        vec.push(&val, &v);
                        val = (int)(o->f18 * 65536.0);
                        vec.push(&val, &v);
                        val = (int)(o->f1c * 65536.0);
                        vec.push(&val, &v);
                        val = (int)(o->f10 * 65536.0);
                        vec.push(&val, &v);
                        val = (int)(o->f14 * 65536.0);
                        vec.push(&val, &v);
                        vec.push(&o->i20, &v);
                        vec.push(&o->i24, &v);
                        {
                            int i;
                            for (i = 0; i < (o->xe - o->xb); ++i)
                            {
                                uint* src = &o->xb[i];
                                if (vec.e != vec.c)
                                {
                                    if (vec.e)
                                    {
                                        *vec.e = *src;
                                    }
                                    vec.e = vec.e + 1;
                                }
                                else
                                {
                                    uint* oe = vec.e;
                                    uint sz;
                                    sz = oe - vec.b;
                                    uint one = 1;
                                    uint szv = sz;
                                    const uint* mp = &one;
                                    if (sz >= 1)
                                    {
                                        mp = &szv;
                                    }
                                    uint len = *mp + sz;
                                    uint* nb;
                                    uint* pos;
                                    pos = pos + 1;
                                    if (len)
                                    {
                                        nb = (uint*)rz_alloc(len * 4);
                                    }
                                    else
                                    {
                                        nb = 0;
                                    }
                                    if (oe == vec.b)
                                    {
                                        pos = nb;
                                    }
                                    else
                                    {
                                        bytes = (char*)oe - (char*)vec.b;
                                        pos = (uint*)((char*)memmove(nb, vec.b, bytes) + bytes);
                                    }
                                    *pos = *src;
                                    if (vec.b)
                                    {
                                        rz_free(vec.b);
                                    }
                                    vec.b = nb;
                                    vec.c = nb + len;
                                    vec.e = pos;
                                }
                            }
                        }
                        SetPropertyValue(prop, key, &vec);
                        uint c_1 = key;
                        key = c_1 + 1;
                        if (vec.b)
                        {
                            rz_free(vec.b);
                        }
                    }
                    off += 0x34;
                }
                while (--k_19);
            }
        }
    }
}
#pragma code_seg()
