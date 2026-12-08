#pragma code_seg(".text$00536650")
#include <math.h>
extern float g_one_b09b34;
struct V3 { float x, y, z; };
struct Obj536 { char pad[0x28]; float m[9]; };
struct Veh536 { char pad[0x94]; Obj536 *obj; char pad2[0xd0 - 0x98]; float vx, vy, vz; };
__forceinline float Norm3(float &x, float &y, float &z)
{
    float len = (float)sqrt(x * x + y * y + z * z);
    if (len > 0.0f)
    {
        float inv = g_one_b09b34 / len;
        x = inv * x;
        y *= inv;
        z = inv * z;
    }
    return len;
}
void __stdcall CalcForces536(Veh536 *p, float *out)
{
    float *m = p->obj->m;
    float a0 = m[0], a1 = m[3], a2 = m[6];
    V3 b;
    b.x = m[2]; b.y = m[5]; b.z = m[8];
    float vx = p->vx, vy = p->vy, vz = p->vz;
    float speed = Norm3(vx, vy, vz);
    float dot = b.z * vz + vy * b.y + vx * b.x;
    float f;
    f = dot >= 0.0f ? 1.0f - dot : dot + 1.0f;
    if (f == 0.0f)
    {
        out[1] = 0.0f;
    }
    vx = vx * a0 + vy * a1 + vz * a2;
    if (vx == 0.0f)
    {
        out[1] = 0.0f;
    }
    else
    {
        float r = (speed * 0.1f) * speed * f;
        if (!(vx > 0.0f))
        {
            r = -r;
        }
        out[1] = r;
    }
    out[0] = -((speed * 0.011f) * speed * dot);
    out[2] = -((speed * 0.009f) * speed * vx) - out[0] * 0.5f;
}
#pragma code_seg()
// submitted: draft1-b; model claude-opus-5-5
// improves: 00536650
