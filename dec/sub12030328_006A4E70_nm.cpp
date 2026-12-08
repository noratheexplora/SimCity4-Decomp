// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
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
//@@block 006A4E70
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
#define G995M(T,o) (*(T*)((char*)this+(o)))
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
inline float fabs(float x) { return (float)fabs((double)x); }
struct G995o_Demand {
    V4 V4
    virtual float GetA();
    virtual float GetB();
    virtual float GetC();
    virtual float GetD();
    V4
    virtual void AddA(float);
    virtual void AddB(float);
    V4 V4 V1
    virtual void SetRatio(const float&);
    V1 V1
    virtual void Finish();
};
struct G995o_Node { int color; G995o_Node* parent; G995o_Node* left; G995o_Node* right; unsigned key; };
struct G995o_ANode : G995o_Node { G995o_Demand* val; };
struct G995o_LNode : G995o_Node { int v14; int v18; unsigned target; unsigned type; float coef; };
__forceinline G995o_Node* G995o_next(G995o_Node* n)
{
    if (n->right) {
        n = n->right;
        while (n->left) n = n->left;
    } else {
        G995o_Node* y = n->parent;
        while (n == y->right) { n = y; y = y->parent; }
        if (n->right != y) n = y;
    }
    return n;
}
struct G995o_Range { G995o_Node* first; G995o_Node* second; __forceinline G995o_Range(G995o_Node* a, G995o_Node* b) : first(a), second(b) {} int _pad_prm[1]; };
struct G995o_AMap { G995o_Node* head; int n; int x; G995o_Demand*& operator[](const unsigned& k); };
struct G995o_BMap {
    G995o_Node* head;
    __forceinline G995o_Node* lower(unsigned k) { G995o_Node* y = head; G995o_Node* x = head->parent; while (x) { if (!(x->key < k)) { y = x; x = x->left; } else x = x->right; } return y; }
    __forceinline G995o_Node* upper(unsigned k) { G995o_Node* y = head; G995o_Node* x = head->parent; while (x) { if (k < x->key) { y = x; x = x->left; } else x = x->right; } return y; }
    __forceinline G995o_Range equal_range(unsigned k) { return G995o_Range(lower(k), upper(k)); }
};
struct G995o_Sim { void DoDemandIndexLinks(); };
#pragma code_seg(".text$006A4E70")
void G995o_Sim::DoDemandIndexLinks()
{
    bool done;
    do
    {
        done = true;
        for (G995o_Node* it = G995M(G995o_AMap, 0x50).head->left; it != G995M(G995o_AMap, 0x50).head; it = G995o_next(it))
        {
            unsigned key = it->key;
            G995o_Demand* src = ((G995o_ANode*)it)->val;
            bool accum = false;
            float sx = 0.0f, sy = 0.0f;
            {
                G995o_Range r = G995M(G995o_BMap, 0x5c).equal_range(key);
                for (G995o_Node* l = r.first; l != r.second; l = G995o_next(l))
                {
                    G995o_LNode* ln = (G995o_LNode*)l;
                    G995o_Demand* dst = G995M(G995o_AMap, 0x50)[ln->target];
                    switch (ln->type)
                    {
                        case 0x47bb3f31:
                        {
                            float c = ln->coef;
                            float v = src->GetC() * c;
                            if (fabs(v) > 0.01f)
                            {
                                dst->AddA(v);
                                done = false;
                            }
                            break;
                        }
                        case 0x47bb3f30:
                        {
                            float c = ln->coef;
                            {
                                float v = src->GetC() * c;
                                if (fabs(v) > 0.01f)
                                {
                                    dst->AddB(v);
                                    done = false;
                                }
                            }
                            break;
                        }
                        case 0x47bb3f32:
                        {
                            float c = ln->coef;
                            {
                                float v = src->GetD() * c;
                                if (fabs(v) > 0.01f)
                                {
                                    dst->AddB(v);
                                    done = false;
                                }
                            }
                            break;
                        }
                        case 0x47bb3f41:
                        {
                            float a = src->GetA();
                            float b = src->GetB();
                            if (a < 0.01f)
                            {
                                a = 0.01f;
                            }
                            if (b < 0.0f)
                            {
                                b = 0.0f;
                            }
                            dst->SetRatio(b < a ? b / a : 1.0);
                            break;
                        }
                        case 0x47bb3f50:
                        accum = true;
                        sx += dst->GetA();
                        sy += dst->GetB();
                        break;
                    }
                }
            }
            if (accum)
            {
                src->Finish();
                float dx = sx - src->GetA();
                float dy = sy - src->GetB();
                if (fabs(dx) > 0.01f)
                {
                    src->AddA(dx);
                    done = false;
                }
                if (fabs(dy) > 0.01f)
                {
                    G995o_Demand* c_18 = src;
                    c_18->AddB(dy);
                    done = false;
                }
            }
            else
            {
                src->Finish();
            }
        }
    }
    while (!done);
}
#pragma code_seg()
// submitted: wave15-b; model claude-opus-5-5
// fixes-bug: case 0x47bb3f32 fell through into 0x47bb3f41 (missing break; original jumps to the loop end)
// improves: 006A4E70
