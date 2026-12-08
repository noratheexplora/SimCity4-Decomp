//@@block 0043E0E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct Lua {
    V4 V4 V1 V1 V1 virtual void f2c(int);
    V16 V1 V1 V1 virtual void PushNumber(double);
    V1 virtual void PushString(const char*);
    V4 V4 V1 virtual void fac(int);
    V1 V1 virtual void SetTable(int);
};
void SetTableNumber(const char*, Lua*, int);
__forceinline void SetNum(Lua* L, const char* k, double v)
{
    L->PushString(k);
    L->PushNumber(v);
    L->SetTable(-3);
}
struct Veh { V16 V4 V1 V1 virtual char IsType(int); };
struct Iface {
    V1 V1 virtual void Release(); V16 V4 V4 V1 V1 V1 virtual void f78(int, int);
    V64 V16 V16 V16 V4 V4 V1 V1 V1 virtual void f268(int);
};
struct Auto {
    virtual char QI(uint, Iface**);
    virtual void AddRef(); virtual void Release(); V1 V1
    virtual void* f14();
    V16 V16 V1 virtual void f9c(void*);
    V16 V1 V1 V1 virtual int fec();
};
struct View { int Track(void*, int, int, int); };
struct ViewMgr { V16 V4 V1 V1 virtual View* f58(); };
extern ViewMgr* DAT_00b43d04;
struct Rng { uint Uniform(); };
struct RngMgr { V4 V4 V1 virtual Rng* f24(); };
extern RngMgr* DAT_00b43d34;
struct Outer { void UpdateTrip(); };
#define FLD(T,off) (*(T*)((char*)this - (off)))
#define AUT FLD(Auto*, 0x1c0)
#define LUA FLD(Lua*, 0xc8)
#define STATE FLD(int, 0x1f8)
struct Sim {
    V4 virtual void Detach();
    int x4;
    bool AttachAutomaton(Auto* a);
};
#pragma code_seg(".text$0043E0E0")
bool Sim::AttachAutomaton(Auto* a)
{
    Detach();
    if (a && LUA)
    {
        if (AUT != a)
        {
            a->AddRef();
            AUT = a;
            if (AUT)
            {
                AUT->Release();
            }
        }
        Iface* p = 0;
        if (AUT->QI(0x8b99ee7c, &p))
        {
            Iface* volatile c_206 = *(Iface* volatile*)&p;
            c_206->f268(0xff);
            c_206->f78(0x2000000, 1);
        }
        {
            char* o = (char*)this - 0x2b8;
            void* c;
            if (o)
            {
                c = (char*)this - 0x2a8;
            }
            else
            {
                c = 0;
            }
            AUT->f9c(c);
        }
        LUA->fac(FLD(int, 0x154));
        SetNum(LUA, "wealth", 2.0f);
        SetNum(LUA, "trip_in_transit", 1.0f);
        SetNum(LUA, "trip_at_location", 0.0f);
        SetNum(LUA, "trip_at_transit_switch", 0.0f);
        SetNum(LUA, "trip_idle", 0.0f);
        SetNum(LUA, "trip_approaching_location", 0.0f);
        Veh* veh = (Veh*)a->f14();
        SetNum(LUA, "trip_on_bus", 0.0f);
        SetNum(LUA, "trip_on_foot", 0.0f);
        SetNum(LUA, "trip_on_subway", 0.0f);
        SetNum(LUA, "trip_in_car", 0.0f);
        SetNum(LUA, "trip_on_train", 0.0f);
        SetNum(LUA, "trip_on_elevated_train", 0.0f);
        SetNum(LUA, "trip_on_monorail", 0.0f);
        x4 = 9;
        if (veh->IsType(0x4001))
        {
            SetNum(LUA, "trip_on_foot", 1.0f);
            STATE = 6;
            x4 = 0;
            if (AUT->fec() == 7)
            {
                SetTableNumber("trip_idle", LUA, 1);
            }
            SetNum(LUA, "state", (double)STATE);
            LUA->f2c(1);
        }
        else
        {
            if (veh->IsType(0x420b))
            {
                SetTableNumber("trip_in_car", LUA, 1);
                STATE = (DAT_00b43d34->f24()->Uniform() < 0x7fffffff) + 4;
                x4 = 1;
            }
            else
            {
                if (veh->IsType(0x4200))
                {
                    SetTableNumber("trip_on_bus", LUA, 1);
                    STATE = (DAT_00b43d34->f24()->Uniform() < 0x7fffffff) + 4;
                    x4 = 2;
                }
                else
                {
                    if (!(veh->IsType(0x4201) || veh->IsType(0x4215)))
                    {
                        if (!(veh->IsType(0x422c) || veh->IsType(0x422d)))
                        {
                            if (veh->IsType(0x422e) || veh->IsType(0x422f))
                            {
                                SetTableNumber("trip_on_monorail", LUA, 1);
                                uint r = DAT_00b43d34->f24()->Uniform();
                                x4 = 8;
                                STATE = (r < 0x7fffffff) + 4;
                            }
                        }
                        else
                        {
                            SetTableNumber("trip_on_elevated_train", LUA, 1);
                            uint r = DAT_00b43d34->f24()->Uniform();
                            x4 = 7;
                            STATE = (r < 0x7fffffff) + 4;
                        }
                    }
                    else
                    {
                        SetTableNumber("trip_on_train", LUA, 1);
                        uint r = DAT_00b43d34->f24()->Uniform();
                        x4 = 3;
                        STATE = (r < 0x7fffffff) + 4;
                    }
                }
            }
            SetNum(LUA, "state", (double)STATE);
            LUA->f2c(1);
        }
        ((Outer*)((char*)this - 0x2b8))->UpdateTrip();
        View* view = DAT_00b43d04->f58();
        FLD(int, 0x168) = view->Track(AUT->f14(), 3, FLD(int, 0x18c), 0);
        FLD(char, 0xa8) = 1;
        if (p)
        {
            p->Release();
        }
    }
    return true;
}
#pragma code_seg()
