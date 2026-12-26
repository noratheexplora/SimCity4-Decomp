//@@block 006A6070
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cIGZDate { V16 V4 V4 V1 V1 virtual int DayNumber(); };
struct cISC4Simulator { V4 V1 V1 V1 virtual cIGZDate* GetSimDate(); };
struct Date607 { int d[1]; int m8[2]; void FUN_00912e7b(int days); void FUN_009128bf(); };
struct cISC4Nation { V16 virtual float GetEconomyModifier(int k); };
struct cISC4App { V16 V16 V1 V1 virtual cISC4Nation* GetNation(); };
struct cISC4HistoryWarehouse { V4 V1 V1 V1 virtual void Get(unsigned id, int* date, cIGZDate* city, int* o1, float* o2, int* o3); };
struct Demand607 { V16 V4 V1 V1 V1 virtual void SetB(float v); V1 virtual void SetA(float v); };
struct Tax607 { V16 V4 V4 V1 virtual float Get(unsigned id, int z); };
struct Curve607 { float FUN_005f4250(float v); };
struct Map607 { char pad[0x50]; Demand607** FUN_00497a00(int* key); };
extern cISC4App* DAT_00b43c94;
extern cISC4HistoryWarehouse* DAT_00b43dc0;
extern cISC4Simulator* DAT_00b43d5c;
struct Demander607 {
  V4 V4 V1 V1 virtual float GetRate();
  char pad4[0x44];
  Tax607* tax;
  int pad4c;
  Map607 map;
  float addA0;
  float addA4;
  int padA8[3];
  Curve607* curve;
  int dateB8;
  void FUN_006a6070();
};
__forceinline float Scale607(float s, float v) { return s * v; }
#define BLK(ID,K) { \
  mods->Get(ID, date.m8, city, &o1, &a, &o3); \
  float v = a * 0.1f; \
  float r = curve->FUN_005f4250(Scale607(f, v)); \
  int key = 0x20000 | K; \
  Demand607* d = *map.FUN_00497a00(&key); \
  float t = tax->Get(0x2a650000 | K, 0) - 1.0f; \
  d->SetA(t + r); \
  d->SetB(nation->GetEconomyModifier(K)); \
}
#define BLKA(ID,K,ADD) { \
  mods->Get(ID, date.m8, city, &o1, &a, &o3); \
  float v = a * 0.1f; \
  float r = curve->FUN_005f4250(Scale607(f, v)); \
  int key = 0x20000 | K; \
  Demand607* d = *m->FUN_00497a00(&key); \
  float t = tax->Get(0x2a650000 | K, 0) - 1.0f; \
  d->SetA(t + r); \
  float s = nation->GetEconomyModifier(K) + ADD; \
  d->SetB(s); \
}
#pragma code_seg(".text$006A6070")
void Demander607::FUN_006a6070()
{
    cISC4Nation* nation = DAT_00b43c94->GetNation();
    cISC4HistoryWarehouse* mods = DAT_00b43dc0;
    float f = GetRate();
    if (f < 0.1f)
    {
        f = 0.1f;
    }
    cIGZDate* city = DAT_00b43d5c->GetSimDate();
    Date607 date;
    date.FUN_00912e7b(city->DayNumber() - dateB8);
    int o1, o3;
    float a;
    {
        mods->Get(0xaabaaa9f, date.m8, city, &o1, &a, &o3);
        float v = a * 0.1f;
        int key = 0x21010;
        Demand607* d = *map.FUN_00497a00(&key);
        float t = tax->Get(0x2a651010, 0) - 1.0f;
        float r = curve->FUN_005f4250(Scale607(f = 1.0f / f, v));
        d->SetA(t + r);
        d->SetB(nation->GetEconomyModifier(0x1010));
    }
    BLK(0xaabaaaa0, 0x1020)
  BLK(0xaabaaaa1, 0x1030)
  BLK(0xaabaaaa2, 0x3110)
  BLK(0xaabaaaa3, 0x3120)
  BLK(0xaabaaaa4, 0x3130)
  Map607* m = &map;
    BLKA(0xaabaaaa5, 0x3320, addA0)
  BLKA(0xaabaaaa6, 0x3330, addA0)
  BLKA(0xaabaaaa7, 0x4100, addA4)
  BLKA(0xaabaaaa8, 0x4200, addA4)
  BLKA(0xaabaaaa9, 0x4300, addA4)
  BLKA(0xaabaaaaa, 0x4400, addA4)
  date.FUN_009128bf();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006A6070
