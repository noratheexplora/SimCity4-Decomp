#include <math.h>
#pragma intrinsic(sqrt)
struct G203V_005D75D0 { float x, y, z; };
#pragma code_seg(".text$005D75D0")
float __cdecl G203F_005D75D0(const G203V_005D75D0* a, const G203V_005D75D0* b, const G203V_005D75D0* c) {
    G203V_005D75D0 u, w, r;
    u.x = a->x - b->x; u.y = a->y - b->y; u.z = a->z - b->z;
    w.x = c->x - b->x; w.y = c->y - b->y; w.z = c->z - b->z;
    r.x = w.z * u.y - w.y * u.z;
    r.y = w.x * u.z - w.z * u.x;
    r.z = w.y * u.x - w.x * u.y;
    return (float)sqrt(r.x*r.x + r.y*r.y + r.z*r.z);
}
#pragma code_seg()
