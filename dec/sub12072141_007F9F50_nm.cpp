//@@block 007F9F50
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

struct Point484 { int x, y; };
struct Point2f484 { float x, y; };

struct V3484 {
    float x, y, z;
    V3484() {}
    V3484(float a, float b, float c) { x = a; y = b; z = c; }
    V3484& operator=(const V3484& o) { x = o.x; y = o.y; z = o.z; return *this; }
    void Copy(const V3484& o) { x = o.x; y = o.y; z = o.z; }
    V3484 operator+(const V3484& o) const { return V3484(x + o.x, y + o.y, z + o.z); }
    V3484 operator-(const V3484& o) const { return V3484(x - o.x, y - o.y, z - o.z); }
    V3484 operator*(float k) const { return V3484(x * k, y * k, z * k); }
    V3484 operator-() const { return V3484(-x, -y, -z); }
    V3484& operator+=(const V3484& o) { x += o.x; y += o.y; z += o.z; return *this; }
    void operator*=(float k) { x *= k; y *= k; z *= k; }
};

struct Pod3484 { float x, y, z; };

struct Plane484 { float x, y, z, d; };

// 0xa8 bytes: the view volume bounds, its eight corners and the projection window.
struct FrustumData484 {
    V3484 boundsMin;
    V3484 boundsMax;
    V3484 extent0;
    V3484 extent1;
    V3484 corners[8];
    float left, right, bottom, top;
    float nearZ, farZ;
};

struct Projection484 {
    int IsPerspective();
};

struct Host484 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual Projection484* GetProjection();
};

struct View484 {
    void* vtbl;
    Host484* host;
    char pad08[0x20];
    int width;
    int height;
    char pad30[0x24];
    V3484 axisX;
    V3484 axisY;
    V3484 axisZ;
    FrustumData484 base;
    V3484 baseRays[4];
    float worldPerPixel;
    char pad154[0xc];
    Plane484 basePlanes[6];
    V3484 baseEdges[6];
    float baseClip[8];
    unsigned char isSubView;
    char pad229[3];
    int rect[4];
    FrustumData484 cur;
    V3484 rays[4];
    Plane484 planes[6];
    V3484 edges[6];
    float clip[8];
    char pad3dc[0x68];
    unsigned char dirty;
    unsigned char raysValid;

    void GetPixelRay(int x, int y, V3484* out);
    void GetSubViewRays(Point2f484* a, Point2f484* b, Point2f484* c, Point2f484* d, const Point484* p1, const Point484* p2);
    void UnprojectCenter(V3484* v);
    void Refresh(int mode, V3484* a, V3484* b);
    void SetSubRect(const Point484* p1, const Point484* p2);
};

void __cdecl ComputeBounds484(Pod3484* pts, int count, V3484* outMin, V3484* outMax);

