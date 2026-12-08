//@@block 0055BB10
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V355 {
    float x, y, z;
    __forceinline V355() {}
    __forceinline V355(float a, float b, float c) : x(a), y(b), z(c) {}
};
__forceinline V355 operator*(const V355 &v, float s) { return V355(v.x * s, v.y * s, v.z * s); }
__forceinline V355 operator+(const V355 &a, const V355 &b) { return V355(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V355 operator-(const V355 &a, const V355 &b) { return V355(a.x - b.x, a.y - b.y, a.z - b.z); }
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0055BB10")
char __stdcall FUN_0055bb10(V355 *p1, V355 *p2, V355 *c, float r, V355 *o1, V355 *o2)
{
    float dx = p1->x - c->x, dy = p1->y - c->y, dz = p1->z - c->z;
    char n = 0;
    V355 * c_552 = p1;
    V355 * c_158 = c_552;
    V355 * c_702 = p2;
    V355 e = *c_702 - *c_158;
    float a = e.z * e.z + e.y * e.y + e.x * e.x;
    float b = e.z * dz + e.y * dy + e.x * dx;
    b = b + b;
    float disc = b * b - (dx * dx + dz * dz + dy * dy - r * r) * a * 4.0f;
    if (disc >= 0.0f)
    {
        float sq = (float)sqrt(disc);
        float t1 = (sq - b) / (a + a);
        float t2 = (-b - sq) / (a + a);
        if (t1 >= 0.0f && t1 <= 1.0f)
        {
            n = 1;
            V355 q;
            q.y = e.y * t1;
            q.x = e.x * t1;
            q.z = e.z * t1;
            o1->x = q.x + p1->x;
            o1->y = q.y + p1->y;
            o1->z = q.z + p1->z;
        }
        if (t2 >= 0.0f && t2 <= 1.0f)
        {
            V355 q;
            q.x = e.x * t2;
            *W_addr(o2->x) = q.x + p1->x;
            o2->y = q.y + p1->y;
            q.y = e.y * t2;
            o2->z = q.z + p1->z;
            if (++n == 1)
            {
                *o1 = *o2;
            }
            q.z = e.z * t2;
        }
    }
    return n;
}
#pragma code_seg()



