#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3 { float x, y, z; };
struct V2 { float x, z; V2() {} V2(float a, float b) : x(a), z(b) {} };
struct IWorld { V64 V16 V4 V4 V4 V1 V1 V1 virtual void CellFromPos(float, float, int*, int*); V1 virtual void PosFromCell(int, int, float*, float*); };
struct Occ { V16 V16 V4 V1 V1 virtual unsigned GetFlags(int); };
struct IGrid { V4 V1 V1 V1 virtual Occ* Find(V3*, int, int); };
extern IWorld* DAT_00b43cec;
extern IGrid* DAT_00b43d54;
#pragma code_seg(".text$004BCEE0")
void __stdcall FUN_004bcee0(V3* pos, int* ori)
{
    *ori = 1;
    int cx, cz;
    DAT_00b43cec->CellFromPos(pos->x, pos->z, &cx, &cz);
    Occ* o = DAT_00b43d54->Find(pos, 0x40, 1);
    if (!o)
        return;
    V3 d;
    d.x = 0.0f;
    d.z = 0.0f;
    int odd = 0, any = 0;
    unsigned u = o->GetFlags(6);
    bool b[4];
    b[0] = (u >> 2) & 1;
    int e0 = u & 3;
    if (e0 == 1 || e0 == 3) odd = 1;
    if (e0 != 0) any = 1;
    u >>= 8;
    b[1] = (u >> 2) & 1;
    int e1 = u & 3;
    if (e1 == 1 || e1 == 3) ++odd;
    if (e1 != 0) ++any;
    u >>= 8;
    b[2] = (u >> 2) & 1;
    int e2 = u & 3;
    if (e2 == 1 || e2 == 3) ++odd;
    if (e2 != 0) ++any;
    u >>= 8;
    b[3] = (u >> 2) & 1;
    int e3 = u & 3;
    if (e3 == 1 || e3 == 3) ++odd;
    if (e3 != 0) ++any;
    if (odd != any)
    {
        if (odd == 2 && any == 4)
        {
            if (e0 == 2)
            {
                d.x = -8.0f;
                if (e3 != 2)
                    goto o3;
                *ori = 2;
                d.z = 8.0f;
                goto done;
            }
            if (e2 != 2)
                goto done;
            d.x = 8.0f;
            if (e3 == 2)
            {
                *ori = 3;
                d.z = 8.0f;
                goto done;
            }
            *ori = 2;
            goto zneg;
        }
        else
        {
            static V2 dirs[4] = { V2(-8.0f, 0.0f), V2(0.0f, -8.0f), V2(8.0f, 0.0f), V2(0.0f, 8.0f) };
            if (b[0]) { d.x = dirs[0].x; d.z = dirs[0].z; }
            if (b[1]) { d.x = dirs[1].x + d.x; d.z = dirs[1].z + d.z; }
            if (b[2]) { d.x = dirs[2].x + d.x; d.z = dirs[2].z + d.z; }
            if (b[3]) { d.x = dirs[3].x + d.x; d.z = dirs[3].z + d.z; }
            if (e0 != 2 && e2 != 2)
                *ori = 0;
            else
                *ori = 1;
        }
    }
    else if (any == 4)
    {
        *ori = (e0 != 1) + 2;
    }
    else if (e0 == 1)
    {
        *ori = 2;
        d.x = -8.0f;
        d.z = -8.0f;
    }
    else if (e0 == 3)
    {
        *ori = e0;
        d.x = -8.0f;
        d.z = 8.0f;
    }
    else if (e2 == 1)
    {
        *ori = 2;
        d.x = 8.0f;
        d.z = 8.0f;
    }
    else if (e2 == 3)
    {
        d.x = 8.0f;
    o3:
        *ori = 3;
    zneg:
        d.z = -8.0f;
    }
done:
    DAT_00b43cec->PosFromCell(cx, cz, &pos->x, &pos->z);
    V3 r;
    r.x = d.x + pos->x;
    r.y = pos->y;
    r.z = d.z + pos->z;
    *pos = r;
}
// submitted: wave17-b; model claude-opus-5-5
// improves: 004BCEE0
