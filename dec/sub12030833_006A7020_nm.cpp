// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct cSC4DemandSimulator_00ab0e20_VT {        // vtable 00ab0e20, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4DemandSimulator_00ab0e48_VT {        // vtable 00ab0e48, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int GetDemand(int, int);   // +0x18
    virtual int UpdateOccupantEffects(int, int, int);   // +0x1c
    virtual int CalculateJobsPerUnitOfDemand(int, int, int);   // +0x20
    virtual int GetJobsBySensus(int);   // +0x24
    virtual int GetNeutralTaxRate();   // +0x28
    virtual int GetLocalPopulationSummary(int);   // +0x2c
    virtual int slot12(int);   // +0x30
    virtual int slot13(int);   // +0x34
};
struct cISC4DemandSimulator_VT {        // interface of cSC4DemandSimulator, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int GetDemand(int, int);   // +0x18
    virtual int UpdateOccupantEffects(int, int, int);   // +0x1c
    virtual int CalculateJobsPerUnitOfDemand(int, int, int);   // +0x20
    virtual int GetJobsBySensus(int);   // +0x24
    virtual int GetNeutralTaxRate();   // +0x28
    virtual int GetLocalPopulationSummary(int);   // +0x2c
};
// ---- end generated types ----
//@@block 006A7020
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned int uint;
typedef unsigned __int64 u64;
struct IDemand {
    V4 V4 virtual float F20();
    virtual float F24();
    V4 V1 V1 virtual void F40(float);
    virtual void F44(float);
    V4 V4 V1 V1 virtual int F70();
};
struct IStat { V4 V4 V4 virtual void F30(uint, int); };
extern IStat* gStat;
extern uint gLimGuard;
extern uint gLimA;
extern uint gLimB;
extern uint gDemKeys[12];
struct Tmr { int a[6]; void Ctor(int); void Start(); char Dtor(); };
struct LimT {
    int a[2]; uint count; uint mask; char expired; uint* stat;
    void Start(float);
    char Expired();
    char Dtor();
};
struct It { Z_prmz<char> state; int x; Z_prmz<int> y; int step; int minX; int minY; int maxX; int maxY; };
struct Node { int color; Node* parent; Node* left; Node* right; uint key; float val; };
struct DNode { int color; DNode* parent; DNode* left; DNode* right; uint key; IDemand* val; };
struct M1 { Node* hdr; int a; int b; };
struct M2 { Node* hdr; int a; int b; float* At(uint*); };
struct DM { DNode* hdr; int a; int b; IDemand** At(uint*); void** Find(DNode**, uint*); };
__forceinline Node* NextN(Node* n) {
    Node* x = n;
    if (x->right) {
        x = x->right;
        while (x->left) x = x->left;
    } else {
        Node* y = x->parent;
        while (x == y->right) { x = y; y = y->parent; }
        if (x->right != y) x = y;
    }
    return x;
}
struct DS {
    int pad[4]; int state; It* it; M1 t1; M2 t2; int pad2[7]; DM dm; int pad3[3]; uint w[12];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int F24(uint);
    void Taxes();
    void Zero(M1*);
    void Census(int, int);
    void DoIdle(float);
};
#pragma code_seg(".text$006A7020")
void DS::DoIdle(float dt)
{
    Tmr tm;
    tm.Ctor(4);
    tm.Start();
    switch (state)
    {
        case 2:
        {
            IStat* svc = gStat;
            uint k_s1;
            k_s1 = 0x1001;
            svc->F30(0x2a4e2003, (int)(*dm.At(&k_s1))->F20());
            k_s1 = 0x1011;
            svc->F30(0x4a5e9485, (int)(*dm.At(&k_s1))->F20());
            k_s1 = 0x1021;
            svc->F30(0xea5e948a, (int)(*dm.At(&k_s1))->F20());
            k_s1 = 0x1031;
            svc->F30(0x2a5e948e, (int)(*dm.At(&k_s1))->F20());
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
            k_s1 = 0x2000;
            float f = (*dm.At(&k_s1))->F24();
            svc->F30(0x6a931184, (int)f);
            float x = f - (float)sum - (float)sum2;
            if (!(x >= 0.0f))
            {
                x = 0.0f;
            }
            svc->F30(0x8a931172, (int)x);
            u64 total;
            total = 0;
            u64 weighted = 0;
            for (int i = 0; i < 12; ++i)
            {
                long v = (int)(*dm.At(&gDemKeys[i]))->F20();
                total += (__int64)v;
                weighted += (uint)(w[i] * v);
            }
            if (total != 0)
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
            Taxes();
            Zero(&t1);
            It* i = it;
            int *ps_x = &i->x;
            *ps_x = 0;
            if (i->minX > 0 || i->minY > 0 || i->maxX < 0 || i->maxY < 0)
            {
                i->state = 2;
            }
            state = 1;
        }
        case 1:
        {
            if (!(gLimGuard & 1))
            {
                gLimGuard |= 1;
                gLimA = 0x400;
                gLimB = 0;
            }
            LimT L;
            L.Start(dt);
            uint mask = gLimA;
            uint n = 0;
            (L.mask) = mask;
            L.expired = 0;
            (L.stat) = &gLimA;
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
                    Census(i->x, i->y);
                }
                else
                {
                    int s = i->step;
                    i->x += s;
                    if (i->x > i->maxX)
                    {
                        i->x = i->minX;
                        i->y += s;
                        if (i->y > i->maxY)
                        {
                            goto finish;
                        }
                    }
                    int a_322 = i->y;
                    Census(i->x, a_322);
                }
            }
            L.expired = 1;
            goto end;
            finish:
            i->state = 2;
            done:
            {
                Node* p1 = t1.hdr->left;
                Node* p2 = t2.hdr->left;
                while (p1 != t1.hdr)
                {
                    {
                        uint key = p1->key;
                        float val = p1->val;
                        float delta = val - p2->val;
                        if (delta != 0.0f)
                        {
                            DNode* found;
                            dm.Find(&found, &key);
                            if (found != dm.hdr)
                            {
                                IDemand* dd = found->val;
                                IDemand* c_22 = dd;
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
                    p1 = NextN(p1);
                    p2 = NextN(p2);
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
// submitted: wave17-a; model claude-opus-5-5
// fixes-bug: best draft looks up the first demand with an uninitialised key (k=0x1001 stored in an unused local, k_s1 passed) and puts the weighted-average svc->F30(0x8a63f30c, weighted/total) after return (unreachable); also used volatile for the weight pointer
// improves: 006A7020
