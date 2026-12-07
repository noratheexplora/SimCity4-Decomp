#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IAllocAE_006AEE90 { V1 V1 V1 virtual void* Alloc(unsigned n); virtual void Free(void* p); };
struct IFwAE_006AEE90 { V4 V1 virtual bool GetSvc(unsigned a, unsigned b, void** out); };
IFwAE_006AEE90* RZGetFramework();
struct SvcTmpAE_006AEE90 { void* p; __forceinline SvcTmpAE_006AEE90() : p(0) {} ~SvcTmpAE_006AEE90(); };
extern IAllocAE_006AEE90* g_alloc_b207e4_006AEE90;
__forceinline IAllocAE_006AEE90* GetAllocAE_006AEE90()
{
    if (!g_alloc_b207e4_006AEE90) {
        SvcTmpAE_006AEE90 t;
        IFwAE_006AEE90* fw = RZGetFramework();
        if (fw) fw->GetSvc(0x3ae4bea3, 0x3ae4beab, &t.p);
        g_alloc_b207e4_006AEE90 = (IAllocAE_006AEE90*)t.p;
    }
    return g_alloc_b207e4_006AEE90;
}
struct OccAE_006AEE90 { V1 virtual void AddRef(); virtual void Release(); V4 virtual unsigned GetType(); };
struct NodeAE_006AEE90 { NodeAE_006AEE90* next; NodeAE_006AEE90* prev; OccAE_006AEE90* val; };
struct ListAE_006AEE90 {
    NodeAE_006AEE90* head;
    __forceinline ListAE_006AEE90() { head = 0; NodeAE_006AEE90* n = (NodeAE_006AEE90*)GetAllocAE_006AEE90()->Alloc(0xc); n->next = n; n->prev = n; head = n; }
    void Clear();
    __forceinline ~ListAE_006AEE90() { Clear(); NodeAE_006AEE90* h = head; GetAllocAE_006AEE90()->Free(h); }
};
extern char vt_a8edbc_006AEE90[];
extern char vt_a8eda4_006AEE90[];
void* G20NewArray_006AEE90(unsigned);
struct FiltBaseAE_006AEE90 { void* v0; void* v4; int i8; void Init(); };
struct FiltAE_006AEE90 : FiltBaseAE_006AEE90 {
    std::vector<unsigned> groups;
    void AddRef() { ((OccAE_006AEE90*)this)->AddRef(); }
    void Release() { ((OccAE_006AEE90*)this)->Release(); }
};
struct PtAE_006AEE90 { int x, z; };
struct MgrAE_006AEE90 { V16 V16 V4 V4 virtual void Find(ListAE_006AEE90*, PtAE_006AEE90*, PtAE_006AEE90*, FiltAE_006AEE90*, int); };
struct A1_Sim_006AEE90 {
    char pad0[0x50]; MgrAE_006AEE90* mgr; char pad54[0x8c - 0x54]; int cell;
    unsigned char Score_006AEE90(OccAE_006AEE90*);
    char FUN_006aee90(int x, int z);
};
#pragma code_seg(".text$006AEE90")
char A1_Sim_006AEE90::FUN_006aee90(int x, int z)
{
    PtAE_006AEE90 mn, mx;
    mn.x = cell * x;
    mn.z = cell * z;
    mx.x = cell + mn.x - 1;
    mx.z = cell + mn.z - 1;
    ListAE_006AEE90 l;
    FiltAE_006AEE90* f;
    void* mem = G20NewArray_006AEE90(0x18);
    if (mem) {
        f = (FiltAE_006AEE90*)mem;
        f->Init();
        f->v0 = vt_a8edbc_006AEE90;
        f->v4 = vt_a8eda4_006AEE90;
        unsigned** g = (unsigned**)&f->groups;
        g[0] = 0;
        g[1] = 0;
        g[2] = 0;
    } else
        f = 0;
    f->AddRef();
    f->groups.push_back(0x278128a0);
    f->groups.push_back(0x74758926);
    f->groups.push_back(0xa823821e);
    mgr->Find(&l, &mn, &mx, f, -1);
    f->Release();
    int a = 0, b = 0, c = 0;
    for (NodeAE_006AEE90* n = l.head->next; n != l.head; n = n->next) {
        OccAE_006AEE90* o = n->val;
        if (o->GetType() == 0x278128a0) {
            int t = Score_006AEE90(o);
            if (t > a) a = t;
        } else if (o->GetType() == 0xa823821e) {
            if (a == 0) {
                int t = Score_006AEE90(o);
                if (t > b) b = t;
            }
        } else if (a == 0 && b == 0) {
            int t = Score_006AEE90(o);
            if (t > c) c = t;
        }
        o->Release();
    }
    int r;
    if (a > 0) r = a;
    else if (b > 0) r = b;
    else r = c;
    if (r > 0xff) r = 0xff;
    else if (r < 0) r = 0;
    return (char)r;
}
#pragma code_seg()
// submitted: draft3-c; model claude-opus-5-5
