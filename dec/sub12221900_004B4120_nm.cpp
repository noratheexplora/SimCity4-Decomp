#include <vector>
#include <list>
#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Rc_b41 { int x0, y0, x1, y1; };
struct Shape_b41 { V4 V4 V1 V1 V1 virtual void GetBounds(Rc_b41*); };
struct Occ_b41 { V16 V16 V16 virtual Shape_b41* GetShape(); };
struct cPoolRing { void Unlink(void* page); void ReturnBlock(void* page); };
extern cPoolRing g_pool_b41;
struct Page_b41 { int a, b; void* free; int used; };
struct Ent_b41 {
    Occ_b41* occ;
    std::vector<std::string> names;
    std::string name;
    std::list<int> items;
    char pad[0x54 - 0x20];
    Ent_b41* next;
    static void operator delete(void* p)
    {
        Page_b41* pg = (Page_b41*)((unsigned)p & 0xffffe000);
        *(void**)p = pg->free;
        pg->free = p;
        if (--pg->used == 0)
            g_pool_b41.Unlink(pg);
        else if (pg->used == 0x40000045)
            g_pool_b41.ReturnBlock(pg);
    }
};
struct Map_b41 {
    char p0[0x18];
    Ent_b41** cells;
    char p1c[8];
    unsigned char shift;
    void Remove3620(Occ_b41*);
    void Remove3c80(Occ_b41*);
    void Unlink(Ent_b41*);
    void Dirty(Occ_b41*, Rc_b41*);
    Ent_b41** Cell(int x, int y) { return &cells[(y << shift) + x]; }
    bool RemoveOccupant(Occ_b41* occ);
};
#pragma code_seg(".text$004B4120")
bool Map_b41::RemoveOccupant(Occ_b41* occ)
{
    Remove3620(occ);
    Remove3c80(occ);
    Rc_b41 r;
    occ->GetShape()->GetBounds(&r);
    for (int x = r.x0; x <= r.x1; x++)
    {
        for (int y = r.y0; y <= r.y1; y++)
        {
            Ent_b41** pp = Cell(x, y);
            if (!pp)
            {
                continue;
            }
            Ent_b41* e;
            while ((e = *pp) != 0)
            {
                if (e->occ == occ)
                {
                    *pp = e->next;
                    delete e;
                    Unlink(e);
                }
                else
                {
                    pp = &e->next;
                }
            }
        }
    }
    Dirty(occ, &r);
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
// improves: 004B4120
