//@@block 004F7850
#include <string>
#include <list>
#include <math.h>
struct PoolItem_004F7850 { PoolItem_004F7850 *next; };
struct PoolData_004F7850 { int p0, p4; PoolItem_004F7850 *free; int count; };
struct Pool_004F7850 {
    int p0; PoolData_004F7850 *d;
    PoolItem_004F7850 *Grow();
    __forceinline void *Alloc()
    {
        PoolItem_004F7850 *it = d->free;
        if (!it)
            it = Grow();
        d->free = it->next;
        d->count++;
        return it;
    }
};
extern Pool_004F7850 g_entPool_004F7850;
struct Vec3_004F7850 { float x, y, z; };
struct Ent_004F7850 {
    Vec3_004F7850 pos;
    char pc[0x1c - 0xc];
    int refs;
    float r;
    Ent_004F7850();
    void *operator new(size_t) { return g_entPool_004F7850.Alloc(); }
};
struct __declspec(novtable) IS_004F7850 { virtual void f0() = 0; };
struct RZS_004F7850 : IS_004F7850, std::string
{
    RZS_004F7850() : rc(0) {}
    virtual ~RZS_004F7850() {}
    virtual void f0();
    unsigned rc;
};
void *G20NewArray(unsigned n);
void G84L_DelArr_005E5620(void *p);
struct Grp_004F7850
{
    RZS_004F7850 s0;
    int i14;
    int i18;
    std::list<Ent_004F7850 *> ents;
    int count;
    int pad24;
    std::list<Ent_004F7850 *> l28;
    float r;
    int n30;
    Grp_004F7850();
    ~Grp_004F7850() { Clear(); }
    void Clear();
    void *operator new(size_t n) { return G20NewArray(n); }
    void operator delete(void *p) { G84L_DelArr_005E5620(p); }
};
struct Lock_004F7850 { virtual void s0(); virtual void Lock(); virtual void Unlock(); };
typedef std::list<Ent_004F7850 *>::iterator It_004F7850;
struct Mgr_004F7850 {
    char p[0x44];
    Lock_004F7850 lock;
    bool Find(int id, Grp_004F7850 **out);
    bool Run(Grp_004F7850 *g, int, int, int *, int, int);
    bool Get(int g1, int g2, int a3, int a4, int *out, int a6, int a7);
};
#pragma code_seg(".text$004F7850")
bool Mgr_004F7850::Get(int g1, int g2, int a3, int a4, int *out, int a6, int a7)
{
    Lock_004F7850 *lk = &lock;
    lk->Lock();
    Grp_004F7850 *A;
    Grp_004F7850 *B;
    if (!Find(g1, &A))
    {
        *out = 0;
        lk->Unlock();
        return false;
    }
    if (!Find(g2, &B))
    {
        *out = 0;
        lk->Unlock();
        return false;
    }
    Grp_004F7850 *g = new Grp_004F7850;
    Grp_004F7850 *a = A;
    g->r = a->r;
    for (It_004F7850 i = a->ents.begin(), ie = a->ents.end(); i != ie; ++i)
        (*i)->refs = 0;
    int remaining = a->count;
    It_004F7850 ib = B->ents.begin(), eb = B->ents.end();
    while (remaining != 0)
    {
        if (ib == eb)
            break;
        Ent_004F7850 *pb = *ib;
        It_004F7850 ia = a->ents.begin(), ea = a->ents.end();
        while (remaining != 0)
        {
            if (ia == ea)
                break;
            Ent_004F7850 *src = *ia;
            if (src->refs == 0)
            {
                float dx = pb->pos.x - src->pos.x;
                float dy = pb->pos.y - src->pos.y;
                float dz = pb->pos.z - src->pos.z;
                float len = (float)sqrt(dz * dz + dy * dy + dx * dx);
                if (len < B->r + A->r)
                {
                    Ent_004F7850 *e = new Ent_004F7850;
                    e->r = g->r;
                    e->pos.x = src->pos.x;
                    e->pos.y = src->pos.y;
                    e->pos.z = src->pos.z;
                    g->ents.push_back(e);
                    g->n30++;
                    g->count++;
                    src->refs++;
                    --remaining;
                }
            }
            ++ia;
        }
        ++ib;
    }
    bool r = Run(g, a3, a4, out, a6, a7);
    delete g;
    lk->Unlock();
    return r;
}
#pragma code_seg()
// submitted: wave28-b; model Claude Opus 5.5
// improves: 004F7850
