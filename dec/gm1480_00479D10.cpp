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
//@@block 00479D10
void __cdecl FUN_0090cf63(void*);
struct LC2UVec { unsigned int* b; unsigned int* e; unsigned int* c;
    void FUN_00423320(unsigned int*, unsigned int, const unsigned int&); };
struct LC2Obj { unsigned char b0, b1, b2, b3; float f04, f08, f0c, f10, f14, f18, f1c; unsigned int i20; unsigned int i24; LC2UVec v;
    void FUN_004788d0(const LC2Obj&); };
struct LC2False { char c; };
struct LC2Vec { LC2Obj* b; LC2Obj* e; LC2Obj* c;
    void FUN_004796f0(LC2Obj*, LC2Obj*);
    void FUN_00479910(LC2Obj*, const LC2Obj&, const LC2False&, unsigned int, bool); };
struct LC2COM { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(void*); };
LC2COM* __cdecl FUN_0090ddf1();
bool __cdecl FUN_005ff510(void* holder, unsigned int id, LC2UVec* out);
extern unsigned int DAT_00b2166c;
#pragma code_seg(".text$00479D10")
void __cdecl FUN_00479d10(void* holder, LC2Vec* objs, unsigned char version, unsigned char level)
{
    unsigned int mask = (unsigned int)level << 4;
    objs->FUN_004796f0(objs->b, objs->e);
    unsigned isNew = version < 2;
    LC2UVec vals;
    vals.b = 0;
    vals.e = 0;
    vals.c = 0;
    for (unsigned int id = 0x88edc900; id < 0x88edce00; ++id)
    {
        if (!FUN_005ff510(holder, id, &vals))
        {
            break;
        }
        if ((unsigned int)(vals.e - vals.b) >= 10)
        {
            LC2Obj o;
            o.b0 = (unsigned char)vals.b[0];
            o.f04 = (float)((int)vals.b[3] * 1.52587890625e-05);
            o.b1 = (unsigned char)vals.b[1];
            o.f08 = (float)((int)vals.b[4] * 1.52587890625e-05);
            o.b2 = (unsigned char)vals.b[2];
            o.b3 = (unsigned char)((vals.b[2] >> 31) & 1);
            o.i20 = vals.b[10];
            o.f18 = (float)((int)vals.b[6] * 1.52587890625e-05);
            o.v.b = 0;
            o.f0c = (float)((int)vals.b[5] * 1.52587890625e-05);
            o.v.e = 0;
            o.f1c = (float)((int)vals.b[7] * 1.52587890625e-05);
            o.v.c = 0;
            o.f10 = (float)((int)vals.b[8] * 1.52587890625e-05);
            o.f14 = (float)((int)vals.b[9] * 1.52587890625e-05);
            unsigned int skip;
            unsigned int key;
            if (isNew)
            {
                skip = 11;
                if (DAT_00b2166c == 0)
                {
                    FUN_0090ddf1()->f7(&DAT_00b2166c);
                }
                key = ++DAT_00b2166c;
            }
            else
            {
                key = vals.b[11];
                skip = 12;
            }
            o.i24 = key;
            unsigned int zero = 0;
            o.v.FUN_00423320(o.v.b, (vals.e - vals.b) - skip, zero);
            unsigned int* src = vals.b + skip;
            unsigned int* dst = o.v.b;
            for (int n = vals.e - src; n > 0; --n)
            {
                *dst = *src;
                ++src;
                ++dst;
            }
            if (!o.b0 || ((unsigned int)o.b1 & 0x30) < mask)
            {
                if (objs->e != objs->c)
                {
                    if (objs->e)
                    {
                        objs->e->FUN_004788d0(o);
                    }
                    ++objs->e;
                }
                else
                {
                    LC2False f;
                    objs->FUN_00479910(objs->e, o, f, 1, true);
                }
            }
            if (o.v.b)
            {
                FUN_0090cf63(o.v.b);
            }
        }
    }
    if (vals.b)
    {
        FUN_0090cf63(vals.b);
    }
}
#pragma code_seg()




