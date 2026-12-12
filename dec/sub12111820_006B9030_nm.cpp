#include <list>
//@@block 006B9030
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct A6Rect { int x0, y0, x1, y1; };
struct A6Area { int x0, y0, x1, y1; int f10; unsigned w, h; int f1c; unsigned** rows;
    __forceinline bool Get(int x, int z) const {
        unsigned dx = x - x0; unsigned dz = z - y0;
        if (dx < w && dz < h) return (rows[dx][dz >> 5] & (1 << (dz & 31))) != 0;
        return false;
    }
};
struct A6Zone { char p0[0xc]; int* rect; char p10[0x38 - 0x10]; float h; };
struct A6Node { A6Node* next; A6Node* prev; A6Zone* zone; };
struct A6Terr { V64 V16 V16 V1 virtual void GetCell(int x, int z, int* a, int* b); };
struct A6Alt { V4 V4 V4 V1 virtual float Height(int a, int b); };
extern float A6_g_b0d2a8;
extern float A6_g_b0d2bc;
struct A6Dev {
    char p0[0x1c]; A6Terr* terr; int p20; A6Alt* alt; char p28[8]; std::list<A6Zone*> zl;
    float GetAltitudeVariance(A6Rect* r, float* h, int* a, int* b);
    unsigned __int64 GetZoningCost(A6Area* r);
};
#pragma code_seg(".text$006B9030")
unsigned __int64 A6Dev::GetZoningCost(A6Area* r)
{
    A6Rect rc = *(A6Rect*)r;
    A6Zone* found = 0;
    float h;
    int ca, cb;
    for (std::list<A6Zone*>::iterator it = zl.begin(); it != zl.end(); ) {
        int* b = (*it)->rect;
        if (rc.x1 >= b[0] && rc.x0 <= b[2] && rc.y1 >= b[1] && rc.y0 <= b[3]) found = *it;
        ++it;
        if (found) break;
    }
    if (found) h = found->h;
    else {
        float hv;
        if (!(GetAltitudeVariance(&rc, &hv, &ca, &cb) > A6_g_b0d2a8)) return 0;
        h = hv;
    }
    float cost = 0.0f;
    for (int x = r->x0; x <= r->x1; x++) {
        for (int z = r->y0; z <= r->y1; z++) {
            if (r->Get(x, z)) {
                terr->GetCell(x, z, &cb, &ca);
                cost += (float)fabs(h - alt->Height(cb, ca));
            }
        }
    }
    float t = A6_g_b0d2bc * cost + 12582912.0f;
    return (unsigned)(*(int*)&t - 0x4B400000);
}
#pragma code_seg()
// submitted: p1-b; model opus
// improves: 006B9030
