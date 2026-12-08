extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern float DAT_00b22978;
struct V3_C { float x, y, z; V3_C() {} V3_C(float a, float b, float c) : x(a), y(b), z(c) {} };
char __stdcall FUN_0055bb10(V3_C* a, V3_C* b, V3_C* o, int p, V3_C* r1, V3_C* r2);
__forceinline float Dist_C(const V3_C& a, const V3_C* b)
{
    float x = a.x - b->x, y = a.y - b->y, z = a.z - b->z;
    return (float)sqrt(z * z + y * y + x * x);
}
#pragma code_seg(".text$0055C350")
void __stdcall FUN_0055c350(float ax, float az, float bx, float bz, V3_C* o, int p6, V3_C* out, float* dist)
{
    V3_C a(ax, o->y, az);
    V3_C b(bx, o->y, bz);
    V3_C rA(DAT_00b22978, DAT_00b22978, DAT_00b22978);
    V3_C rB(DAT_00b22978, DAT_00b22978, DAT_00b22978);
    char c = FUN_0055bb10(&a, &b, o, p6, &rA, &rB);
    if (c == 2)
    {
        float d = Dist_C(rB, o);
        if (d < *dist)
        {
            *dist = d;
            out->x = rB.x; out->y = rB.y; out->z = rB.z;
        }
    }
    else if ((unsigned char)c < 1)
        return;
    float d2 = Dist_C(rA, o);
    if (d2 < *dist)
    {
        *dist = d2;
        out->x = rA.x; out->y = rA.y; out->z = rA.z;
    }
}
#pragma code_seg()
// submitted: draft5-c; model claude-opus-5-5
// fixes-bug: draft stored rB.z after the call that fills it; struct copies
// improves: 0055C350
