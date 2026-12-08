//@@block 0073C0D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template<class T> __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
template<class T> __forceinline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
struct M4 { float m[16]; };
struct P2 { float x, y; __forceinline float X() const { return x; } __forceinline float Y() const { return y; } };
struct Ov73 { char _0[0x5c]; float mat[16]; char _9c[0xb4 - 0x9c]; };
struct IRend73 {
    V4 V4 V4 V1
    virtual void GetArea(void *);
    V1 V1 V1
    virtual char Proj(int, int, P2 *, int, M4 *);
    virtual char Rect(int, int, int, void *);
};
struct IX73 { V4 V4 V1 virtual IRend73 *GetRend(); };
extern IX73 *DAT_00b43dd0;
struct L73 { char _0[0x1fc]; int lvl; };
struct G73 { char _0[0x18]; L73 *p; };
extern G73 *DAT_00b43cc4;
extern float DAT_00b4b3c8;
struct cSTEOverlayManager {
    char _0[0x18]; int m18; char _1c[0x98 - 0x1c]; Ov73 *ov;
    void CalcShadowTerrainRect(void *, int, int, int, void *);
    int AddOverlayForRect(int, void *, M4 *, int);
    int AddShadow(int a1, int a2, int n, P2 *pts, int a5, int a6);
};
#define ROW(r, o0, o1, o2, o3) \
    float o0 = mat.m[r*4+0] * sx + mat.m[r*4+1] * 0.0f + mat.m[r*4+2] * 0.0f + mat.m[r*4+3] * tx; \
    float o1 = mat.m[r*4+0] * 0.0f + mat.m[r*4+1] * sy + mat.m[r*4+2] * 0.0f + mat.m[r*4+3] * ty; \
    float o2 = mat.m[r*4+0] * 0.0f + mat.m[r*4+1] * 0.0f + mat.m[r*4+2] * 1.0f + mat.m[r*4+3] * 0.0f; \
    float o3 = mat.m[r*4+0] * 0.0f + mat.m[r*4+1] * 0.0f + mat.m[r*4+2] * 0.0f + mat.m[r*4+3] * 1.0f;
#ifndef GEN_HELPER_GV3
#define GEN_HELPER_GV3
struct GV3 {
    float x, y, z;
    __forceinline GV3(const float& a, const float& b, const float& c) : x(a), y(b), z(c) {}
    __forceinline void Set(const float& a, const float& b, const float& c) { x = a; y = b; z = c; }
    static __forceinline void* operator new(unsigned int, void* p) { return p; }
    static __forceinline void operator delete(void*, void*) {}
};
#endif
#pragma code_seg(".text$0073C0D0")
int cSTEOverlayManager::AddShadow(int a1, int a2, int n, P2 *pts, int a5, int a6) {
    if (m18 == 0) return -1;
    int g = *(int *)&DAT_00b4b3c8;
    M4 mat;
    new ((void*)&(mat.m[0])) GV3(*(const float*)&(DAT_00b4b3c8), *(const float*)&(DAT_00b4b3c8), *(const float*)&(DAT_00b4b3c8));
*(int *)&mat.m[3] = g;
    *(int *)&mat.m[4] = g; *(int *)&mat.m[5] = g; *(int *)&mat.m[6] = g; *(int *)&mat.m[7] = g;
    *(int *)&mat.m[8] = g; *(int *)&mat.m[9] = g; *(int *)&mat.m[10] = g; *(int *)&mat.m[11] = g;
    *(int *)&mat.m[12] = g; *(int *)&mat.m[13] = g; *(int *)&mat.m[14] = g; *(int *)&mat.m[15] = g;
    IRend73 *r = DAT_00b43dd0->GetRend();
    if (!r->Proj(a2, n, pts, a6, &mat)) return -1;
    int rect[4];
    if (DAT_00b43cc4->p->lvl >= 5) {
        if (!r->Rect(a2, n, a5, rect)) return -1;
    } else {
        int area[4];
        r->GetArea(area);
        CalcShadowTerrainRect(area, a2, n, a5, rect);
    }
    int idx = AddOverlayForRect(a1, rect, &mat, 8);
    if (idx == -1) return idx;
    float minx = pts[0].x, miny = pts[0].y;
    float maxx = minx, maxy = miny;
    for (int i = 1; i < n; i++) {
        minx = Min(minx, pts[i].X());
        miny = Min(miny, pts[i].Y());
        maxx = Max(maxx, pts[i].X());
        maxy = Max(maxy, pts[i].Y());
    }
    float w = maxx - minx;
    float h = maxy - miny;
    float w2 = w + w;
    float h2 = h + h;
    float sx = 1.0f / w2;
    float tx = (float)(0.25 - sx * minx);
    float sy = 1.0f / h2;
    float ty = (float)(0.25 - miny * sy);
    ROW(3, r30, r31, r32, r33)
    ROW(2, r20, r21, r22, r23)
    ROW(1, r10, r11, r12, r13)
    ROW(0, r00, r01, r02, r03)
    float *d = ov[idx].mat;
    d[0] = r00; d[1] = r01; d[2] = r02; d[3] = r03;
    d[4] = r10; d[5] = r11; d[6] = r12; d[7] = r13;
    d[8] = r20; d[9] = r21; d[10] = r22; d[11] = r23;
    d[12] = r30; d[13] = r31; d[14] = r32; d[15] = r33;
    return idx;
}
#pragma code_seg()




