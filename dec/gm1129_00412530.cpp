//@@block 00412530
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AdvisorCityPlanning_00a81498_VT {        // vtable 00a81498, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4AdvisorCityPlanning_00a814a8_VT {        // vtable 00a814a8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AdvisorCityPlanning_00a814c0_VT {        // vtable 00a814c0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName();   // +0x1c
    virtual int GetTextTitle();   // +0x20
    virtual int SetPersonalName();   // +0x24
    virtual int GetCurrentAdvices();   // +0x28
    virtual int GetCurrentAdvices_11();   // +0x2c
    virtual int GetAdviceByGUID(int);   // +0x30
    virtual int GetAdviceBySessionID(int);   // +0x34
    virtual int Simulate(int);   // +0x38
    virtual int GetHeadAnimCount(int);   // +0x3c
    virtual int SetHeadAnim(int, int);   // +0x40
    virtual int GetHeadAnimID(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger(int);   // +0x4c
    virtual int RetireAdvice(int);   // +0x50
};
struct cISC4Advisor_CityPlanning__VT {        // interface of cSC4AdvisorCityPlanning, 21 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName();   // +0x1c
    virtual int GetTextTitle();   // +0x20
    virtual int SetPersonalName();   // +0x24
    virtual int GetCurrentAdvices();   // +0x28
    virtual int GetCurrentAdvices_11();   // +0x2c
    virtual int GetAdviceByGUID(int);   // +0x30
    virtual int GetAdviceBySessionID(int);   // +0x34
    virtual int Simulate(int);   // +0x38
    virtual int GetHeadAnimCount(int);   // +0x3c
    virtual int SetHeadAnim(int, int);   // +0x40
    virtual int GetHeadAnimID(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger(int);   // +0x4c
    virtual int RetireAdvice(int);   // +0x50
};
// ---- end generated types ----
#define GM509_V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define GM509_V8(a) GM509_V4(a##a) GM509_V4(a##b)
#define GM509_V16(a) GM509_V8(a##c) GM509_V8(a##d)
#define GM509_V32(a) GM509_V16(a##e) GM509_V16(a##f)
#define GM509_V64(a) GM509_V32(a##g) GM509_V32(a##h)

struct GM509Script {
    GM509_V8(p) GM509_V4(q) virtual void r0();
    virtual void SetGlobal(const char* name, double value);                // +0x34
    virtual void SetLocal(const char* name, double value, void* location); // +0x38
};
struct GM509Mayor {
    GM509_V8(p)
    virtual char Rating();             // +0x20
    virtual char RatingLow(int* pos);  // +0x24
    virtual char RatingHigh(int* pos); // +0x28
};
struct GM509Location {
    virtual void v0(); virtual void v1();
    virtual void Release();              // +0x08
    virtual void SetXZ(float x, float z); // +0x0c
};
struct GM509Framework {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void GetService(int clsid, int iid, GM509Location** out); // +0x0c
};
struct GM509DemandData {
    GM509_V8(p)
    virtual double Current();   // +0x20
    virtual double Demand();    // +0x24
    virtual void v28(); virtual void v2c();
    virtual double Active();    // +0x30
    GM509_V8(q) GM509_V4(r) virtual void r4(); // to +0x68
    virtual float* Cap();       // +0x68
};
struct GM509Demand {
    GM509_V4(p) virtual void r0(); virtual void r1();
    virtual GM509DemandData* Get(int id, int region); // +0x18
    virtual void v1c(); virtual void v20();
    virtual unsigned Population(int id);              // +0x24
    virtual double NeutralTax();                      // +0x28
};
struct GM509Zones {
    GM509_V4(p) virtual void r0(); virtual void r1();
    virtual int TileCount(int zone); // +0x18
};
struct GM509Node { GM509Node* next; GM509Node* prev; };
struct GM509Alloc {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual GM509Node* Alloc(int size); // +0x0c
};
struct GM509AllocRef {
    GM509Alloc* p;
    void Release(); // 00411870
};
struct GM509AllocSource {
    GM509_V4(p) virtual void r0();
    virtual void Get(int clsid, int iid, GM509AllocRef* out); // +0x14
};
GM509AllocSource* GM509GetAllocSource(); // 008793ec
GM509Framework* GM509GetFramework();     // 0090ddf1
extern GM509Alloc* g_gm509_alloc1;       // 00b207dc
extern GM509Alloc* g_gm509_alloc2;       // 00b207e0

struct GM509List1 {
    GM509Node* head;
    void Clear();   // 00411d70
    void Destroy(); // 00411f80
    __forceinline void Init() {
        head = 0;
        if (g_gm509_alloc1 == 0) {
            GM509AllocRef ref;
            ref.p = 0;
            GM509AllocSource* src = GM509GetAllocSource();
            if (src != 0)
                src->Get(0x3ae4bea3, 0x3ae4beab, &ref);
            g_gm509_alloc1 = ref.p;
            ref.Release();
        }
        GM509Node* n = g_gm509_alloc1->Alloc(0xc);
        n->next = n;
        n->prev = n;
        head = n;
    }
    __forceinline unsigned Count() {
        unsigned c = 0;
        for (GM509Node* p = head->next; p != head; p = p->next)
            c++;
        return c;
    }
};
struct GM509List2 {
    GM509Node* head;
    void Clear();   // 00411df0
    void Destroy(); // 00411fe0
    __forceinline void Init() {
        head = 0;
        if (g_gm509_alloc2 == 0) {
            GM509AllocRef ref;
            ref.p = 0;
            GM509AllocSource* src = GM509GetAllocSource();
            if (src != 0)
                src->Get(0x3ae4bea3, 0x3ae4beab, &ref);
            g_gm509_alloc2 = ref.p;
            ref.Release();
        }
        GM509Node* n = g_gm509_alloc2->Alloc(0xc);
        n->next = n;
        n->prev = n;
        head = n;
    }
    __forceinline unsigned Count() {
        unsigned c = 0;
        for (GM509Node* p = head->next; p != head; p = p->next)
            c++;
        return c;
    }
};
struct GM509Network {
    GM509_V16(p) virtual void r0();
    virtual void Neighbors(int kind, GM509List1* out);    // +0x44
    virtual void v48(); virtual void v4c();
    virtual void Adjacent(GM509List2* out, int a);        // +0x50
    virtual void Connected(GM509List2* out, int a);       // +0x54
    virtual void Indirect(GM509List2* out, int a);        // +0x58
};
struct GM509Sea {
    GM509_V8(p) GM509_V4(q) virtual void r0(); virtual void r1(); virtual void r2();
    virtual bool HasSea(); // +0x3c
};
struct GM509City {
    GM509_V64(p) GM509_V8(q) GM509_V4(r);
    virtual GM509Sea* Terrain(); // +0x130
    GM509_V8(s) GM509_V4(t);
    virtual float TileSizeA();   // +0x164
    virtual float TileSizeB();   // +0x168
};
struct GM509Extrap {
    GM509_V8(p) virtual void r0();
    virtual int Previous(int id); // +0x24
    GM509_V4(q) virtual void r1(); virtual void r2(); virtual void r3();
    virtual int Current(int id);  // +0x44
};
struct GM509ExtrapHost {
    GM509_V32(p) GM509_V4(q);
    virtual GM509Extrap* Extrap(); // +0x90
};
struct GM509Water {
    GM509_V32(p) GM509_V16(q) GM509_V4(r) virtual void x0(); virtual void x1();
    virtual int WaterTiles(); // +0xd8
};
extern GM509City* g_gm509_city;         // 00b43cec
extern GM509Zones* g_gm509_zones;       // 00b43d14
extern GM509Script* g_gm509_script;     // 00b207c0
extern GM509Mayor* g_gm509_mayor;       // 00b43d60
extern GM509Demand* g_gm509_demand;     // 00b43d74
extern GM509Network* g_gm509_network;   // 00b43d8c
extern GM509ExtrapHost* g_gm509_host;   // 00b43c94
extern GM509Water* g_gm509_water;       // 00b43cf4

struct GM509Owner {
    void Finish(); // 00411bc0
    void UpdateScriptGlobals();
};

#pragma code_seg(".text$00412530")
void GM509Owner::UpdateScriptGlobals()
{
    GM509City* city = g_gm509_city;
    GM509Zones* zones = g_gm509_zones;
    GM509Script* script = g_gm509_script;
    GM509Location* location = 0;
    GM509Demand* demand = g_gm509_demand;
    int pos[2];
    char rating;

    script->SetGlobal("ga_mayor_rating", (double)(int)g_gm509_mayor->Rating());

    rating = g_gm509_mayor->RatingHigh(pos);
    GM509Framework* fw = GM509GetFramework();
    if (location) {
        GM509Location* old = location;
        location = 0;
        old->Release();
    }
    fw->GetService(0x6a26d049, 0x6a26d050, &location);
    location->SetXZ((float)pos[0], (float)pos[1]);
    script->SetLocal("l_mayor_rating_l", (double)(int)rating, location);

    rating = g_gm509_mayor->RatingLow(pos);
    fw = GM509GetFramework();
    if (location) {
        GM509Location* old = location;
        location = 0;
        old->Release();
    }
    fw->GetService(0x6a26d049, 0x6a26d050, &location);
    location->SetXZ((float)pos[0], (float)pos[1]);
    script->SetLocal("l_mayor_rating_h", (double)(int)rating, location);

    double r = demand->Get(0x1001, 0)->Current();
    double c = demand->Get(0x3001, 0)->Current();
    double i = demand->Get(0x4001, 0)->Current();
    script->SetGlobal("g_city_r_population", r);
    script->SetGlobal("g_city_c_population", c);
    script->SetGlobal("g_city_i_population", i);
    script->SetGlobal("g_city_rci_population", i + c + r);
    script->SetGlobal("g_city_r1_population", demand->Get(0x1011, 0)->Current());
    script->SetGlobal("g_city_r2_population", demand->Get(0x1021, 0)->Current());
    script->SetGlobal("g_city_r3_population", demand->Get(0x1031, 0)->Current());
    script->SetGlobal("g_city_ir_population", (double)demand->Population(0x4101));
    script->SetGlobal("g_city_id_population", (double)demand->Population(0x4201));
    script->SetGlobal("g_city_im_population", (double)demand->Population(0x4301));
    script->SetGlobal("g_city_iht_population", (double)demand->Population(0x4401));
    script->SetGlobal("g_city_co3_population", (double)demand->Population(0x3331));
    script->SetGlobal("g_city_co2_population", (double)demand->Population(0x3321));
    script->SetGlobal("g_city_cs1_population", (double)demand->Population(0x3111));
    script->SetGlobal("g_city_cs2_population", (double)demand->Population(0x3121));
    script->SetGlobal("g_city_cs3_population", (double)demand->Population(0x3131));

    r = demand->Get(0x1001, 0x20000)->Current();
    c = demand->Get(0x3001, 0x20000)->Current();
    i = demand->Get(0x4001, 0x20000)->Current();
    script->SetGlobal("g_region_r_population", r);
    script->SetGlobal("g_region_c_population", c);
    script->SetGlobal("g_region_i_population", i);
    script->SetGlobal("g_region_rci_population", i + c + r);
    script->SetGlobal("g_city_workforce_population", demand->Get(0x2100, 0)->Current());
    script->SetGlobal("g_region_workforce_population", demand->Get(0x2100, 0x20000)->Current());
    script->SetGlobal("g_r1_demand", demand->Get(0x1010, 0x20000)->Demand());
    script->SetGlobal("g_r2_demand", demand->Get(0x1020, 0x20000)->Demand());
    script->SetGlobal("g_r3_demand", demand->Get(0x1030, 0x20000)->Demand());
    script->SetGlobal("g_co2_demand", demand->Get(0x3320, 0x20000)->Demand());
    script->SetGlobal("g_co3_demand", demand->Get(0x3330, 0x20000)->Demand());
    script->SetGlobal("g_r1_active_demand", demand->Get(0x1010, 0x20000)->Active());
    script->SetGlobal("g_r2_active_demand", demand->Get(0x1020, 0x20000)->Active());
    script->SetGlobal("g_r3_active_demand", demand->Get(0x1030, 0x20000)->Active());
    script->SetGlobal("g_co2_active_demand", demand->Get(0x3320, 0x20000)->Active());
    script->SetGlobal("g_co3_active_demand", demand->Get(0x3330, 0x20000)->Active());
    script->SetGlobal("g_id_active_demand", demand->Get(0x4200, 0x20000)->Active());
    script->SetGlobal("g_im_active_demand", demand->Get(0x4300, 0x20000)->Active());
    script->SetGlobal("g_iht_active_demand", demand->Get(0x4400, 0x20000)->Active());
    script->SetGlobal("g_workforce_demand", demand->Get(0x2000, 0x20000)->Demand());
    script->SetGlobal("g_workforce_active_demand", demand->Get(0x2000, 0x20000)->Active());
    float* cap;
    cap = demand->Get(0x4200, 0x20000)->Cap();
    script->SetGlobal("g_current_id_cap", *cap * 100.0f);
    cap = demand->Get(0x4300, 0x20000)->Cap();
    script->SetGlobal("g_current_im_cap", *cap * 100.0f);
    cap = demand->Get(0x4400, 0x20000)->Cap();
    script->SetGlobal("g_current_iht_cap", *cap * 100.0f);
    cap = demand->Get(0x3320, 0x20000)->Cap();
    script->SetGlobal("g_current_co2_cap", *cap * 100.0f);
    cap = demand->Get(0x3330, 0x20000)->Cap();
    script->SetGlobal("g_current_co3_cap", *cap * 100.0f);
    cap = demand->Get(0x1010, 0x20000)->Cap();
    script->SetGlobal("g_current_r1_cap", *cap * 100.0f);
    cap = demand->Get(0x1020, 0x20000)->Cap();
    script->SetGlobal("g_current_r2_cap", *cap * 100.0f);
    cap = demand->Get(0x1030, 0x20000)->Cap();
    script->SetGlobal("g_current_r3_cap", *cap * 100.0f);
    script->SetGlobal("g_tax_rate_neutral", demand->NeutralTax());

    script->SetGlobal("g_num_rzone_ld_tiles", (double)zones->TileCount(1));
    script->SetGlobal("g_num_rzone_md_tiles", (double)zones->TileCount(2));
    script->SetGlobal("g_num_rzone_hd_tiles", (double)zones->TileCount(3));
    script->SetGlobal("g_num_czone_ld_tiles", (double)zones->TileCount(4));
    script->SetGlobal("g_num_czone_md_tiles", (double)zones->TileCount(5));
    script->SetGlobal("g_num_czone_hd_tiles", (double)zones->TileCount(6));
    script->SetGlobal("g_num_izone_l_tiles", (double)zones->TileCount(7));
    script->SetGlobal("g_num_izone_m_tiles", (double)zones->TileCount(8));
    script->SetGlobal("g_num_izone_h_tiles", (double)zones->TileCount(9));

    GM509List1 list1;
    list1.Init();
    g_gm509_network->Neighbors(1, &list1);
    script->SetGlobal("g_num_rail_neighbors", (double)list1.Count());
    list1.Clear();
    g_gm509_network->Neighbors(2, &list1);
    script->SetGlobal("g_num_road_neighbors", (double)list1.Count());
    list1.Clear();
    g_gm509_network->Neighbors(8, &list1);
    script->SetGlobal("g_num_avenue_neighbors", (double)list1.Count());

    GM509List2 list2;
    list2.Init();
    list2.Clear();
    g_gm509_network->Connected(&list2, 0);
    script->SetGlobal("g_num_cities_connected", (double)list2.Count());
    list2.Clear();
    g_gm509_network->Adjacent(&list2, 0);
    script->SetGlobal("g_num_cities_adjacent", (double)list2.Count());
    list2.Clear();
    g_gm509_network->Indirect(&list2, 0);
    script->SetGlobal("g_num_cities_connected_indirectly", (double)list2.Count());

    script->SetGlobal("g_city_has_sea", (double)(int)(city->Terrain()->HasSea() != 0));

    GM509Extrap* ex = g_gm509_host->Extrap();
    int v1, v2, v3, v4, v5;
    v1 = ex->Current(0x1010) - ex->Previous(0x1010);
    script->SetGlobal("g_r1_demand_extrap", (double)v1);
    v2 = ex->Current(0x1020) - ex->Previous(0x1020);
    script->SetGlobal("g_r2_demand_extrap", (double)v2);
    v3 = ex->Current(0x1030) - ex->Previous(0x1030);
    script->SetGlobal("g_r3_demand_extrap", (double)v3);
    script->SetGlobal("g_r_demand_extrap", (double)(v1 + v2 + v3));

    v1 = ex->Current(0x3110) - ex->Previous(0x3110);
    script->SetGlobal("g_cs1_demand_extrap", (double)v1);
    v2 = ex->Current(0x3120) - ex->Previous(0x3120);
    script->SetGlobal("g_cs2_demand_extrap", (double)v2);
    v3 = ex->Current(0x3130) - ex->Previous(0x3130);
    script->SetGlobal("g_cs3_demand_extrap", (double)v3);
    v4 = ex->Current(0x3320) - ex->Previous(0x3320);
    script->SetGlobal("g_co2_demand_extrap", (double)v4);
    v5 = ex->Current(0x3330) - ex->Previous(0x3330);
    script->SetGlobal("g_co3_demand_extrap", (double)v5);
    script->SetGlobal("g_c_demand_extrap", (double)(v1 + v2 + v3 + v4 + v5));

    v1 = ex->Current(0x4100) - ex->Previous(0x4100);
    script->SetGlobal("g_ir_demand_extrap", (double)v1);
    v2 = ex->Current(0x4200) - ex->Previous(0x4200);
    script->SetGlobal("g_id_demand_extrap", (double)v2);
    v3 = ex->Current(0x4300) - ex->Previous(0x4300);
    script->SetGlobal("g_im_demand_extrap", (double)v3);
    v4 = ex->Current(0x4400) - ex->Previous(0x4400);
    script->SetGlobal("g_ih_demand_extrap", (double)v4);
    script->SetGlobal("g_i_demand_extrap", (double)(v1 + v2 + v3 + v4));

    script->SetGlobal("g_city_tile_size", city->TileSizeB() * city->TileSizeA());
    script->SetGlobal("g_water_tile_count", (double)g_gm509_water->WaterTiles());

    Finish();
    list2.Destroy();
    list1.Destroy();
    if (location)
        location->Release();
}
#pragma code_seg()




