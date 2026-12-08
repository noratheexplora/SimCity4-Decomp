// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Helicopter_00a990d8_VT {        // vtable 00a990d8, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4Helicopter_00a9913c_VT {        // vtable 00a9913c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Helicopter_00a99158_VT {        // vtable 00a99158, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cSC4Helicopter_00a991e0_VT {        // vtable 00a991e0, 27 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int slot12();   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14();   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int slot18();   // +0x48
    virtual int slot19();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int slot21();   // +0x54
    virtual int slot22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int SetDispatchState(int);   // +0x64
    virtual int GetDispatchState();   // +0x68
};
struct cISC4Automaton_VT {        // interface of cSC4Helicopter, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AsOccupant();   // +0x14
    virtual int AsOccupant_6();   // +0x18
    virtual int GetPosition(int);   // +0x1c
    virtual int SetPosition(int);   // +0x20
    virtual int SetVisible(int);   // +0x24
    virtual int SetDestination(int);   // +0x28
    virtual int GetDestination(int);   // +0x2c
    virtual int GetTransform(int);   // +0x30
    virtual int Remove(int);   // +0x34
    virtual int SetOrientation(int);   // +0x38
    virtual int GetOrientation(int);   // +0x3c
    virtual int MoveTo(int, int);   // +0x40
    virtual int GetRadius();   // +0x44
    virtual int GetDisabled();   // +0x48
    virtual int PlayAnim(int);   // +0x4c
    virtual int PlayAnim_20(int);   // +0x50
    virtual int PlayAnimByName(int);   // +0x54
    virtual int AttachAnim(int, int, int, int);   // +0x58
    virtual int GetCallNumber();   // +0x5c
    virtual int SetCallNumber(int);   // +0x60
    virtual int SetDispatchState(int);   // +0x64
    virtual int GetDispatchState();   // +0x68
    virtual int GetDispatchInfoID();   // +0x6c
    virtual int SetDispatchInfoID(int);   // +0x70
    virtual int ReturnToSourceOccupant();   // +0x74
    virtual int SetAutomataFlag(int, int);   // +0x78
    virtual int CheckAutomataFlag(int);   // +0x7c
    virtual int GetOpacity();   // +0x80
    virtual int SetOpacity(int, int);   // +0x84
    virtual int GetCurrentSpeed();   // +0x88
    virtual int GetDefaultSpeed();   // +0x8c
    virtual int SetSpeed(int, int);   // +0x90
    virtual int GetMaxSpeed();   // +0x94
    virtual int GetActualSpeed();   // +0x98
    virtual int AddCallback(int);   // +0x9c
    virtual int RemoveCallback(int);   // +0xa0
    virtual int AddRegEffect(int, int);   // +0xa4
    virtual int FindRegEffect(int);   // +0xa8
    virtual int RemoveRegEffect(int);   // +0xac
    virtual int StartNamedEffects(int, int);   // +0xb0
    virtual int StopNamedEffects(int, int);   // +0xb4
    virtual int ToggleNamedEffects(int, int, int);   // +0xb8
    virtual int RecreateNamedEffects(int, int, int);   // +0xbc
    virtual int GetLeader();   // +0xc0
    virtual int SetLeader(int);   // +0xc4
    virtual int FindDrivingAutomaton();   // +0xc8
    virtual int SetState(int, int, int, int, int, int, int);   // +0xcc
    virtual int PushState(int, int, int, int, int, int, int);   // +0xd0
    virtual int PopState();   // +0xd4
    virtual int SetBehavior(int, int);   // +0xd8
    virtual int PushBehavior(int, int);   // +0xdc
    virtual int GetState();   // +0xe0
    virtual int FindState(int);   // +0xe4
    virtual int PrevState(int);   // +0xe8
    virtual int GetBehavior();   // +0xec
    virtual int HandlePlayerDriveCommand(int, int);   // +0xf0
    virtual int StartSFX(int);   // +0xf4
    virtual int StopSFX(int);   // +0xf8
    virtual int GetPriority();   // +0xfc
    virtual int SetPriority(int);   // +0x100
    virtual int HandleCollision(int, int);   // +0x104
    virtual int GetCollidePosition(int);   // +0x108
    virtual int GetAutomataGroup();   // +0x10c
    virtual int RegisterInGameDataRegistry();   // +0x110
    virtual int UnregisterInGameDataRegistry();   // +0x114
};
// ---- end generated types ----
//@@block 005399D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define FL(p,o) (*(float*)((char*)(p)+(o)))
#define IN(p,o) (*(int*)((char*)(p)+(o)))
#define CH(p,o) (*(char*)((char*)(p)+(o)))
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
void __cdecl FUN_0090cf63(void*);
extern char DAT_00a80810[];
extern float DAT_00a952e0;
extern char DAT_00b09fcd;
extern char DAT_00b09fcc;
struct RZS_9 {
    void* vt; char* data; int a, b;
    RZS_9(const char* s);
    __forceinline ~RZS_9() { vt = DAT_00a80810; if (data) FUN_0090cf63(data); }
};
struct Aems_9 { V4 V1 virtual void Play(int); virtual void Stop(int); };
Aems_9* FUN_00602640();
struct Prop_9 { V16 V4 V1 V1 virtual char Has(int); };
struct Wpn_9 { V4 V1 virtual void Tick(); V4 V1 V1 virtual char Fire(const RZS_9& s, int a, int b); };
struct Snd_9 { V4 V1 V1 virtual void Stop(int); virtual void Start(int); };
struct V3I_9 { int x, y, z; };
struct Game_9 { V16 V16 V16 V4 V4 V4 virtual char Pick(int x, int z, V3I_9* out, int a, int b); };
extern Game_9* DAT_00b43dd0;
struct Tween_9 { float cur, target, a, b; float GetCurrent(); };
template<class T> __forceinline const T& MaxT_9(const T& a, const T& b) { return a < b ? b : a; }
__forceinline float ClampR_9(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }
__forceinline float ClampL_9(float v, float lim) { float lo = -lim; if (v < lo) return lo; if (lim < v) return lim; return v; }
struct Heli_9 {
    V4 V1 virtual Prop_9* Props();
    V64 V4 V1 V1 V1 virtual void SetFlying(bool on);
    char p4[0x3c]; float px, py, pz; char p4c[0x140]; Wpn_9 wpn; char p190[0x10]; Tween_9 tw; char p1b0[0x38];
    char b1e8; char p1e9[7]; float tx, ty, tz, hover; char p200[8]; V3I_9 pick; char p214[0xc];
    char b220; char p221[0xb]; Snd_9 s22c; char p230[0x10]; Snd_9 s240; char p244[0x10];
    char* body; char* ctl; char p25c[4]; float f260, f264, f268, f26c;
    char BaseTPDC(char* cmd, float dt);
    float GetAltitude(float* pos);
    void AI_ControlHover(float alt, float t);
    __forceinline void SyncRotor() {
        SetFlying(IN(body, 0x1cc) != 0);
        if (IN(body, 0x1cc) == 0) { s240.Start(1); s22c.Stop(0); }
        else { s240.Stop(0); s22c.Start(1); }
    }
    char TPDC(char* cmd, float dt);
};
#define TURNL_9 { if (FL(cmd, 0x28) < 0.0f) FL(cmd, 0x28) += f26c * f260 * t; else FL(cmd, 0x28) += f260 * t; }
#define TURNR_9 { if (FL(cmd, 0x28) > 0.0f) FL(cmd, 0x28) -= f26c * f260 * t; else FL(cmd, 0x28) -= f260 * t; }
#define DECAY_9 { FL(cmd, 0x28) = d1 * FL(cmd, 0x28); if ((float)fabs(FL(cmd, 0x28)) < 5.0f) IN(cmd, 0x28) = 0; }
#pragma code_seg(".text$005399D0")
char Heli_9::TPDC(char* cmd, float dt)
{
    float t = dt * 0.001f;
    float z1 = 0.0f;
    float a1 = 1.0f - t;
    float d1 = MaxT_9(z1, a1);
    float z2 = 0.0f;
    float a2 = 1.0f - (t + t);
    float d2 = MaxT_9(z2, a2);
    BaseTPDC(cmd, dt);
    if (FL(cmd, 0x98) >= 0.0f) {
        wpn.Tick();
        if (CH(cmd, 0x1ff) && (wpn.Fire(RZS_9("helicoptermissle"), 0, 0) || wpn.Fire(RZS_9("ufolaser"), 0, 0))) {
            IN(cmd, 0x1e0) = 0;
            CH(cmd, 0x1ff) = 0;
            IN(cmd, 0x178)++;
        }
    }
    if (Props()->Has(0x4308)) {
        if (FL(cmd, 0xa0) != DAT_00a952e0) FUN_00602640()->Play(0xb);
        else FUN_00602640()->Stop(0xb);
    }
    if (IN(body, 0x1cc) == 0) {
        IN(cmd, 0x5c) = 0;
        IN(cmd, 0x28) = 0;
        IN(cmd, 0x2c) = 0;
        if (FL(cmd, 0x90) >= 0.0f) {
            IN(body, 0x1cc) = 1;
            if (b1e8) FUN_00602640()->Play(9);
            IN(body, 4) = 4;
            SyncRotor();
        }
    }
    if (IN(body, 0x1cc) == 1 && FL(body, 0x148) >= 400.0f) {
        if (FL(cmd, 0x84) >= 0.0f) {
            if (FL(cmd, 0x5c) > 0.0f) FL(cmd, 0x5c) -= f26c * f264 * t;
            else FL(cmd, 0x5c) -= f264 * t;
        } else if (FL(cmd, 0x88) >= 0.0f) {
            if (FL(cmd, 0x5c) < 0.0f) FL(cmd, 0x5c) += f26c * f264 * t;
            else FL(cmd, 0x5c) += f264 * t;
        } else {
            FL(cmd, 0x5c) = d2 * FL(cmd, 0x5c);
            if ((float)fabs(FL(cmd, 0x5c)) < 1.0f) IN(cmd, 0x5c) = 0;
        }
        FL(cmd, 0x5c) = ClampR_9(FL(cmd, 0x5c), -100.0f, 100.0f);
        if (FL(cmd, 0x7c) >= 0.0f) TURNL_9
        else if (FL(cmd, 0x80) >= 0.0f) TURNR_9
        else if (FL(cmd, 0x84) >= 0.0f || FL(cmd, 0x88) >= 0.0f) {
            float* vel = &FL(body, 0xd0);
            float vx = vel[0] * 0.3f;
            float vz = vel[2] * 0.3f;
            float s = sqrt(vx * vx + vz * vz);
            if (s < 3.0f) TURNL_9
            else if (s > 30.0f) TURNR_9
            else DECAY_9
        } else DECAY_9
        FL(cmd, 0x28) = ClampR_9(FL(cmd, 0x28), -100.0f, 100.0f);
        if (FL(cmd, 0x90) >= 0.0f) {
            FL(cmd, 0x2c) += t * f268;
            hover = FL(*(char**)(body + 0x94), 0x1c) * 0.3f;
        } else if (FL(cmd, 0x94) >= 0.0f) {
            FL(cmd, 0x2c) -= t * f268;
            hover = FL(*(char**)(body + 0x94), 0x1c) * 0.3f;
        } else if (IN(body, 4) != 0) {
            GetAltitude(&px);
            AI_ControlHover(hover, t);
            IN(cmd, 0x2c) = IN(ctl, 8);
        }
        FL(cmd, 0x2c) = ClampR_9(FL(cmd, 0x2c), -150.0f, 100.0f);
    }
    char fa = DAT_00b09fcd;
    FL(ctl, 0) = fa ? FL(cmd, 0x5c) : 0.0f;
    FL(ctl, 4) = -FL(cmd, 0x28);
    IN(ctl, 8) = IN(cmd, 0x2c);
    FL(ctl, 0xc) = DAT_00b09fcc ? ClampR_9(-FL(cmd, 0x5c), -100.0f, 100.0f) : 0.0f;
    char* p = *(char**)body;
    FL(body, 0x10c) = ClampL_9(FL(body, 0x1c8) * FL(p, 0x1c) * FL(cmd, 0x28) * 0.025f, FL(p, 0x14));
    FL(body, 0x104) = fa ? ClampL_9(FL(p, 0x24) * FL(cmd, 0x5c) * 0.025f, FL(p, 0xc)) : 0.0f;
    IN(body, 0x120) = 0;
    IN(body, 0x108) = 0;
    b220 = CH(cmd, 0x229);
    if (FL(cmd, 0x9c) >= 0.0f) {
        if (DAT_00b43dd0->Pick(IN(cmd, 0x214), IN(cmd, 0x218), &pick, 1, 1))
            { IN(cmd, 0x21c) = pick.x; IN(cmd, 0x220) = pick.y; IN(cmd, 0x224) = pick.z; }
        CH(cmd, 0x229) = 1;
        b220 = 1;
    }
    float dx = tx - px, dy = ty - py, dz = tz - pz;
    float* v = &FL(body, 0xd0);
    float vx = v[0] * 0.3f, vy = v[1] * 0.3f, vz = v[2] * 0.3f;
    float spd = sqrt(vx * vx + vy * vy + vz * vz);
    if (IN(body, 4) == 4) {
        if ((float)sqrt(dx * dx + dy * dy + dz * dz) > 32.0f) {
            IN(body, 0x1cc) = 1;
            IN(body, 4) = 1;
            SyncRotor();
        }
    }
    float sk = spd * 0.001f;
    Tween_9* w = &tw;
    if (sk != w->target) {
        w->cur = w->GetCurrent();
        w->target = sk;
        IN(w, 8) = 0;
        IN(w, 0xc) = 0;
    }
    FL(cmd, 0x238) = FL(p, 0xc) * 0.0017453292f * FL(cmd, 0x5c) * 0.01f;
    FL(cmd, 0x234) = FL(p, 0xc) * 0.0017453292f;
    return 1;
}
#pragma code_seg()










