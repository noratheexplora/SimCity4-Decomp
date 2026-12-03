//@@block 005CBC10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Vec3_005CBC10 { float x, y, z; };
struct cPosObj_005CBC10 { V4 V4 virtual void GetPos(Vec3_005CBC10 *); virtual void SetPos(Vec3_005CBC10 *); };
struct cOccPart_005CBC10 { V1 V1 V1 virtual void Init(); V4 V1 virtual void SetPos(Vec3_005CBC10 *); };
struct cOwner_005CBC10 { V1 V1 V1 virtual cPosObj_005CBC10 *GetPos(); };
struct cSC4PropOccupantVisualEffect_005CBC10 {
    V1 virtual void AddRef(); V1 virtual int GetOcc(); V1 V1 virtual void SetName(const char *); virtual void Start(int);
    char pad[8]; cOccPart_005CBC10 occ; char pad2[0x94 - 0x10];
    static void *operator new(unsigned sz);
    cSC4PropOccupantVisualEffect_005CBC10();
};
struct cOccMgr_005CBC10 { V16 V4 V4 V1 virtual void Add(int a, int b); };
extern cOccMgr_005CBC10 *DAT_00b43d10_005CBC10;
template <class T> __forceinline const T &maxref_005CBC10(const T &a, const T &b) { return a < b ? b : a; }
struct cSC4ConstructionOccupant_005CBC10 {
    char pad[0x68]; int x68; cOwner_005CBC10 *owner; char p1[0xc0 - 0x70]; float minx, miny, minz, maxx, maxy, maxz;
    char p2[0x13c - 0xd8]; cSC4PropOccupantVisualEffect_005CBC10 *dust;
    void CreateDustClouds();
};
#pragma code_seg(".text$005CBC10")
void cSC4ConstructionOccupant_005CBC10::CreateDustClouds()
{
    cSC4PropOccupantVisualEffect_005CBC10 *e = new cSC4PropOccupantVisualEffect_005CBC10;
    e->AddRef();
    {
        cOccPart_005CBC10 *op = &e->occ;
        op->Init();
        Vec3_005CBC10 pos;
        owner->GetPos()->GetPos(&pos);
        op->SetPos(&pos);
    }
    float w = maxx - minx;
    float d = maxz - minz;
    float size = maxref_005CBC10(w, d);
    if (size < 10.0)
    {
        e->SetName("small_dust");
    }
    else
    {
        if (size < 20.0)
        {
            e->SetName("medium_dust");
        }
        else
        {
            e->SetName("large_dust");
        }
    }
    cOccMgr_005CBC10 *mgr = DAT_00b43d10_005CBC10;
    int id = x68;
    mgr->Add(id, e->GetOcc());
    e->Start(1);
    dust = e;
}
#pragma code_seg()







