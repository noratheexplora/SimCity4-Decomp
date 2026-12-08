// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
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
//@@block 0053AC50
#include <math.h>
#pragma intrinsic(sqrt, fabs)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G30k_V3 { float x; Z_prmz<float> y; Z_prmz<float> z; };
struct G30k_Occ { V4 V4 virtual void GetPos(G30k_V3* p); V1 virtual void GetBounds(G30k_V3* mn, G30k_V3* mx); };
struct G30k_Node { G30k_Node* next; G30k_Node* prev; G30k_Occ* val; };
struct G30k_List { G30k_Node* head; void Destroy(); };
struct G30k_Alloc { V1 V1 V1 virtual void* Allocate(int n); };
struct G30k_Holder { G30k_Alloc* p; void Release(); };
struct G30k_Fw { V4 V1 virtual bool QI(unsigned a, unsigned b, void* out); };
G30k_Fw* G30k_GetFw();
struct G30k_OccMgr { V16 V16 V4 virtual void FindT(G30k_List*, G30k_V3*, G30k_V3*, int, int);
    virtual void Find(G30k_List*, G30k_V3*, G30k_V3*, unsigned, int); V4 V4 V1 V1 virtual void Free(G30k_List*); };
struct G30k_Ter { V4 V4 V1 V1 V1 virtual bool Collides(float x, float z); };
struct G30k_Sim { char p[0xa98]; int type; };
struct G30k_City { V16 V16 V4 V4 V4 V1 virtual G30k_Sim* GetSim(); };
struct G30k_Snd { V4 V1 virtual void A(int); virtual void B(int); };
G30k_Snd* G30k_AEMS();
struct G30k_Rnd { double RandomDoubleRangeUniform(double a, double b); };
struct G30k_Tbl { V4 V1 virtual int Region(G30k_V3* p); };
extern G30k_Alloc* g30k_alloc;
extern G30k_OccMgr* g30k_occ;
extern G30k_Ter* g30k_ter;
extern G30k_City* g30k_city;
extern G30k_Tbl* g30k_tbl;
extern G30k_Rnd g30k_rnd;
extern float g30k_init;
__forceinline const float& G30k_Max(const float& a, const float& b) { return (a < b) ? b : a; }
struct G30k_M { char p[0x18]; G30k_V3 v; };
struct G30k_PS { char p0[4]; W_prmw<int> state; char p8[0x8c]; G30k_M* m; char p98[0x36]; G30k_V3 vel;
    char pdc[0x20]; float ffc; char p100[4]; W_prmw<float> f104; char p108[4]; float f10c; };
