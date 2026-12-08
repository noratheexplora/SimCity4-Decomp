// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CitySituationManager_00a97e08_VT {        // vtable 00a97e08, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
struct cSC4CitySituationManager_00a97e1c_VT {        // vtable 00a97e1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CitySituationManager_00a97e58_VT {        // vtable 00a97e58, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount(int);   // +0x14
    virtual int GetActiveSituation();   // +0x18
    virtual int GetCurrentStatus();   // +0x1c
    virtual int GetActiveAuto();   // +0x20
    virtual int GetCurrentTarget();   // +0x24
    virtual int GetCurrentTargetIndex();   // +0x28
    virtual int GetNumTargets();   // +0x2c
    virtual int GetNumTargetsRemaining();   // +0x30
    virtual int GetCurrentTimeLimitSeconds();   // +0x34
    virtual int GetCurrentSituationTime();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds();   // +0x3c
    virtual int GetCurrentTargetName(int);   // +0x40
    virtual int GetSituationAura(int, int);   // +0x44
    virtual int GetSituationMoney(int);   // +0x48
    virtual int IsSituationAvailable(int);   // +0x4c
    virtual int IsSituationAvailable_20(int);   // +0x50
    virtual int InitiateSituationByGuid(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup(int, int, int);   // +0x5c
    virtual int StartJoyride(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup(int, int);   // +0x64
    virtual int SetMaxCSI(int);   // +0x68
    virtual int GetMaxCSI();   // +0x6c
    virtual int GetTrackedAutomataCount();   // +0x70
    virtual int SetCSIVisible(int);   // +0x74
    virtual int GetCSIVisible();   // +0x78
    virtual int HandleTuningParametersChanged();   // +0x7c
    virtual int CountdownIsInProgress();   // +0x80
    virtual int ResetTutorials();   // +0x84
    virtual int slot34(int);   // +0x88
    virtual int InitiatePlayerDriveMode(int);   // +0x8c
    virtual int InitiateSituation(int, int, int);   // +0x90
    virtual int ActivateSituation();   // +0x94
    virtual int DeactivateSituation();   // +0x98
    virtual int EndSituation();   // +0x9c
};
struct cISC4CitySituationManager_VT {        // interface of cSC4CitySituationManager, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount(int);   // +0x14
    virtual int GetActiveSituation();   // +0x18
    virtual int GetCurrentStatus();   // +0x1c
    virtual int GetActiveAuto();   // +0x20
    virtual int GetCurrentTarget();   // +0x24
    virtual int GetCurrentTargetIndex();   // +0x28
    virtual int GetNumTargets();   // +0x2c
    virtual int GetNumTargetsRemaining();   // +0x30
    virtual int GetCurrentTimeLimitSeconds();   // +0x34
    virtual int GetCurrentSituationTime();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds();   // +0x3c
    virtual int GetCurrentTargetName(int);   // +0x40
    virtual int GetSituationAura(int, int);   // +0x44
    virtual int GetSituationMoney(int);   // +0x48
    virtual int IsSituationAvailable(int);   // +0x4c
    virtual int IsSituationAvailable_20(int);   // +0x50
    virtual int InitiateSituationByGuid(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup(int, int, int);   // +0x5c
    virtual int StartJoyride(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup(int, int);   // +0x64
    virtual int SetMaxCSI(int);   // +0x68
    virtual int GetMaxCSI();   // +0x6c
    virtual int GetTrackedAutomataCount();   // +0x70
    virtual int SetCSIVisible(int);   // +0x74
    virtual int GetCSIVisible();   // +0x78
    virtual int HandleTuningParametersChanged();   // +0x7c
    virtual int CountdownIsInProgress();   // +0x80
    virtual int ResetTutorials();   // +0x84
    virtual int slot34(int);   // +0x88
    virtual int InitiatePlayerDriveMode(int);   // +0x8c
    virtual int InitiateSituation(int, int, int);   // +0x90
    virtual int ActivateSituation();   // +0x94
    virtual int DeactivateSituation();   // +0x98
    virtual int EndSituation();   // +0x9c
};
// ---- end generated types ----
//@@block 00526A20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V4 V4 V4 V16
#pragma intrinsic(sqrt)
extern "C" double __stdcall sqrt(double);
struct V3 { float x, y, z; };
struct V2 { float x, y; };
struct Actor { V4 V1 V1 V1 virtual void GetPos(V3* out); virtual void GetEnd(V3* out); };
struct Target { V4 V4 V4 V1 V1 virtual void GetRect(int* out); };
struct Finder { V4 V4 V4 V1 V1 virtual Target* Find(Actor* a); };
struct Situation { V4 virtual int Kind(); V4 V4 V1 V1 virtual char Has(char f); };
struct Holder { int p[3]; int* rect; };
struct HIter { struct Item { long p; unsigned short cx, cz; }* it; int _pad_prm[1]; };
struct HTable { void begin(HIter* out); };
struct City {
    V64 V4 V4 V4  V1  V1 V4 V1 V1 V1  V1 V4 V4 V1 V1 V1 virtual int Width(); virtual int Height(); V1 V1 virtual void CellCenter(unsigned cx, unsigned cz, float* x, float* z);
};
extern City* gCity;
extern float gOrigin;
bool __cdecl PointInRectangle2D(V2*, V2*, V2*);
char LinesIntersect2D(V2* p, V2* q, V2* a, V2* b, V2* out);
float LengthOfLine2D(V2* a, V2* b);
struct SitMgr {
    char p0[0x9f4]; Situation* sit; char p1[0xa20 - 0x9f8]; Finder* finder;
    char p2[0xa4c - 0xa24]; Actor* actor; Actor* target; char p3[4]; Holder* holder;
    char p4[0xaa8 - 0xa5c]; HTable table; char p5[0xab8 - 0xaa9]; long count;
    bool GetActivePosition(V3* out);
    float GetDistanceToTarget(char useActor);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00526A20")
float SitMgr::GetDistanceToTarget(char useActor)
{
    Target *c_107;
    float best = 3.4028235e+38f;
    Target *t;
    Target *c_1613;
    if (actor != 0)
    {
        V3 s;
        V3 e;
        s.x = gOrigin;
        s.y = gOrigin;
        e.y = gOrigin;
        e.x = gOrigin;
        s.z = gOrigin;
        e.z = gOrigin;
        if (useActor)
        {
            Actor* c_212 = actor;
            c_212->GetPos(&s);
        }
        else
        {
            if (!GetActivePosition(&s))
            {
                return 3.4028235e+38;
            }
        }
        Actor* c_366 = target;
        if (c_366 != 0)
        {
            Actor* c_40 = c_366;
            c_40->GetEnd(&e);
            e.y = s.y;
            if (sit->Has(0x10))
            {
                Holder * pm_holder = holder;
                Finder* c_227 = finder;
                if (finder == 0)
                {
                    return best;
                }
                {
                    int r[4];
                    if (pm_holder)
                    {
                        {
                            int* c_7 = pm_holder->rect;
                            int* hr = c_7;
                            if (hr == 0)
                            {
                                goto dist;
                            }
                            r[0] = hr[0];
                            int* c_111 = hr;
                            r[1] = c_111[1];
                            r[2] = c_111[2];
                            r[3] = c_111[3];
                        }
                    }
                    else
                    {
                        t = c_227->Find(c_40);
                        c_107 = t;
                        if (t == 0)
                        {
                            goto dist;
                        }
                        Target * c_240 = c_107;
                        c_1613 = c_240;
                        c_1613->GetRect(r);
                    }
                    {
                        V2 p, q, lo, hi, a, b, out;
                        p.x = s.x;
                        lo.x = (float)(r[0] << 4);
                        lo.y = (float)(r[1] << 4);
                        q.x = e.x;
                        p.y = s.z;
                        q.y = e.z;
                        hi.x = (float)((r[2] + 1) << 4);
                        hi.y = (float)((r[3] + 1) << 4);
                        V2* a_317 = &lo;
                        V2* c_1725 = a_317;
                        V2* c_1724 = c_1725;
                        if (PointInRectangle2D(&p, c_1724, &hi))
                        {
                            return 0.0f;
                        }
                        a.x = lo.x;
                        a.y = lo.y;
                        b.x = hi.x;
                        b.y = lo.y;
                        if (LinesIntersect2D(&p, &q, &a, &b, &out))
                        {
                            return LengthOfLine2D(&out, &p);
                        }
                        a.x = hi.x;
                        a.y = hi.y;
                        if (LinesIntersect2D(&p, &q, &b, &a, &out))
                        {
                            return LengthOfLine2D(&out, &p);
                        }
                        b.x = lo.x;
                        b.y = hi.y;
                        if (LinesIntersect2D(&p, &q, &a, &b, &out))
                        {
                            return LengthOfLine2D(&out, &p);
                        }
                        a.x = lo.x;
                        a.y = lo.y;
                        best = best;
                        V2* a_347 = &q;
                        V2* a_437 = &a;
                        if (LinesIntersect2D(&p, a_347, &b, a_437, &out))
                        {
                            best = LengthOfLine2D(&out, &p);
                        }
                        goto done;
                    }
                }
            }
            dist:
            {
                float dx = e.x - s.x;
                float dy = e.y - s.y;
                float dz = e.z - s.z;
                return (float)sqrt(dz * dz + dy * dy + dx * dx);
            }
        }
        switch (sit->Kind())
        {
            case 2:
            {
                City* c_367 = gCity;
                float w = (float)(c_367->Width() << 4);
                float h = (float)(gCity->Height() << 4);
                float a = w - s.x;
                a = s.x < a ? s.x : a;
                float b = h - s.z;
                b = s.z < b ? s.z : b;
                return a < b ? a : b;
            }
            case 5:
            if (count != 0)
            {
                HIter it;
                table.begin(&it);
                V3 v;
                v.y = gOrigin;
                int a_24 = it.it->cx;
                v.z = gOrigin;
                gCity->CellCenter(a_24, it.it->cz, &v.x, &v.z);
                float dx = v.x - s.x;
                v.x = gOrigin;
                float dy = gOrigin;
                float dz = v.z - s.z;
                return (float)sqrt(dz * dz + dy * dy + dx * dx);
            }
            break;
        }
    }
    done:
    return best;
}
#pragma code_seg()
// submitted: x5-a; model claude-opus-5-5
// fixes-bug: CellCenter called through vtable slot 0x17c instead of 0x184; case 2 min order was wrong (dead statement after return); PointInRectangle2D returns bool
// improves: 00526A20
