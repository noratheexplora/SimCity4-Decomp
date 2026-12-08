//@@block 00516530
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
extern float g_b227cc;
extern float g_b09a14;
struct C2Vec { float x, y, z; __forceinline C2Vec() { x = g_b227cc; y = g_b227cc; z = g_b227cc; } };
struct C2P { float x, y, z; };
__forceinline C2P C2Mul(const C2Vec& a, float s) { C2P r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
struct C2Q { float x, y, z; __forceinline C2Q(float a, float b, float c) { x = a; y = b; z = c; } };
__forceinline C2Q C2MulQ(const C2Vec& a, float s) { return C2Q(a.x * s, a.y * s, a.z * s); }
struct C2Obj { V4 V4 virtual void GetPos(C2Vec* p); };
struct C2Attr {
    V4 V1 virtual int GetType(); V1 V1 virtual void Update(); V1 virtual bool IsActive();
    virtual void Pos2(C2Vec* p); virtual bool HasFlag(int f); V4 V4 V1 virtual void Pos3(C2Vec* p);
    virtual bool Check(C2Vec* p, int* id); V4 V4 V1 virtual bool IsOff();
    bool TestAutomataFilter(C2Obj* o);
    float GetCurrentStrength(void* p, int id);
};
struct C2Node { C2Node* next; C2Node* prev; C2Attr* item; };
struct C2List { C2Node* head; };
struct C2Grid { C2List* GetTractByWorldPos(float x, float z); };
struct C2Ctl {
    char p0[0x1c]; C2Grid grid; char p1d[0x34 - 0x1d]; char f34[0x55 - 0x34]; char b55;
    C2Attr* Find(C2Obj* o, C2P* out, int* outId, float* outS);
};
#pragma code_seg(".text$00516530")
C2Attr* C2Ctl::Find(C2Obj* o, C2P* out, int* outId, float* outS)
{
    C2Attr* best = 0;
    if (b55 != 0 && o != 0)
    {
        C2Vec b;
        C2Vec a;
        float bestS = 0.0f;
        o->GetPos(&b);
        out->x = 0.0f;
        out->y = 0.0f;
        out->z = 0.0f;
        C2List* l = grid.GetTractByWorldPos(b.x, b.z);
        for (C2Node* n = l->head->next; n != l->head; n = n->next)
        {
            C2Attr* at = n->item;
            int id;
            if (at->IsActive() && !at->IsOff() && at->GetType() == 0x6a1628ba &&
                at->Check(&b, &id) && at->TestAutomataFilter(o))
            {
                float s = at->GetCurrentStrength(f34, id);
                at->Update();
                if (at->HasFlag(0x10))
                {
                    at->Pos3(&a);
                }
                else
                {
                    at->Pos2(&a);
                }
                float dx = a.x - b.x;
                float dz = a.z - b.z;
                float inv = g_b09a14 / (float)sqrt(dx * dx + dz * dz);
                a.x = dx * inv;
                a.y = 0.0f * inv;
                a.z = dz * inv;
                C2P t;
                t.x = a.x * s; t.y = a.y * s; t.z = a.z * s;
                out->x += t.x;
                out->y += t.y;
                out->z += t.z;
                float as = (float)fabs(s);
                if (as > bestS)
                {
                    best = at;
                    *outS = s;
                    *outId = id;
                    bestS = as;
                }
            }
        }
    }
    return best;
}
#pragma code_seg()
// submitted: x9-a; model claude-opus-5-5
// fixes-bug: best draft stored the normalize factor back into global g_b09a14 (original only reads it: fdivr [b09a14], result kept on FPU stack)
// improves: 00516530