struct G30k_Obj { char p[0x2c]; float f2c; };
struct G30k_Sub { V4 V4 V1 V1 virtual void GetBounds(G30k_V3* a, G30k_V3* b); };
struct G30k_T {
    V16 V16 V16 V4 V4 V1 virtual G30k_Obj* GetComponent(int id);
    G30k_Sub sub; char p8[0x38]; G30k_V3 pos; char p4c[0x19c]; char f1e8; char p1e9[7];
    G30k_V3 home; char p1fc[0x58]; G30k_PS* ps;
    float GetAltitude(G30k_V3* p);
    void SetHelicopterState(int s);
    void DetectCollisions();
};
#pragma code_seg(".text$0053AC50")
void G30k_T::DetectCollisions()
{
    if (ps->state == 0)
    {
        return;
    }
    G30k_V3* pp = &pos;
    char hit = g30k_ter->Collides(pp->x, pp->z);
    if (hit)
    {
        G30k_V3 bb0, bb1;
        sub.GetBounds(&bb0, &bb1);
        G30k_List list;
        list.head = 0;
        if (!g30k_alloc)
        {
            G30k_Holder h;
            h.p = 0;
            G30k_Fw* fw = G30k_GetFw();
            if (fw)
            {
                void* a_130 = &h;
                fw->QI(0x3ae4bea3, 0x3ae4beab, a_130);
            }
            g30k_alloc = h.p;
            h.Release();
        }
        G30k_Node* nd = (G30k_Node*)g30k_alloc->Allocate(12);
        nd->next = nd;
        nd->prev = nd;
        list.head = nd;
        g30k_occ->Find(&list, &bb0, &bb1, 0x278128a0, -1);
        if (list.head->next == list.head)
        {
            G30k_City* c_275 = g30k_city;
            int a_24 = c_275->GetSim()->type;
            g30k_occ->FindT(&list, &bb0, &bb1, a_24, -1);
            if (list.head->next == list.head)
            {
                g30k_occ->Find(&list, &bb0, &bb1, 0xc772bf98, -1);
                if (list.head->next == list.head)
                {
                    goto done;
                }
            }
        }
        {
            if (f1e8 && ps->state == 1)
            {
                G30k_Snd* s = G30k_AEMS();
                s->B(7);
                s->A(7);
            }
            G30k_Occ* o = list.head->next->val;
            {
                G30k_V3 op;
                *(int*)&op.y = *(int*)&g30k_init;
                *(int*)&op.z = *(int*)&g30k_init;
                *(int*)&op.x = *(int*)&g30k_init;
                G30k_V3 op_s1;
                o->GetPos(&op_s1);
                G30k_V3 mn, mx;
                G30k_V3* a_40 = &mn;
                o->GetBounds(a_40, &mx);
                G30k_V3 d;
                d.x = pp->x - op_s1.x;
                d.y = pp->y - op_s1.y;
                d.z = pp->z - op_s1.z;
                d.x = d.x * 100.0f;
                d.y = d.y * 100.0f;
                d.z = d.z * 100.0f;
                float s;
                if (d.x > 0.0f && d.x + op_s1.x > mx.x)
                {
                    s = (mx.x - op_s1.x) / d.x;
                    d.y = d.y * s;
                    d.x = d.x * s;
                    d.z = d.z * s;
                }
                float s_s2;
                if (d.x < 0.0f && d.x + op_s1.x < mn.x)
                {
                    d.y = d.y * s_s2;
                    s_s2 = (mn.x - op_s1.x) / d.x;
                    d.z = d.z * s_s2;
                    d.x = d.x * s_s2;
                }
                if (d.y > 0.0f && op_s1.y + d.y > mx.y)
                {
                    s_s2 = (mx.y - op_s1.y) / d.y;
                    d.y = d.y * s_s2;
                    d.x = d.x * s_s2;
                    d.z = d.z * s_s2;
                }
                float s_s1;
                if (d.z > 0.0f && d.z + op_s1.z > mx.z)
                {
                    d.x = d.x * s_s1;
                    s_s1 = (mx.z - op_s1.z) / d.z;
                    d.y = d.y * s_s1;
                    d.z = d.z * s_s1;
                }
                if (d.z < 0.0f)
                {
                    if (d.z + op_s1.z < mn.z)
                    {
                        s_s1 = (mn.z - op_s1.z) / d.z;
                        d.y = d.y * s_s1;
                        d.x = d.x * s_s1;
                        d.z = d.z * s_s1;
                    }
                }
                G30k_V3 p;
                p.x = d.x + op_s1.x;
                p.y = d.y + op_s1.y;
                p.z = d.z + op_s1.z;
                G30k_V3 n;
                *(int*)&n.y = *(int*)&g30k_init;
                *(int*)&n.x = *(int*)&g30k_init;
                *(int*)&n.z = *(int*)&g30k_init;
                float best = 3.4028235e38f;
                float e;
                e = (float)fabs(p.x - mn.x);
                if (e < best)
                {
                    best = e;
                    n.x = -1.0f;
                }
                e = (float)fabs(p.x - mx.x);
                if (e < best)
                {
                    n.y = 0.0f;
                    n.z = 0.0f;
                    best = e;
                    n.x = 1.0;
                }
                float e_s1 = (float)fabs(p.y - mx.y);
                if (e_s1 < best)
                {
                    best = e_s1;
                    n.y = 1.0f;
                    n.x = 0.0f;
                    n.z = 0.0f;
                }
                e_s1 = (float)fabs(p.z - mn.z);
                if (e_s1 < best)
                {
                    n.x = 0.0f;
                    n.y = 0.0f;
                    best = e_s1;
                    n.z = -1.0f;
                }
                if (fabs(p.z - mx.z) < best)
                {
                    n.z = 1.0f;
                    n.x = 0.0f;
                    n.y = 0.0;
                }
                G30k_PS* q = ps;
                float nz;
                float ny;
                float nx;
                nz = -n.z;
                nx = -n.x;
                ny = -n.y;
                nx = nz * q->vel.z + ny * q->vel.y + nx * q->vel.x;
                float imp = G30k_Max(0.1, nx);
                if (n.y == 0.0f)
                {
                    if ((float)fabs(p.x - op_s1.x) > fabs(pp->x - op_s1.x))
                    {
                        G30k_M* c_39 = q->m;
                        c_39->v.x = p.x * 3.3333333f;
                    }
                    if (fabs(p.z - op_s1.z) > fabs(pos.z - op_s1.z))
                    {
                        ps->m->v.z = p.z * 3.3333333f;
                    }
                    char side = 1;
                    if (!(n.x * ps->vel.z - n.z * ps->vel.x > 0.0f))
                    {
                        side = 0;
                    }
                    G30k_Rnd c_1 = g30k_rnd;
                    double r = g30k_rnd.RandomDoubleRangeUniform(0.0, imp) * 3.0;
                    if (!(ps->f10c > 0.0f))
                    {
                        r = -r;
                    }
                    ps->f10c = (float)(r + ps->f10c);
                    r = g30k_rnd.RandomDoubleRangeUniform(0.0, imp) * 3.0;
                    if (!side)
                    {
                        r = -r;
                    }
                    ps->f104 = (float)(r + ps->f104);
                    r = g30k_rnd.RandomDoubleRangeUniform(0.0, imp) * 3.0;
                    if (side)
                    {
                        r = -r;
                    }
                    ps->ffc = (float)(r + ps->ffc);
                    G30k_V3* v = &ps->vel;
                    G30k_V3 t;
                    t.z = n.z * (imp * 0.03f);
                    v->x = t.x + v->x;
                    t.y = n.y * (imp * 0.03f);
                    t.x = n.x * (imp * 0.03f);
                    v->y = t.y + v->y;
                    v->z = t.z + v->z;
                    if (ps->vel.y > 0.0f)
                    {
                        G30k_V3 c_84 = ps->vel;
                        ps->vel.y = 0.0f;
                    }
                }
                else
                {
                    if (fabs(p.y - op_s1.y) > fabs(pos.y - op_s1.y))
                    {
                        q->m->v.y = p.y * 3.3333333f;
                    }
                    ps->vel.y = 0.0f;
                    long st = ps->state;
                    char one = (st == 1);
                    if (st == 4)
                    {
                        G30k_Obj* c = GetComponent(0x10);
                        if (c && c->f2c < 0.0f)
                        {
                            c->f2c = 0.0f;
                            goto check;
                        }
                    }
                    if (one)
                    {
                        check:
                        float hx = pp->x - home.x;
                        float hy = pp->y - home.y;
                        float hz = pp->z - home.z;
                        if (sqrt(hz * hz + hy * hy + hx * hx) < 8.0f)
                        {
                            SetHelicopterState(0);
                        }
                    }
                }
            }
            G30k_V3* mv = &ps->m->v;
            G30k_V3 np;
            np.x = mv->x * 0.3f;
            np.z = mv->z * 0.3f;
            pp->x = np.x;
            *(int*)&pp->z = *(int*)&np.z;
            np.y = mv->y * 0.3;
            pp->y = np.y;
            G30k_List* a_98 = &list;
            g30k_occ->Free(a_98);
        }
        done:
        list.Destroy();
    }
    float alt = GetAltitude(pp);
    float lim = alt + 30.0f;
    if (pos.y < lim)
    {
        G30k_Tbl* t = g30k_tbl;
        int a = hit ? t->Region(pp) : 0;
        if (a != t->Region(&home) || (lim = alt + 2.0f, pos.y < lim))
        {
            *(int*)&pos.y = *(int*)&lim;
            G30k_M* c_44 = *(G30k_M* *)&ps->m;
            c_44->v.y = lim * 3.3333333f;
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 0053AC50
// cleaner: volatile removed (automatic)
