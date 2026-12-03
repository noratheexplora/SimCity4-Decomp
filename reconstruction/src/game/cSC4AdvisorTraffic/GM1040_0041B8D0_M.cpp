//@@block 0041B8D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned short ushort;
struct TrafficStats { char pad[0x118]; ushort road, rail, highway, street; char p1[4]; ushort avenue, subway, elrail, monorail; char p2[2]; ushort dirtroad, groundhwy; char p3[2]; ushort pothole; char p4[2]; ushort bus; char p5[0x12]; ushort train; char p6[0x12]; ushort subwaySt; char p7[0x12]; ushort elevated; char p8[0x12]; ushort monorailSt; char p9[0x12]; ushort freight; char pa[0x12]; ushort rapid; };
struct cISC4Sim { V4 V4 V4 V1 virtual void SetVar(const char *name, double v); };
struct cNetMgr { V16 V16 V1 V1 virtual TrafficStats *GetStats(); };
struct cCounter { V4 V4 V1 virtual int Count(int type, int stage); };
struct cPortMgr { V4 V4 V1 V1 virtual cCounter *GetCounter(); V1 V1 virtual unsigned GetVolume(); };
struct cISC4App { V64 V4 V4 V4 virtual cPortMgr *GetSeaports(); virtual cPortMgr *GetAirports(); };
extern cNetMgr *DAT_00b43da8;
extern cISC4App *DAT_00b43cec;
extern cISC4Sim *DAT_00b207c0;
#pragma code_seg(".text$0041B8D0")
void UpdateOccupantVariables_0041B8D0()
{
    cISC4App *app = DAT_00b43cec;
    cISC4Sim *sim = DAT_00b207c0;
    TrafficStats *s = DAT_00b43da8->GetStats();
    sim->SetVar("g_monorail_station_count", s->monorailSt);
    sim->SetVar("g_elevated_station_count", s->elevated);
    sim->SetVar("g_bus_station_count", s->bus);
    sim->SetVar("g_train_station_count", s->train);
    sim->SetVar("g_subway_station_count", s->subwaySt);
    sim->SetVar("g_elevated_station_count", s->elevated);
    sim->SetVar("g_train_freight_depot_count", s->freight);
    sim->SetVar("g_num_rapidtransit_transitions", s->rapid);
    sim->SetVar("g_pothole_count", s->pothole);
    sim->SetVar("g_road_tile_count", s->road);
    sim->SetVar("g_rail_tile_count", s->rail);
    sim->SetVar("g_subway_tile_count", s->subway);
    sim->SetVar("g_highway_tile_count", s->highway);
    sim->SetVar("g_street_tile_count", s->street);
    sim->SetVar("g_avenue_tile_count", s->avenue);
    sim->SetVar("g_elevated_rail_tile_count", s->elrail);
    sim->SetVar("g_monorail_tile_count", s->monorail);
    sim->SetVar("g_dirtroad_tile_count", s->dirtroad);
    sim->SetVar("g_groundhighway_tile_count", s->groundhwy);
    cCounter *a = app->GetAirports()->GetCounter();
    sim->SetVar("g_airport_count", a->Count(0xe, 0x1f));
    sim->SetVar("g_medium_airport_count", a->Count(4, 0x1f));
    sim->SetVar("g_small_airport_count", a->Count(2, 0x1f));
    sim->SetVar("g_large_airport_count", a->Count(8, 0x1f));
    sim->SetVar("g_medium_airport_s1_count", a->Count(4, 1));
    sim->SetVar("g_small_airport_s1_count", a->Count(2, 1));
    sim->SetVar("g_large_airport_s1_count", a->Count(8, 1));
    sim->SetVar("g_medium_airport_s2_count", a->Count(4, 2));
    sim->SetVar("g_small_airport_s2_count", a->Count(2, 2));
    sim->SetVar("g_large_airport_s2_count", a->Count(8, 2));
    sim->SetVar("g_medium_airport_s3_count", a->Count(4, 4));
    sim->SetVar("g_small_airport_s3_count", a->Count(2, 4));
    sim->SetVar("g_large_airport_s3_count", a->Count(8, 4));
    cCounter *p = app->GetSeaports()->GetCounter();
    sim->SetVar("g_seaport_count", p->Count(0xe, 0x1f));
    sim->SetVar("g_seaport_s1_count", p->Count(0xe, 1));
    sim->SetVar("g_seaport_s2_count", p->Count(0xe, 2));
    sim->SetVar("g_seaport_s3_count", p->Count(0xe, 4));
    sim->SetVar("g_seaport_volume", app->GetSeaports()->GetVolume());
}
#pragma code_seg()




