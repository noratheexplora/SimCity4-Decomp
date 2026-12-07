//@@block 004220A0
typedef unsigned long uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Hist_004220A0 { V1 V1 virtual void Release(); virtual void SetRange(float,float); };
struct HistPtr_004220A0 {
  Hist_004220A0* p;
  __forceinline HistPtr_004220A0() { p = 0; }
  __forceinline ~HistPtr_004220A0() { if (p) p->Release(); }
  __forceinline void** AsPP() { if (p) { Hist_004220A0* t = p; p = 0; t->Release(); } return (void**)&p; }
};
struct Com_004220A0 { V1 V1 V1 virtual bool Get(uint,uint,void**); };
struct Script_004220A0 { V4 V4 V4 V1 virtual void Set(const char*,double); virtual void SetH(const char*,double,Hist_004220A0*); };
struct Neighbor_004220A0 { V16 V16 V16 V4 V1 V1 virtual float vD8(int); V1 virtual float vE0(int); };
struct Power_004220A0 { V4 V4 V4 virtual int v30(); V4 virtual int v44(); V1 V1 V1 virtual int v54(); V4 V1 virtual int v6C();
  V4 V4 V1 V1 V1 virtual char v9C(); virtual float* vA0(float*); V4 V1 V1 V1 virtual float* vC0(); };
struct Water_004220A0 { V4 V4 V4 V1 V1 virtual int v38(); virtual int v3C(); };
struct Poll_004220A0 { V4 V4 V1 V1 virtual int v28(); virtual int v2C(); virtual int v30(); V4
  virtual void v44(int*,int*,int*); virtual void v48(int*,int*,int*); virtual void v4C(int*,int*,int*); V4
  virtual int v60(); V4 V1 V1 virtual uint v7C(); virtual uint v80(); virtual float* v84(); V1
  virtual __int64 v8C(); V1 V1 virtual __int64 v98(); V1 virtual __int64 vA0(); virtual __int64 vA4(); };
struct Dept_004220A0 { V4 V4 V1 V1 virtual float* v28(); };
struct Budget_004220A0 { V16 V4 V4 V4 virtual Dept_004220A0* v70(uint); };
struct Sim80_004220A0 { V16 V16 virtual void v80(); };
struct Sim90_004220A0 { V16 V16 V4 virtual Neighbor_004220A0* v90(); };
struct Landfill_004220A0 { V4 V4 V1 V1 virtual void v28(uint*,uint*); };
extern Water_004220A0* DAT_00b43d94_004220A0; extern Poll_004220A0* DAT_00b43d9c_004220A0; extern Script_004220A0* DAT_00b207c0_004220A0;
extern Sim80_004220A0* DAT_00b43cec_004220A0; extern Sim90_004220A0* DAT_00b43c94_004220A0; extern Power_004220A0* DAT_00b43da0_004220A0;
extern Budget_004220A0* DAT_00b43d64_004220A0; extern Landfill_004220A0* DAT_00b43d28_004220A0;
Com_004220A0* FUN_0090ddf1_004220A0();
struct cSC4AdvisorUtility_004220A0 { unsigned FUN_00421030_004220A0(); void FUN_00421ab0_004220A0(); void update_variables(); };
__forceinline float Pos0_004220A0(int x) { float v = (float)x; if (v < 0.0f) v = 0.0f; return v; }
#pragma code_seg(".text$004220A0")
void cSC4AdvisorUtility_004220A0::update_variables()
{
    Water_004220A0* water = DAT_00b43d94_004220A0;
    Poll_004220A0* poll = DAT_00b43d9c_004220A0;
    Script_004220A0* s = DAT_00b207c0_004220A0;
    Power_004220A0* power = DAT_00b43da0_004220A0;
    DAT_00b43cec_004220A0->v80();
    HistPtr_004220A0 h;
    Neighbor_004220A0* nb = DAT_00b43c94_004220A0->v90();
    float f;
    s->Set("g_power_funding_p", *power->vC0() * 100.0f);
    s->Set("g_power_production_capacity", power->v30());
    s->Set("g_power_consumed", power->v44());
    s->Set("g_power_imported", nb->vE0(1));
    s->Set("g_power_exported", nb->vD8(1));
    s->Set("g_overworked_power_plant_count", power->v6C());
    s->Set("g_unpowered_building_count", power->v54());
    s->Set("g_power_strike", power->v9C() != 0);
    {
        float tmp;
        f = *power->vA0(&tmp) * 100.0f;
    }
    s->Set("g_power_strike_chance", f);
    s->Set("g_water_funding_p", *DAT_00b43d64_004220A0->v70(0xaa4014b4)->v28() * 100.0f);
    s->Set("g_water_production_capacity", water->v38());
    s->Set("g_water_consumed", water->v3C());
    s->Set("g_water_imported", nb->vE0(2));
    s->Set("g_water_exported", nb->vD8(2));
    s->Set("g_pollution_funding_p", *DAT_00b43d64_004220A0->v70(0x6a42a8f5)->v28() * 100.0f);
    s->Set("g_incinerator_capacity_daily", poll->v7C() * 30);
    s->Set("g_waste_to_energy_capacity_daily", poll->v80() * 30);
    f = *poll->v84() * 100.0f;
    s->Set("g_recycling_center_effect_p", f);
    f = Pos0_004220A0(poll->v28());
    s->Set("ga_air_pollution", f);
    f = Pos0_004220A0(poll->v2C());
    s->Set("ga_water_pollution", f);
    f = Pos0_004220A0(poll->v30());
    s->Set("ga_garbage_pollution", f);
    s->Set("g_uncollected_garbage", poll->v60());
    uint used, cap;
    used = 0;
    cap = 0;
    DAT_00b43d28_004220A0->v28(&used, &cap);
    s->Set("g_landfill_capacity", cap);
    s->Set("g_available_landfill_capacity", cap - used);
    s->Set("g_garbage_produced", (double)poll->v8C());
    s->Set("g_garbage_imported", nb->vD8(3));
    s->Set("g_garbage_exported", nb->vE0(3));
    s->Set("g_garbage_recycled", (double)poll->v98());
    s->Set("g_garbage_to_energy", (double)poll->vA0());
    s->Set("g_garbage_to_landfill", (double)poll->vA4());
    int a, b, c;
    Com_004220A0* com;
    com = FUN_0090ddf1_004220A0();
    com->Get(0x6a26d049, 0x6a26d050, h.AsPP());
    poll->v44(&a, &b, &c);
    h.p->SetRange((float)a, (float)b);
    if (c < 0)
        c = 0;
    s->SetH("l_air_pollution_h", c, h.p);
    com = FUN_0090ddf1_004220A0();
    com->Get(0x6a26d049, 0x6a26d050, h.AsPP());
    poll->v48(&a, &b, &c);
    h.p->SetRange((float)a, (float)b);
    if (c < 0)
        c = 0;
    s->SetH("l_water_pollution_h", c, h.p);
    com = FUN_0090ddf1_004220A0();
    com->Get(0x6a26d049, 0x6a26d050, h.AsPP());
    poll->v4C(&a, &b, &c);
    h.p->SetRange((float)a, (float)b);
    if (c < 0)
        c = 0;
    s->SetH("l_uncollected_garbage_h", c, h.p);
    FUN_00421030_004220A0();
    FUN_00421ab0_004220A0();
}
#pragma code_seg()
// submitted: wave13-b; model claude-opus-5-5
