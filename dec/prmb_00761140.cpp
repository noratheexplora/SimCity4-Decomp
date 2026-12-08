//@@block 00761140
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl acos(double);
#pragma intrinsic(sqrt, acos)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct EV3 { float x, y, z; };
struct EVert { EV3 p; W_prmw<unsigned int> c; float u, v; };
struct EVertVec {
    EVert* b; EVert* e; EVert* cap;
    void push_back(const EVert& x);
    __forceinline unsigned int size() const { return e - b; }
};
struct ERipple { EVertVec verts; };
struct ENode { ENode* next; ENode* prev; ERipple data; };
struct EList { ENode* head; void RemoveLastRipple(); };
struct EP2 { float x, y; };
struct EShore { EP2* b; EP2* e; EP2* cap; EList ripples; };
extern float* g_minDistSq_b4d548;
extern float* g_maxAngle_b4d59c;
extern float* g_uvStep_b4d554;
extern float g_tStep_b4d508[];
extern const float g_one_b0d7c8;
struct EWR {
    char p0[0x40]; int type; char p44[4]; EVert v0; EVert v1; char p78[0xa4 - 0x78];
    float minX, minZ, maxX, maxZ;
    void ComputeSplinePoints(EShore& s, char i, float t);
    void StartNewRipple(EShore& s, ERipple** r);
    void PrepareRippleForDisplay(ERipple* r);
    void CreateRipplesForShore(EShore& s);
};
__forceinline int EFloor(const float &f)
{
    float tmp = f - 0.5f + 12582912.0f;
    int k = *(int*)&tmp - 0x4B400000;
    if ((float)(k + 1) == f) k = k + 1;
    return k;
}
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00761140")
void EWR::CreateRipplesForShore(EShore& s)
{
    int i = 0;
    float t = 0.0f;
    float pd1x, pd1y, pd0x, pd0y;
    pd0x = 0.0f;
    pd1y = 0.0;
    pd1x = 0.0f;
    bool flag2 = true;
    pd0y = 0.0;
    ERipple* rip = 0;
    int n = (s.e - s.b) - 3;
    int count = 0;
    float l0x, l0y, l1x, l1y;
    unsigned needNew = true;
    while (i < n)
    {
        ComputeSplinePoints(s, i, t);
        {
            float z1 = v1.p.z;
            if (!(v1.p.x >= minX && v1.p.x <= maxX && z1 >= minZ && z1 <= maxZ))
            {
                goto out;
            }
            float z0 = v0.p.z;
            if (v0.p.x >= minX && v0.p.x <= maxX && z0 >= minZ && z0 <= maxZ == 0)
            {
                goto out;
            }
        }
        if (needNew)
        {
            StartNewRipple(s, &rip);
            *W_addr(v1.u) = 0.0f;
            *W_addr(v0.u) = 0.0;
            rip->verts.push_back(v0);
            rip->verts.push_back(v1);
            l0x = v0.p.x;
            l0y = v0.p.z;
            l1x = v1.p.x;
            l1y = v1.p.z;
            needNew = false;
            count = 0;
            flag2 = true;
            goto next;
        }
        if (flag2)
        {
            float dx = l0x - v0.p.x;
            float dy = l0y - v0.p.z;
            if (!(dx * dx + dy * dy >= g_minDistSq_b4d548[type]))
            {
                goto next;
            }
            float ex = v0.p.x - l0x;
            float ey = v0.p.z - l0y;
            float inv = g_one_b0d7c8 / (float)sqrt(ey * ey + ex * ex);
            float d0x = inv * ex;
            float d0y = inv * ey;
            if (count > 0)
            {
                float d0y_ip131 = acos(pd0y * d0y + pd0x * d0x);
                if (d0y_ip131 > g_maxAngle_b4d59c[type])
                {
                    goto restart;
                }
            }
            EVertVec c_61 = rip->verts;
            rip->verts.push_back(v0);
            l0x = v0.p.x;
            l0y = v0.p.z;
            flag2 = false;
            pd0x = d0x;
            pd0y = d0y;
        }
        {
            float dx = l1x - v1.p.x;
            float dy = l1y - v1.p.z;
            if (!(dx * dx + dy * dy >= g_minDistSq_b4d548[type]))
            {
                goto next;
            }
            float ex = v1.p.x - l1x;
            float ey = v1.p.z - l1y;
            const float c_48 = g_one_b0d7c8;
            float inv = c_48 / (float)sqrt(ey * ey + ex * ex);
            float d1x = inv * ex;
            float d1y = inv * ey;
            if (count > 0)
            {
                double an = acos(pd1y * d1y + pd1x * d1x);
                if (g_maxAngle_b4d59c[type] < an)
                {
                    goto restart;
                }
            }
            {
                EV3 c_67 = v1.p;
                rip->verts.push_back(v1);
                l1y = c_67.z;
                l1x = c_67.x;
            }
            v0.u += g_uvStep_b4d554[type];
            count++;
            v1.u += g_uvStep_b4d554[type];
            pd1x = d1x;
            pd1y = d1y;
            flag2 = true;
            if (count <= 1000)
            {
                goto next;
            }
            goto restart;
        }
        needNew = true;
        out:
        StartNewRipple(s, &rip);
        restart:
        next:
        t += g_tStep_b4d508[type];
        if (t >= 1.0f)
        {
            int k = EFloor(t);
            i += k;
            t = t - (float)k;
        }
    }
    EList& L = s.ripples;
    ENode* c_194 = L.head;
    if (c_194->next != c_194 && c_194->prev->data.verts.size() < 8)
    {
        L.RemoveLastRipple();
    }
    ENode* h = L.head;
    ENode* c_255 = h->next;
    ENode* c_983 = c_255;
    for (ENode* nd = c_983; nd != h; nd = nd->next)
    {
        PrepareRippleForDisplay(&nd->data);
    }
}
#pragma code_seg()
