//@@block 00605F60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Vec5F60_00605F60 { float x, y, z; Vec5F60_00605F60(float a, float b, float c) : x(a), y(b), z(c) {} Vec5F60_00605F60() {} };

struct Occ5F60_00605F60 { V1 virtual void AddRef(); virtual void Release(); };
struct Veh5F60_00605F60 {
    V4 V4 V4 V1 V1 V1 virtual void GetDir(Vec5F60_00605F60*); virtual void SetPos(Vec5F60_00605F60*, Vec5F60_00605F60*);
    V16 virtual void SetAlpha(float, int);
    V64 V16 V16 V1 V1 virtual void Start(Occ5F60_00605F60*, int, int, int);
    V4 V1 V1 virtual void Go(int);
};
struct Rec5F60_00605F60 { char p0[8]; Veh5F60_00605F60* veh; Vec5F60_00605F60 pos; bool b18; bool b19; char p1a[2]; Occ5F60_00605F60* occ; };
struct City5F60_00605F60 { V16 V16 V4 V4 V1 V1 V1 virtual int vf43(); };
struct Ter5F60_00605F60 { V16 V16 V1 V1 virtual bool vf34(int, int); };
extern City5F60_00605F60* g_b43cec_00605F60;
extern Ter5F60_00605F60* g_b43cf4_00605F60;
extern float g_b43e64_00605F60;
extern float g_b0b2e4_00605F60;
void __stdcall CreateConstructionVehicle_00605F60(Occ5F60_00605F60*, Rec5F60_00605F60*);
void __cdecl MarkOccupantUsable_00605F60(Occ5F60_00605F60*);
struct cSC4NetworkConstructionCrew_00605F60 {
    bool GetPathMidpoint_00605F60(Occ5F60_00605F60*, Occ5F60_00605F60*, Occ5F60_00605F60*, Vec5F60_00605F60*, int*, int);
    void PlaceVehicle(Occ5F60_00605F60*, Occ5F60_00605F60*, Rec5F60_00605F60*, int);
};
template <class T> inline T *W_addr_00605F60(T &r) { return &r; }
#pragma code_seg(".text$00605F60")
void cSC4NetworkConstructionCrew_00605F60::PlaceVehicle(Occ5F60_00605F60* a1, Occ5F60_00605F60* a2, Rec5F60_00605F60* rec, int a4)
{
    if (!rec->veh)
    {
        CreateConstructionVehicle_00605F60(a1, rec);
        Veh5F60_00605F60* c_211 = rec->veh;
        if (!c_211)
        {
            return;
        }
    }
    if (g_b43cec_00605F60->vf43())
    {
        Vec5F60_00605F60 P(g_b43e64_00605F60, g_b43e64_00605F60, g_b43e64_00605F60), Q_00605F60(g_b43e64_00605F60, g_b43e64_00605F60, g_b43e64_00605F60);
        int o1, o2;
        Vec5F60_00605F60* a_41 = &P;
        bool ok = GetPathMidpoint_00605F60(a1, 0, a2, a_41, &o1, a4);
        if (a2)
        {
            ok = GetPathMidpoint_00605F60(a2, a1, 0, &Q_00605F60, &o2, a4);
        }
        else
        {
            Vec5F60_00605F60 c_426 = P;
            Q_00605F60 = c_426;
        }
        Occ5F60_00605F60* c_253 = rec->occ;
        if (c_253)
        {
            rec->occ->Release();
        }
        rec->occ = a1;
        if (a1)
        {
            a1->AddRef();
        }
        Ter5F60_00605F60* t = g_b43cf4_00605F60;
        int ix = (int)(P.x * 0.0625f);
        int iz = (int)(P.z * 0.0625f);
        Vec5F60_00605F60 c_397 = rec->pos;
        Vec5F60_00605F60 c_286 = c_397;
        Vec5F60_00605F60 *ps_pos = &rec->pos;
        if (!ok)
        {
            if (t && !t->vf34(ix, iz))
            {
                rec->veh->SetAlpha(1.0, 0);
            }
            else
            {
                rec->veh->SetAlpha(0.0, 0);
            }
        }
        *ps_pos = Q_00605F60;
        {
            Vec5F60_00605F60 d;
            *W_addr_00605F60(d.x) = Q_00605F60.x - P.x;
            *W_addr_00605F60(d.y) = Q_00605F60.y - P.y;
            *W_addr_00605F60(d.z) = Q_00605F60.z - P.z;
            float len = (float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
            if (len > 1e-05f)
            {
                len = 1.0f / len;
                d.x = d.x * len;
                *W_addr_00605F60(d.y) = d.y * len;
                d.z = d.z * len;
            }
            else
            {
                rec->veh->GetDir(&d);
            }
            rec->veh->SetPos(&P, &d);
        }
        if (ok)
        {
            rec->veh->Start(a1, o1, 0, 1);
            rec->veh->Go(0);
            rec->b18 = (a2 == 0);
            rec->b19 = 1;
            return;
        }
        if (rec->occ)
        {
            MarkOccupantUsable_00605F60(rec->occ);
        }
        rec->b18 = 1;
        rec->b19 = 0;
    }
    else
    {
        return;
    }
}
#pragma code_seg()
