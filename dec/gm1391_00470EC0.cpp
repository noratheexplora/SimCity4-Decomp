//@@block 00470EC0
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
struct K2Vec { float x, y, z; __forceinline K2Vec() {} __forceinline K2Vec(const float& a, const float& b, const float& c) : x(a), y(b), z(c) {} __forceinline K2Vec& operator=(const K2Vec& o) { x = o.x; y = o.y; z = o.z; return *this; } void Normalize(); };
float __cdecl K2_TwiceArea(K2Vec* a, K2Vec* b, K2Vec* c);
extern float g_b21640;
extern float g_b21660;
extern K2Vec g_b07fbc;
__forceinline float K2_Mag(float x, float y, float z) { return (float)sqrt(x * x + y * y + z * z); }
__forceinline void K2Vec::Normalize() { float inv = 1.0f / K2_Mag(x, y, z); x = inv * x; y = inv * y; z = inv * z; }
__forceinline K2Vec K2Cross(const K2Vec& u, const K2Vec& v) { return K2Vec(u.y * v.z - u.z * v.y, u.z * v.x - u.x * v.z, u.x * v.y - u.y * v.x); }
__forceinline float K2Abs(float v) { return (float)fabs(v); }
struct K2Tri {
    char flat; char p1[3]; float f4; int f8; K2Vec* a; K2Vec* b; K2Vec* c; K2Vec n; int f24;
    K2Tri(float off, int f, K2Vec* pa, K2Vec* pb, K2Vec* pc);};
#pragma code_seg(".text$00470EC0")
K2Tri::K2Tri(float off, int f, K2Vec* pa, K2Vec* pb, K2Vec* pc)
    : f8(f), a(pa), b(pb), c(pc), n(g_b21640, g_b21640, g_b21640)
{
    f4 = K2_TwiceArea(a, b, c) + off;
    K2Vec e1;
    e1.x = c->x - a->x;
    e1.y = c->y - a->y;
    e1.z = c->z - a->z;
    K2Vec e2;
    e2.x = b->x - a->x;
    e2.y = b->y - a->y;
    e2.z = b->z - a->z;
    n = K2Vec(e2.y * e1.z - e2.z * e1.y, e2.z * e1.x - e2.x * e1.z, e2.x * e1.y - e2.y * e1.x);
    n.Normalize();
    flat = (g_b21660 < g_b07fbc.y * n.y + g_b07fbc.z * n.z + g_b07fbc.x * n.x) ? 1 : 0;
    f24 = (K2Abs(n.x) < K2Abs(n.z)) ? 1 : 0;
    f24 = f24 + ((n.x < n.z) ? 2 : 0);
}
#pragma code_seg()












