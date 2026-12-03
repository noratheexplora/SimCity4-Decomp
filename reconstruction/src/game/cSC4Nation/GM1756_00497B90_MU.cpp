// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Nation_00a8eed4_VT_00497B90 {        // vtable 00a8eed4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00497B90(int, int);   // +0x0
    virtual int slot1_00497B90();   // +0x4
    virtual int slot2_00497B90();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Nation_00a8ef00_VT_00497B90 {        // vtable 00a8ef00, 18 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetRegionDirectory_00497B90();   // +0x14
    virtual int GetRegionCount_00497B90();   // +0x18
    virtual int GetTractCountX_00497B90();   // +0x1c
    virtual int GetActiveRegion_00497B90();   // +0x20
    virtual int SetActiveRegion_00497B90(int);   // +0x24
    virtual int GetIndexOfCurrentRegionSettingInPreferences_00497B90(int);   // +0x28
    virtual int GetRegion_00497B90(int);   // +0x2c
    virtual int DeleteRegion_00497B90(int);   // +0x30
    virtual int AddNewRegion_00497B90(int);   // +0x34
    virtual int ResetTutorialCities_00497B90();   // +0x38
    virtual int GetRegionDownloadDirectory_00497B90();   // +0x3c
    virtual int GetEconomyModifier_00497B90(int);   // +0x40
    virtual int slot17_00497B90(int);   // +0x44
};
struct cISC4Nation_VT_00497B90 {        // interface of cSC4Nation, 18 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef__shared__00497B90();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetRegionDirectory_00497B90();   // +0x14
    virtual int GetRegionCount_00497B90();   // +0x18
    virtual int GetActiveRegionIndex__folded_getter___0x20__00497B90();   // +0x1c
    virtual int GetActiveRegion_00497B90();   // +0x20
    virtual int SetActiveRegion_index__00497B90(int);   // +0x24
    virtual int GetIndexOfCurrentRegionSettingInPreferences_00497B90(int);   // +0x28
    virtual int GetRegion_index__00497B90(int);   // +0x2c
    virtual int DeleteRegion_00497B90(int);   // +0x30
    virtual int AddNewRegion_00497B90(int);   // +0x34
    virtual int ResetTutorialCities_00497B90();   // +0x38
    virtual int GetRegionDownloadDirectory_00497B90();   // +0x3c
    virtual int GetEconomyModifier_demandID__00497B90(int);   // +0x40
    virtual int slot17_00497B90(int);   // +0x44
};
// ---- end generated types ----
//@@block 00497B90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct FV_00497B90 { int b, e, c; void FUN_00464130(int, float *); };
struct Arr_00497B90 { V4 virtual int n(); V64 V16 V16 V1 V1 virtual uint *ids(); };
struct Prop_00497B90 { V4 V1 virtual Arr_00497B90 *arr(); };
struct Props_00497B90 { V4 V4 V1 virtual Prop_00497B90 *get(uint); };
struct Res_00497B90 { V1 V1 virtual void rel(); V4 virtual Props_00497B90 *props(); };
struct Rs_00497B90 { V1 V1 V1 virtual char get(uint *, uint, Res_00497B90 **, int, int); };
struct Curve_00497B90 { Curve_00497B90 *FUN_007d0410(); char FUN_005f4620(Prop_00497B90 *); };
struct Map_00497B90 {
    int *hdr; int a, b;
    void FUN_00497520(int **, uint *);
    Curve_00497B90 **FUN_00497a00(uint *);
};
void *__cdecl FUN_005e55e0_00497B90(uint);
char __cdecl FUN_005ffcc0_00497B90(Props_00497B90 *, uint, FV_00497B90 *);
extern Rs_00497B90 *DAT_00b43ca8_00497B90;
struct Nat_00497B90 {
    char p[0x24]; Map_00497B90 m24; FV_00497B90 m30;
    void F();
};
#pragma code_seg(".text$00497B90")
void Nat_00497B90::F()
{
    {
        float fill = 0;
        m30.FUN_00464130(3, &fill);
    }
    FV_00497B90 *vec = &m30;
    uint g[3];
    g[0] = 0x6534284a;
    g[1] = 0xe7e2c2db;
    g[2] = 0x4a1f6115;
    Res_00497B90 *res;
    if (DAT_00b43ca8_00497B90->get(g, 0xa52160f5, &res, 0, 0))
    {
        Props_00497B90 *props = res->props();
        Prop_00497B90 *prop = props->get(0x4a1f629f);
        if (prop)
        {
            Arr_00497B90 *arr = prop->arr();
            uint *ids = arr->ids();
            long n = arr->n();
            int i = 0;
            if (n > 0)
            {
                Map_00497B90 *m = &m24;
                do
                {
                    uint key = ids[i];
                    int *it;
                    m->FUN_00497520(&it, &key);
                    if (it == m->hdr)
                    {
                        void *mem = FUN_005e55e0_00497B90(0x10);
                        Curve_00497B90 *c;
                        if (mem)
                        {
                            c = ((Curve_00497B90 *)mem)->FUN_007d0410();
                        }
                        else
                        {
                            c = 0;
                        }
                        *m->FUN_00497a00(&key) = c;
                    }
                    Prop_00497B90 *blob = props->get(i + 0x4a1f62a0);
                    if (blob)
                    {
                        Curve_00497B90 *cv = *m->FUN_00497a00(&key);
                        cv->FUN_005f4620(blob);
                    }
                    FUN_005ffcc0_00497B90(props, 0x4a1f6300, vec);
                    i++;
                }
                while (i < n);
            }
        }
        res->rel();
    }
}
#pragma code_seg()

