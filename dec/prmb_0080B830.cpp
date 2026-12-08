//@@block 0080B830
#include <math.h>
#pragma intrinsic(sqrt)
extern const int DAT_00b0ec64;
extern const float DAT_00a81054;
struct V { float x, y, z; };
struct M { float m[9]; };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0080B830")
void __cdecl F0080B830(const V* d, M* o)
{
    V t;
    o->m[5] = d->y;
    o->m[8] = d->z;
    o->m[2] = d->x;
    float r = -(float)sqrt(d->x*d->x+-d->z*-d->z);
    if (r < DAT_00a81054)
    {
        const float c_709 = DAT_00b0ec64;
        t.x = -d->z*(c_709 / r);
        const float c_745 = DAT_00b0ec64;
        const float c_1319 = c_745;
        t.y = (c_1319 / r)*DAT_00a81054;
        o->m[0]=t.x;
        const float c_456 = c_745;
        o->m[3]=t.y;
        o->m[1] = t.z*d->y - t.y*d->z;
        *W_addr(o->m[4]) = t.x*d->z - t.z*d->x;
        t.z = d->x*(c_456 / r);
        o->m[7] = t.y*d->x - t.x*d->y;
        o->m[6]=t.z;
    }
    else
    {
        o->m[0]=0;
        o->m[3]=0;
        o->m[6]=1;
        o->m[1]=1;
        o->m[4]=0;
        *W_addr(o->m[7]) = 0;
    }
}
#pragma code_seg()
