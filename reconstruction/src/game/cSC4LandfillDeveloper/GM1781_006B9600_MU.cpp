//@@block 006B9600
#include <list>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct Grid6_006B9600 {
    int x0, y0, x1, y1; int p10; unsigned w, h; int p1c; unsigned** rows;
    bool Test(int x, int y) {
        unsigned dx = x - x0;
        unsigned dy = y - y0;
        if (dx < w && dy < h)
            return (rows[dx][dy >> 5] & (1u << (dy & 31))) != 0;
        return false;
    }
};
struct Zone6_006B9600 { V1 V1 virtual void Destroy(); char pad[8]; Grid6_006B9600* grid; void DezoneCell(int, int, int, int); bool Shutdown(); };
struct Dev6_006B9600 { char pad[0x30]; std::list<Zone6_006B9600*> zones; void RemoveZone(Zone6_006B9600*, bool); };
#pragma code_seg(".text$006B9600")
void Dev6_006B9600::RemoveZone(Zone6_006B9600* z, bool dezone)
{
    zones.erase(std::remove(zones.begin(), zones.end(), z));
    Grid6_006B9600* g = z->grid;
    if (dezone) {
        for (int x = g->x0; x <= g->x1; ++x) {
            for (int y = g->y0; y <= g->y1; ++y) {
                if (z->grid->Test(x, y))
                    z->DezoneCell(x, y, 1, 1);
            }
        }
    }
    z->Shutdown();
    z->Destroy();
}
#pragma code_seg()
