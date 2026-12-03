//@@block 007140E0
#include <math.h>
#pragma intrinsic(sqrt)
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct F9V_007140E0 { float x, y, z; };
struct F9Pos_007140E0 { V4 V4 virtual void GetPos(F9V_007140E0 *v); };
struct F9VehX_007140E0 { V4 V4 virtual void GetPos(F9V_007140E0 *v); };
struct F9VM_007140E0 {
    V1
    virtual void AddRef();               // 1
    virtual void Release();              // 2
    V16 V16 V4 V4 V4 V1
    virtual F9VehX_007140E0 *Get();               // 48
};
struct F9A_007140E0 {
    V16 V4 V1 V1
    virtual bool Is(int t);              // 22
    F9Pos_007140E0 pos;                           // 4
    F9VM_007140E0 *GetVM();
};
struct F9Grid_007140E0 {
    V64 V16 V4 V4 V4 V1 V1 V1
    virtual void ToCell(float x, float z, int *cx, int *cz);   // 95
};
struct F9Sw_007140E0 {
    unsigned char cx, cz;
    unsigned short flags;
    float f[9];
    unsigned short idx;
    unsigned short pad;
};
struct F9Map_007140E0 {
    int Erase(const unsigned short &k);
    F9Sw_007140E0 &operator[](const unsigned short &k);
};
extern int DAT_00ab3174_007140E0[];
extern float DAT_00b4b110[9][13];
struct F9Sim_007140E0 {
    char p0[0x14];
    F9Grid_007140E0 *grid;                        // 14
    char p18[0xc8 - 0x18];
    F9Map_007140E0 map;                           // c8
    void Update(F9A_007140E0 *a, bool add);
};
#pragma code_seg(".text$007140E0")
void F9Sim_007140E0::Update(F9A_007140E0 *a, bool add)
{
    F9V_007140E0 p;
    a->pos.GetPos(&p);
    int cx, cz;
    grid->ToCell(p.x, p.z, &cx, &cz);
    unsigned short key = (unsigned short)(((unsigned char)cx << 8) | cz);
    if (!add)
    {
        map.Erase(key);
        return;
    }
    F9VM_007140E0 *vm = a->GetVM();
    if (!vm)
    {
        return;
    }
    vm->AddRef();
    F9V_007140E0 p2;
    vm->Get()->GetPos(&p2);
    int dx, dz;
    grid->ToCell(p2.x, p2.z, &dx, &dz);
    vm->Release();
    F9Sw_007140E0 sw;
    sw.cx = (unsigned char)dx;
    int t;
    sw.cz = (unsigned char)dz;
    if (a->Is(2))
    {
        t = 2;
    }
    else
    {
        if (a->Is(6))
        {
            t = 6;
        }
        else
        {
            if (a->Is(0))
            {
                t = 0;
            }
            else
            {
                if (a->Is(1))
                {
                    t = 1;
                }
                else
                {
                    if (a->Is(10))
                    {
                        t = 10;
                    }
                    else
                    {
                        if (a->Is(12))
                        {
                            t = 12;
                        }
                        else
                        {
                            if (a->Is(9))
                            {
                                t = 9;
                            }
                            else
                            {
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    int m = DAT_00ab3174_007140E0[t];
    sw.idx = (unsigned short)t;
    sw.flags = 0;
    if (m | 2)
    {
        sw.flags |= 2;
    }
    if (m | 2)
    {
        sw.flags |= 4;
    }
    if (m | 4)
    {
        sw.flags |= 8;
    }
    if (m | 2)
    {
        sw.flags |= 0x10;
    }
    if (m | 4)
    {
        sw.flags |= 0x20;
    }
    if (m | 8)
    {
        sw.flags |= 0x40;
    }
    if (m | 0x10)
    {
        sw.flags |= 0x80;
    }
    if (m | 0x20)
    {
        sw.flags |= 0x100;
    }
    float ddx = p.x - p2.x;
    float ddy = p.y - p2.y;
    float ddz = p.z - p2.z;
    float len = (float)sqrt(ddx * ddx + ddy * ddy + ddz * ddz);
    sw.f[0] = len * DAT_00b4b110[0][t] * 0.0625f;
    sw.f[1] = len * DAT_00b4b110[1][t] * 0.0625f;
    sw.f[2] = len * DAT_00b4b110[2][t] * 0.0625f;
    sw.f[3] = len * DAT_00b4b110[3][t] * 0.0625f;
    sw.f[4] = len * DAT_00b4b110[4][t] * 0.0625f;
    sw.f[5] = len * DAT_00b4b110[5][t] * 0.0625f;
    sw.f[6] = len * DAT_00b4b110[6][t] * 0.0625f;
    sw.f[7] = len * DAT_00b4b110[7][t] * 0.0625f;
    sw.f[8] = len * DAT_00b4b110[8][t] * 0.0625f;
    map[key] = sw;
}
#pragma code_seg()