template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$007F9F50")
void View484::SetSubRect(const Point484* p1, const Point484* p2)
{
    dirty = 0;
    raysValid = 0;
    rect[0] = p1->x;
    rect[1] = p1->y;
    rect[2] = p2->x;
    rect[3] = p2->y;
    if (p1->x == 0 && p1->y == 0 && p2->x == width && p2->y == height)
    {
        int i;
        isSubView = 0;
        V3484 c_806 = cur.boundsMin;
        cur.boundsMin.Copy(base.boundsMin);
        V3484 c_1540 = cur.boundsMax;
        cur.boundsMax.Copy(base.boundsMax);
        V3484 c_381 = cur.extent0;
        cur.extent0.Copy(base.extent0);
        cur.extent1.Copy(base.extent1);
        cur.corners[0].Copy(base.corners[0]);
        cur.corners[1].Copy(base.corners[1]);
        cur.corners[2].Copy(base.corners[2]);
        cur.corners[3].Copy(base.corners[3]);
        cur.corners[4].Copy(base.corners[4]);
        cur.corners[5].Copy(base.corners[5]);
        cur.corners[6].Copy(base.corners[6]);
        cur.corners[7].Copy(base.corners[7]);
        cur.left = base.left;
        cur.right = base.right;
        cur.bottom = base.bottom;
        cur.top = base.top;
        cur.nearZ = base.nearZ;
        cur.farZ = base.farZ;
        if (!raysValid)
        {
            GetPixelRay(0, 0, &baseRays[0]);
            GetPixelRay(width, 0, &baseRays[1]);
            GetPixelRay(0, height, &baseRays[2]);
            GetPixelRay(width, height, &baseRays[3]);
            raysValid = 1;
        }
        {
            V3484* d = rays;
            i = 4;
            do
            {
                d->x = ((V3484*)((char*)d - 0x1c4))->x;
                d->y = ((V3484*)((char*)d - 0x1c4))->y;
                d->z = ((V3484*)((char*)d - 0x1c4))->z;
                d++;
            }
            while (--i);
        }
        {
            Plane484* d = planes;
            i = 6;
            do
            {
                d->x = ((Plane484*)((char*)d - 0x1b4))->x;
                d->y = ((Plane484*)((char*)d - 0x1b4))->y;
                *W_addr(d->z) = ((Plane484*)((char*)d - 0x1b4))->z;
                d->d = ((Plane484*)((char*)d - 0x1b4))->d;
                d++;
            }
            while (--i);
        }
        {
            i = 6;
            V3484* d = edges;
            do
            {
                d->x = ((V3484*)((char*)d - 0x1b4))->x;
                d->y = ((V3484*)((char*)d - 0x1b4))->y;
                d->z = ((V3484*)((char*)d - 0x1b4))->z;
                d++;
            }
            while (--i);
        }
        clip[0] = baseClip[0];
        clip[2] = baseClip[2];
        clip[4] = baseClip[4];
        clip[6] = baseClip[6];
        clip[1] = baseClip[1];
        clip[3] = baseClip[3];
        clip[5] = baseClip[5];
        clip[7] = baseClip[7];
        return;
    }
    Projection484*  proj = host->GetProjection();
    if (proj != 0)
    {
        int cx = (p1->x + p2->x) / 2;
        int cy = (p2->y + p1->y) / 2;
        cur.nearZ = base.nearZ;
        isSubView = 1;
        cur.farZ = base.farZ;
        if (!(p1->x != 0 || p2->x != width))
        {
            cur.left = base.left;
            cur.right = base.right;
        }
        else
        {
            cur.left = (float)(p1->x - cx) * worldPerPixel;
            cur.right = (float)(p2->x - cx) * worldPerPixel;
        }
        if (p1->y == 0 && p2->y == height)
        {
            cur.top = base.top;
            cur.bottom = base.bottom;
        }
        else
        {
            cur.top = (float)(cy - p1->y) * worldPerPixel;
            cur.bottom = (float)(cy - p2->y) * worldPerPixel;
        }
        Point2f484 s0, s1, s2, s3;
        GetSubViewRays(&s0, &s1, &s2, &s3, p1, p2);
        rays[0].x = s0.x;
        rays[0].y = 0.0f;
        rays[0].z = s0.y;
        rays[1].x = s1.x;
        rays[1].y = 0.0f;
        rays[1].z = s1.y;
        rays[2].x = s2.x;
        rays[2].y = 0.0f;
        rays[2].z = s2.y;
        rays[3].x = s3.x;
        rays[3].y = 0.0f;
        rays[3].z = s3.y;
        V3484 toNear, toFar, up, side;
        toFar.x = axisX.x;
        toNear.x = axisX.x;
        *W_addr(toNear.z) = axisX.z;
        toNear.y = axisX.y;
        toFar.y = axisX.y;
        toFar.z = axisX.z;
        up.x = axisY.x;
        up.y = axisY.y;
        *W_addr(up.z) = axisY.z;
        side.x = axisZ.x;
        side.y = axisZ.y;
        *W_addr(side.z) = axisZ.z;
        V3484 center;
        center.x = (float)((p1->x + p2->x) / 2);
        center.z = 0.0f;
        center.y = (float)((p2->y + p1->y) / 2);
        float a;
        a = toNear.z * toNear.z + toNear.y * toNear.y + toNear.x * toNear.x;
        if (a > 0.0f)
        {
            a = cur.nearZ / (float)sqrt(a);
            toNear *= a;
        }
        a = toFar.z * toFar.z + toFar.y * toFar.y + toFar.x * toFar.x;
        if (a > 0.0f)
        {
            a = cur.farZ / (float)sqrt(a);
            toFar *= a;
        }
        a = up.z * up.z + up.y * up.y + up.x * up.x;
        if (a > 0.0f)
        {
            a = (cur.right - cur.left) * 0.5f / (float)sqrt(a);
            up *= a;
        }
        a = side.z * side.z + side.y * side.y + side.x * side.x;
        if (a > 0.0f)
        {
            a = (cur.top - cur.bottom) * 0.5f / (float)sqrt(a);
            side *= a;
        }
        UnprojectCenter(&center);
        center += -toNear;
        V3484 c_161 = toNear;
        V3484 c = center + c_161;
        cur.corners[0] = c + up + side;
        cur.corners[1] = c + up - side;
        *W_addr(cur.corners[2]) = c - up - side;
        cur.corners[3] = c - up + side;
        if (proj->IsPerspective() == 1)
        {
            V3484 f = center + toFar;
            cur.corners[4] = f + up + side;
            cur.corners[5] = f + up - side;
            cur.corners[6] = f - up - side;
            cur.corners[7] = f - up + side;
        }
        else
        {
            float k = cur.farZ / cur.nearZ;
            cur.corners[4] = (cur.corners[4] - center) * k + center;
            cur.corners[5] = (cur.corners[5] - center) * k + center;
            cur.corners[6] = (cur.corners[6] - center) * k + center;
            cur.corners[7] = (cur.corners[7] - center) * k + center;
        }
        Pod3484 pts[8];
        V3484* src = cur.corners;
        Pod3484* dst = pts;
        int n = 8;
        do
        {
            dst->y = src->y;
            dst->x = src->x;
            dst->z = src->z;
            src++;
            dst++;
        }
        while (--n);
        ComputeBounds484(pts, 8, &cur.boundsMin, &cur.boundsMax);
        planes[0].x = axisY.x;
        planes[0].y = axisY.y;
        planes[0].z = axisY.z;
        planes[0].d = -(planes[0].x * cur.corners[3].x + planes[0].z * cur.corners[3].z + planes[0].y * cur.corners[3].y);
        planes[1].x = -axisY.x;
        planes[1].y = -axisY.y;
        planes[1].z = -axisY.z;
        planes[1].d = -(planes[1].x * cur.corners[0].x + planes[1].z * cur.corners[0].z + planes[1].y * cur.corners[0].y);
        planes[2].x = axisZ.x;
        planes[2].z = axisZ.z;
        planes[2].y = axisZ.y;
        planes[2].d = -(planes[2].x * cur.corners[2].x + planes[2].z * cur.corners[2].z + planes[2].y * cur.corners[2].y);
        planes[3].x = -axisZ.x;
        planes[3].y = -axisZ.y;
        planes[3].z = -axisZ.z;
        planes[3].d = -(planes[3].x * cur.corners[3].x + planes[3].z * cur.corners[3].z + planes[3].y * cur.corners[3].y);
        planes[4].x = axisX.x;
        planes[4].y = axisX.y;
        planes[4].z = axisX.z;
        planes[4].d = -(planes[4].x * base.corners[3].x + planes[4].z * base.corners[3].z + planes[4].y * base.corners[3].y);
        planes[5].x = -axisX.x;
        planes[5].y = -axisX.y;
        planes[5].z = -axisX.z;
        planes[5].d = -(planes[5].x * base.corners[7].x + planes[5].z * base.corners[7].z + planes[5].y * base.corners[7].y);
        edges[0].x = planes[0].x;
        edges[0].y = planes[0].z;
        edges[0].z = planes[0].d;
        edges[1].x = planes[1].x;
        edges[1].y = planes[1].z;
        edges[1].z = planes[1].d;
        edges[2].x = 0.0f;
        edges[2].y = 0.0f;
        edges[2].z = 0.0f;
        edges[3].x = 0.0f;
        edges[3].y = 0.0f;
        edges[3].z = 0.0f;
        edges[4].x = 0.0f;
        edges[4].y = 0.0f;
        edges[4].z = 0.0f;
        edges[5].x = 0.0f;
        clip[0] = cur.corners[3].x;
        edges[5].y = 0.0f;
        clip[1] = cur.corners[3].z;
        clip[2] = cur.corners[7].x - cur.corners[3].x;
        clip[3] = cur.corners[7].z - cur.corners[3].z;
        edges[5].z = 0.0f;
        clip[4] = cur.corners[0].x;
        clip[5] = cur.corners[0].z;
        clip[6] = cur.corners[4].x - cur.corners[0].x;
        clip[7] = cur.corners[4].z - cur.corners[0].z;
        Refresh(0, &cur.extent0, &cur.extent1);
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 007F9F50
// cleaner: volatile removed (automatic)
