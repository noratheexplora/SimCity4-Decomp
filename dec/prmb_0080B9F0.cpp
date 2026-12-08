//@@block 0080B9F0
#include <math.h>
#pragma intrinsic(sqrt)
extern const float DAT_00b0ec64;
extern const float DAT_00a81054;
struct V { float x, y, z; };
struct M { float m[9]; };
#pragma code_seg(".text$0080B9F0")
void __cdecl F0080B9F0(const V* d, M* o)
{
    V t;
    o->m[6] = d->x;
    o->m[7] = d->y;
    o->m[8] = d->z;
    float nz = -d->z;
    float r = -(float)sqrt(d->x*d->x+nz*nz);
    const float c_51 = DAT_00a81054;
    if (r < c_51)
    {
        t.x = nz*(DAT_00b0ec64 / r);
        const float c_90 = DAT_00b0ec64;
        t.z = d->x*(c_90 / r);
        t.y = (DAT_00b0ec64 / r)*DAT_00a81054;
        o->m[0]=t.x;
        o->m[1]=t.y;
        o->m[2]=t.z;
        o->m[3] = t.z*d->y - t.y*d->z;
        o->m[4] = t.x*d->z - t.z*d->x;
        o->m[5] = t.y*d->x - t.x*d->y;
    }
    else
    {
        o->m[0]=0;
        o->m[1]=0;
        o->m[2]=1;
        o->m[3]=1;
        o->m[4]=0;
        o->m[5]=0;
    }
}
#pragma code_seg()
