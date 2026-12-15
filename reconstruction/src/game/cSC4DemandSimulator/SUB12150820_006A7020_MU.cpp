// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct Z_prmz_006A7020 { T v; Z_prmz_006A7020() : v(0) {} Z_prmz_006A7020(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz_006A7020 &operator=(T x) { v = x; return *this; } };
struct cSC4DemandSimulator_00ab0e20_VT_006A7020 {        // vtable 00ab0e20, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006A7020(int, int);   // +0x0
    virtual int slot1_006A7020();   // +0x4
    virtual int slot2_006A7020();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4DemandSimulator_00ab0e48_VT_006A7020 {        // vtable 00ab0e48, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_006A7020();   // +0x14
    virtual int GetDemand_006A7020(int, int);   // +0x18
    virtual int UpdateOccupantEffects_006A7020(int, int, int);   // +0x1c
    virtual int CalculateJobsPerUnitOfDemand_006A7020(int, int, int);   // +0x20
    virtual int GetJobsBySensus_006A7020(int);   // +0x24
    virtual int GetNeutralTaxRate_006A7020();   // +0x28
    virtual int GetLocalPopulationSummary_006A7020(int);   // +0x2c
    virtual int slot12_006A7020(int);   // +0x30
    virtual int slot13_006A7020(int);   // +0x34
};
struct cISC4DemandSimulator_VT_006A7020 {        // interface of cSC4DemandSimulator, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_006A7020();   // +0x14
    virtual int GetDemand_006A7020(int, int);   // +0x18
    virtual int UpdateOccupantEffects_006A7020(int, int, int);   // +0x1c
    virtual int CalculateJobsPerUnitOfDemand_006A7020(int, int, int);   // +0x20
    virtual int GetJobsBySensus_006A7020(int);   // +0x24
    virtual int GetNeutralTaxRate_006A7020();   // +0x28
    virtual int GetLocalPopulationSummary_006A7020(int);   // +0x2c
};
// ---- end generated types ----
//@@block 006A7020
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned int uint;
typedef unsigned __int64 u64_006A7020;
struct IDemand_006A7020 {
    V4 V4 virtual float F20();
    virtual float F24();
    V4 V1 V1 virtual void F40(float);
    virtual void F44(float);
    V4 V4 V1 V1 virtual int F70();
};
struct IStat_006A7020 { V4 V4 V4 virtual void F30(uint, int); };
extern IStat_006A7020* gStat_006A7020;
extern uint gLimGuard_006A7020;
extern uint gLimA_006A7020;
extern uint gLimB_006A7020;
extern uint gDemKeys_006A7020[12];
struct Tmr_006A7020 { int a[6]; Tmr_006A7020(int); void Start(); char Dtor(); };
struct LimT_006A7020 {
    int a[2]; uint count; uint mask; char expired; uint* stat;
    void Start(float);
    char Expired();
    char Dtor();
};
struct Pt_006A7020 { int x, y; };
struct It { char state; Pt_006A7020 pos; int step; int minX; int minY; int maxX; int maxY;
 __forceinline bool In(const Pt_006A7020& p) const { return !(p.x < minX || p.y < minY || p.x > maxX || p.y > maxY); }
 __forceinline bool In2_006A7020(Pt_006A7020 p) const { return p.x >= minX && p.y >= minY && p.x <= maxX && p.y <= maxY; }
 __forceinline bool In3_006A7020(int x,int y) const { return x >= minX && y >= minY && x <= maxX && y <= maxY; }
 __forceinline bool Out_006A7020(int x,int y) const { return x < minX || y < minY || x > maxX || y > maxY; }
 __forceinline void Reset1_006A7020() { pos.x = 0; pos.y = 0; state = 0; if (!In(pos)) state = 2; }
 __forceinline void Reset2_006A7020() { pos.x = 0; pos.y = 0; state = 0; if (!In2_006A7020(pos)) state = 2; }
 __forceinline void Reset3_006A7020(int x, int y) { pos.x = x; pos.y = y; state = 0; if (!In(pos)) state = 2; }
 __forceinline void Reset4_006A7020() { Pt_006A7020 z; z.x = 0; z.y = 0; pos = z; state = 0; if (!In2_006A7020(z)) state = 2; }
 __forceinline void Reset5_006A7020() { pos.x = 0; pos.y = 0; state = In2_006A7020(pos) ? 0 : 2; }
};
struct Node_006A7020 { int color; Node_006A7020* parent; Node_006A7020* left; Node_006A7020* right; uint key; float val; };
struct DNode_006A7020 { int color; DNode_006A7020* parent; DNode_006A7020* left; DNode_006A7020* right; uint key; IDemand_006A7020* val; };
struct M1_006A7020 { Node_006A7020* hdr; int a; int b; };
struct M2_006A7020 { Node_006A7020* hdr; int a; int b; float* At(uint*); };
struct DM_006A7020 { DNode_006A7020* hdr; int a; int b; IDemand_006A7020** At(uint*); __forceinline IDemand_006A7020*& operator[](uint k) { return *At(&k); } __forceinline IDemand_006A7020*& Ref_006A7020(const uint& k) { return *At((uint*)&k); } void** Find(DNode_006A7020**, uint*); };
__forceinline Node_006A7020* NextN_006A7020(Node_006A7020* n) {
    Node_006A7020* x = n;
    if (x->right) {
        x = x->right;
        while (x->left) x = x->left;
    } else {
        Node_006A7020* y = x->parent;
        while (x == y->right) { x = y; y = y->parent; }
        if (x->right != y) x = y;
    }
    return x;
}
struct DS_006A7020 {
    int pad[4]; int state; It* it; M1_006A7020 t1; M2_006A7020 t2; int pad2[7]; DM_006A7020 dm; int pad3[3]; uint w[12];
    virtual void v0_006A7020(); virtual void v1_006A7020(); virtual void v2_006A7020(); virtual void v3();
    virtual void v4(); virtual void v5_006A7020(); virtual void v6_006A7020(); virtual void v7_006A7020(); virtual void v8_006A7020();
    virtual int F24(uint);
    void Taxes_006A7020();
    void Zero_006A7020(M1_006A7020*);
    void Census_006A7020(Pt_006A7020); void Census2_006A7020(int,int); __forceinline void C5_006A7020(Pt_006A7020 p){Census2_006A7020(p.x,p.y);}
    void DoIdle(float);
};
#pragma code_seg(".text$006A7020")
void DS_006A7020::DoIdle(float dt)
{
    Tmr_006A7020 tm(4);
    tm.Start();
    switch (state)
    {
        case 2:
        {
            IStat_006A7020* svc = gStat_006A7020;
            svc->F30(0x2a4e2003, (int)dm[0x1001]->F20());
            svc->F30(0x4a5e9485, (int)dm[0x1011]->F20());
            svc->F30(0xea5e948a, (int)dm[0x1021]->F20());
            svc->F30(0x2a5e948e, (int)dm[0x1031]->F20());
            uint a = F24(0x3111);
            svc->F30(0x8a5e950e, a);
            uint b = F24(0x3121);
            svc->F30(0x0a5e9515, b);
            uint c = F24(0x3131);
            svc->F30(0x8a5e954a, c);
            uint d = F24(0x3321);
            uint c_30 = d;
            svc->F30(0x8a5e9552, c_30);
            uint e = F24(0x3331);
            svc->F30(0xea5e9557, e);
            uint sum = c_30 + e + b + a + c;
            svc->F30(0x0a4e2056, sum);
            uint a2 = F24(0x4101);
            svc->F30(0x2a5e95a1, a2);
            uint b2 = F24(0x4201);
            svc->F30(0x6a5e95a7, b2);
            uint c2 = F24(0x4301);
            svc->F30(0x0a5e95ac, c2);
            uint d2 = F24(0x4401);
            svc->F30(0xaa5e95b1, d2);
            uint sum2 = d2 + c2 + a2 + b2;
            svc->F30(0x4a4e206b, sum2);
            float f = dm[0x2000]->F24();
            svc->F30(0x6a931184, (int)f);
            float x = f - (float)sum - (float)sum2;
            if (!(x >= 0.0f))
            {
                x = 0.0f;
            }
            svc->F30(0x8a931172, (int)x);
            u64_006A7020 weighted = 0;
            u64_006A7020 total = 0;
            for (int i = 0; i < 12; ++i)
            {
                long v = (int)(*dm.At(&gDemKeys_006A7020[i]))->F20();
                total += (__int64)v;
                weighted += (uint)(w[i] * v);
            }
            if (total > 0)
            {
                svc->F30(0x8a63f30c, (int)(weighted / total));
                state = 3;
                tm.Dtor();
                return;
            }
            svc->F30(0x8a63f30c, 0);
            state = 3;
            tm.Dtor();
            return;
        }
        case 0:
        {
            Taxes_006A7020();
            Zero_006A7020(&t1);
            It* i = it;
            i->pos.x = 0;
            i->pos.y = 0;
            i->state = 0;
            int* bnd = &i->minX;
            if (i->pos.x < bnd[0] || i->pos.y < bnd[1] || i->pos.x > bnd[2] || i->pos.y > bnd[3])
            {
                i->state = 2;
            }
            state = 1;
        }
        case 1:
        {
            if (!(gLimGuard_006A7020 & 1))
            {
                gLimGuard_006A7020 |= 1;
                gLimA_006A7020 = 0x400;
                gLimB_006A7020 = 0;
            }
            LimT_006A7020 L;
            L.Start(dt);
            uint mask = gLimA_006A7020;
            uint n = 0;
            (L.mask) = mask;
            L.expired = 0;
            (L.stat) = &gLimA_006A7020;
            It* i;
            for (;;)
            {
                n += mask;
                L.count = n;
                if ((n & 0x3ff) == 0 && L.Expired())
                {
                    break;
                }
                i = it;
                char st = i->state;
                if (st == 2)
                {
                    goto done;
                }
                if (0 == st)
                {
                    i->state = 1;
                    C5_006A7020(i->pos);
                }
                else
                {
                    int s = i->step;
                    i->pos.x += s;
                    if (i->pos.x > i->maxX)
                    {
                        i->pos.x = i->minX;
                        i->pos.y += s;
                        if (i->pos.y > i->maxY)
                        {
                            goto finish;
                        }
                    }
                    C5_006A7020(i->pos);
                }
            }
            L.expired = 1;
            goto end;
            finish:
            i->state = 2;
            done:
            {
                Node_006A7020* p1 = t1.hdr->left;
                Node_006A7020* p2 = t2.hdr->left;
                while (p1 != t1.hdr)
                {
                    {
                        uint key = p1->key;
                        float val = p1->val;
                        float delta = val - p2->val;
                        if (delta != 0.0f)
                        {
                            DNode_006A7020* found;
                            dm.Find(&found, &key);
                            if (found != dm.hdr)
                            {
                                IDemand_006A7020* dd = found->val;
                                IDemand_006A7020* c_22 = dd;
                                switch (c_22->F70())
                                {
                                    case 2:
                                    c_22->F44(delta);
                                    break;
                                    case 1:
                                    c_22->F40(delta);
                                    break;
                                }
                                uint* a_303 = &key;
                                *t2.At(a_303) = val;
                            }
                        }
                    }
                    p1 = NextN_006A7020(p1);
                    p2 = NextN_006A7020(p2);
                }
            }
            state = 2;
            end:
            L.Dtor();
        }
    }
    tm.Dtor();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
