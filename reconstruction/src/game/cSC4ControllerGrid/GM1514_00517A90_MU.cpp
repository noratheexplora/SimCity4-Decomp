//@@block 00517A90
void *__cdecl Alloc_0090CF54_00517A90(unsigned n);
struct Bounds_517A90_00517A90 { unsigned char x0, y0, x1, y1; };
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Ctrl_517A90_00517A90 { V16 V16 V1 V1 virtual Bounds_517A90_00517A90 *GetBounds(); };
#include <list>
#include <algorithm>
struct Grid_517A90_00517A90 {
    std::list<Ctrl_517A90_00517A90 *> *cells;
    int x4, x8;
    unsigned short xc;
    unsigned char shift;
    void GetGridBounds_00517A90(Ctrl_517A90_00517A90 *c, Bounds_517A90_00517A90 *b);
    void AddController(Ctrl_517A90_00517A90 *c);
};
#pragma code_seg(".text$00517A90")
void Grid_517A90_00517A90::AddController(Ctrl_517A90_00517A90 *c)
{
    Bounds_517A90_00517A90 *b = c->GetBounds();
    GetGridBounds_00517A90(c, b);
    for (unsigned char y = b->y0; y <= b->y1; y++)
    {
        int idx = (y << shift) + b->x0;
        for (unsigned char x = b->x0; x <= b->x1; x++, idx++)
        {
            std::list<Ctrl_517A90_00517A90 *> &l = cells[idx];
            if (std::find(l.begin(), l.end(), c) == l.end())
                l.push_back(c);
        }
    }
}
#pragma code_seg()




