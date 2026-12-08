extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V3_D2E0 { float x, y, z; float LenSq() const { return z * z + y * y + x * x; } };
struct P2_D2E0 { float x, z; };
struct VecV3_D2E0 { V3_D2E0 *b; V3_D2E0 *e; V3_D2E0 *c; };
char __cdecl SegIntersect_D2E0(const P2_D2E0 *, const P2_D2E0 *, const P2_D2E0 *, const P2_D2E0 *, P2_D2E0 *);
float __cdecl G45_005D6FC0(const float *a, const float *b);
__forceinline float Dist_D2E0(const V3_D2E0 *a, const V3_D2E0 *b)
{
    float x = a->x - b->x, y = a->y - b->y, z = a->z - b->z;
    return (float)sqrt(z * z + y * y + x * x);
}
struct PI_D2E0 { int SnapToPath(V3_D2E0 *pt, VecV3_D2E0 *path); };
#pragma code_seg(".text$0053D2E0")
int PI_D2E0::SnapToPath(V3_D2E0 *pt, VecV3_D2E0 *path)
{
    if (path == 0)
        return -1;
    V3_D2E0 *p = path->b;
    if (p == path->e)
        return -1;
    float px = p->x, py = p->y, pz = p->z;
    int idx = 0;
    for (++p; p != path->e; ++p, ++idx) {
        V3_D2E0 d;
        d.x = p->x - px;
        d.y = p->y - py;
        d.z = p->z - pz;
        float s = d.z * d.z + d.y * d.y + d.x * d.x;
        if (s > 0.0f) {
            s = 8.0f / (float)sqrt(s);
            d.x = s * d.x;
            d.y = s * d.y;
            d.z = d.z * s;
        }
        float dx = d.x, dz = d.z;
        P2_D2E0 q, r, p1, p2, out;
        q.x = dz + pt->x;
        q.z = pt->z - dx;
        r.x = pt->x - dz;
        r.z = dx + pt->z;
        p1.x = px;
        p1.z = pz;
        p2.x = p->x;
        p2.z = p->z;
        if (SegIntersect_D2E0(&q, &r, &p1, &p2, &out)) {
            pt->x = out.x;
            pt->z = out.z;
            float la = G45_005D6FC0(&p1.x, &p2.x);
            float lb = G45_005D6FC0(&p1.x, &out.x);
            float t;
            if (la < 0.0001f) t = 0.0f; else t = lb / la;
            pt->y = (p->y - py) * t + py;
            return idx;
        }
        px = p->x;
        py = p->y;
        pz = p->z;
    }
    float d1 = Dist_D2E0(pt, path->b);
    float d2 = Dist_D2E0(pt, path->e - 1);
    if (d2 < d1) {
        *pt = path->e[-1];
        idx = (path->e - path->b) - 2;
    } else {
        *pt = *path->b;
        idx = 0;
    }
    return idx;
}
#pragma code_seg()
// submitted: draft2-c; model claude-opus-5-5
// improves: 0053D2E0
