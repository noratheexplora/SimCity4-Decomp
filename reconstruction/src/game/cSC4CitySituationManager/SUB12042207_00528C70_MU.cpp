#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_00528C70 {
    float x, y, z;
    __forceinline V3_00528C70() {}
    __forceinline V3_00528C70(float a, float b, float c) : x(a), y(b), z(c) {}
};
__forceinline V3_00528C70 operator*(const V3_00528C70 &a, float s) { return V3_00528C70(a.x * s, a.y * s, a.z * s); }
__forceinline V3_00528C70 operator+(const V3_00528C70 &a, const V3_00528C70 &b) { return V3_00528C70(a.x + b.x, a.y + b.y, a.z + b.z); }
struct City28_00528C70 { V64 V16 V4 V4 V4 V1 virtual int W(); virtual int H(); virtual void ToCell(float, float, int *, int *); };
struct Veh28_00528C70 { V4 V4 V4 V1 V1 V1 virtual void GetDir(V3_00528C70 *); V4 V4 V4 V1 V1 V1 virtual bool HasFlag(int); };
struct NC28_00528C70 { V4 V1 V1 virtual void GetCell(int *, int *); };
struct LN28_00528C70 { LN28_00528C70 *next; LN28_00528C70 *prev; NC28_00528C70 *val; };
struct IL28_00528C70 { LN28_00528C70 *head; IL28_00528C70(); ~IL28_00528C70(); };
struct NM28_00528C70 { V16 virtual void GetConns(IL28_00528C70 *); };
struct Disp28_00528C70 { void FlashIndicator(int, int, float); };
extern City28_00528C70 *g_b43cec_00528C70;
extern NM28_00528C70 *g_b43d8c_00528C70;
extern float g_b227e0_00528C70;
class cSC4CitySituationManager_00528C70 {
public:
    char p0[0xa2c]; Disp28_00528C70 *ma2c; int ma30; char pa34[0x14]; long ma48; Veh28_00528C70 *ma4c;
    float GetDistanceToTarget_00528C70(int); float GetFlashPeriod_00528C70(float); bool GetActivePosition_00528C70(V3_00528C70 *);
    void HandleStatusChanged_00528C70(long); long CheckEscapeCitySuccess(int);
};
#pragma code_seg(".text$00528C70")
long cSC4CitySituationManager_00528C70::CheckEscapeCitySuccess(int)
{
    long status = ma48;
    V3_00528C70 pos(g_b227e0_00528C70, g_b227e0_00528C70, g_b227e0_00528C70);
    if (ma2c && ma30)
    {
        float per = GetFlashPeriod_00528C70(GetDistanceToTarget_00528C70(0));
        ma2c->FlashIndicator(ma30, 1, per);
    }
    if (GetActivePosition_00528C70(&pos)) {
        City28_00528C70 *c = g_b43cec_00528C70;
        NM28_00528C70 *nm = g_b43d8c_00528C70;
        if (c && nm) {
            float sx = (float)(c->W() << 4);
            float sz = (float)(c->H() << 4);
            int cx, cz;
            int a, b;
            c->ToCell(pos.x, pos.z, &cx, &cz);
            if (cx < 2 || cz < 2 || cx >= c->W() - 2 || cz >= c->H() - 2) {
                V3_00528C70 d(g_b227e0_00528C70, g_b227e0_00528C70, g_b227e0_00528C70);
                ma4c->GetDir(&d);
                V3_00528C70 np = d * 32.0f + pos;
                if (np.x < 0.0f || np.z < 0.0f || np.x > sx || np.z > sz) {
                    if (!ma4c->HasFlag(0x2000)) {
                        IL28_00528C70 l;
                        nm->GetConns(&l);
                        LN28_00528C70 *e = l.head;
                        for (LN28_00528C70 *n = e->next; n != e; n = n->next) {
                            n->val->GetCell(&a, &b);
                            int dx = a - cx;
                            int dz = b - cz;
                            if ((unsigned)(dz * dz + dx * dx) <= 4)
                                status = 1;
                        }
                    } else {
                        status = 1;
                    }
                }
            }
        }
    }
    HandleStatusChanged_00528C70(status);
    return status;
}
#pragma code_seg()
// submitted: draft7-a; model claude-opus-5-5
