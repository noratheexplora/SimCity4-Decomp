#include <list>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned char u8;
struct Rect { u8 l, t, r, b; };
struct Occ { V16 V16 V1 V1 virtual Rect* GetBounds(); };
typedef std::list<Occ*> OL;
struct Grid {
    OL* cells;
    char pad[10];
    u8 shift;
    void FUN_00515290(Occ*, Rect*);
    void MoveController(Occ*);
};
#pragma code_seg(".text$00517B70")
void Grid::MoveController(Occ* occ)
{
    Rect* old = occ->GetBounds();
    Rect nu;
    FUN_00515290(occ, &nu);
    if (nu.l == old->l && nu.t == old->t && nu.r == old->r && nu.b == old->b)
        return;
    u8 y = nu.t;
    if (y <= nu.b) {
        unsigned x0 = nu.l;
        unsigned yi = y;
        do {
            unsigned k = (yi << shift) + x0;
            u8 x = nu.l;
            if (x <= nu.r) {
                do {
                    if (!(x >= old->l && y >= old->t && x <= old->r && y <= old->b))
                        cells[k].push_back(occ);
                    ++x;
                    ++k;
                } while (x <= nu.r);
            }
            ++y;
            ++yi;
        } while (y <= nu.b);
    }
    y = old->t;
    if (y <= old->b) {
        do {
            unsigned k = ((unsigned)y << shift) + old->l;
            u8 x = old->l;
            if (x <= old->r) {
                do {
                    if (!(x >= nu.l && y >= nu.t && x <= nu.r && y <= nu.b))
                        { OL& l = cells[k]; OL::iterator it = std::find(l.begin(), l.end(), occ); if (it != l.end()) l.erase(it); }
                    ++x;
                    ++k;
                } while (x <= old->r);
            }
            ++y;
        } while (y <= old->b);
    }
    *old = nu;
}
#pragma code_seg()
// submitted: wave17-b; model claude-opus-5-5
// improves: 00517B70
