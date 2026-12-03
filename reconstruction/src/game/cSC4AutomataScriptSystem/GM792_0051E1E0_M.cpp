//@@block 0051E1E0
#define M(T,o) (*(T*)((char*)this+(o)))
extern void* PTR_00a80810[];
void FUN_0090cf63(void*);
struct Tbl {
  int st; void** vt; char* p; char pad[0xc]; int ref; char bad; char pad2[3];
  Tbl(int, int);
  __forceinline ~Tbl() { vt = PTR_00a80810; if (p) FUN_0090cf63(p); }
};
char FUN_005fb4e0(int, const char*, float*, int);
struct Sys { char ImportAirplaneParams(int name, float* o); };
#pragma code_seg(".text$0051E1E0")
char Sys::ImportAirplaneParams(int name, float* o)
{
  Tbl t(M(int,0x18), name);
  if (!t.bad && t.ref != -1) {
    FUN_005fb4e0(t.st, "Mass", o, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "WingArea", o + 1, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "TakeOffSpeed", o + 2, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "MaxSpeed", o + 3, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "ElevatorMax", o + 4, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "ElevatorChangeRate", o + 5, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "AileronMax", o + 6, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "AileronChangeRate", o + 7, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "RudderMax", o + 8, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "RudderChangeRate", o + 9, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "ThrottleMax", o + 10, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "ThrottleChangeRate", o + 11, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "FlapsMax", o + 12, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "FlapsChangeRate", o + 13, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "StallAngle", o + 14, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "LiftFactorLevelFlight", o + 15, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "LiftFactorMaxClimb", o + 16, t.ref);
    if (t.ref == -1) goto out;
    FUN_005fb4e0(t.st, "LiftFactorFullStall", o + 17, t.ref);
out:;
  }
  return 1;
}
#pragma code_seg()
