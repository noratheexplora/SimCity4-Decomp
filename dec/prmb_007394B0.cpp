// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTEOverlayManager_VT {        // vtable 00ab39b8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
// ---- end generated types ----
//@@block 007394B0
#include <math.h>
#pragma intrinsic(sqrt)
extern const float DAT_00b0d4d8;
extern const float DAT_00b0d4d4;
extern const float DAT_00b0d4d0;
struct F10R { int x0, z0, x1, z1; };
struct F10Ids { int pad; int id[8]; };
struct F10Sub { char Do(void *p, F10R *r); };
struct F10Elem { char p0[0xc]; F10Sub sub; char p0d[0xb4 - 0xd]; };
void F10_ClampRect(float *r, int *out);
__forceinline int F10Floor(float x)
{
    float t = (x - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    if (x == (float)(i + 1))
        i = i + 1;
    return i;
}
__forceinline int F10Ceil(float x)
{
    float t = (0.5f + x) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    if (x == (float)(i - 1))
        i = i - 1;
    return i;
}
__forceinline const float &F10Min(const float &a, const float &b) { return (b < a) ? b : a; }
__forceinline const int &F10MinI(const int &a, const int &b) { return (b < a) ? b : a; }
__forceinline const int &F10MaxI(const int &a, const int &b) { return (a < b) ? b : a; }
struct F10Mgr {
    char p0[0x77];
    int f78;                             // 78
    char p7c[0x98 - 0x7c];
    F10Elem *arr;                        // 98
    void UpdateStaticOverlayRect(int id, F10R *r);
    void Update(F10Ids *ids, float *r, char flag);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$007394B0")
void F10Mgr::Update(F10Ids *ids, float *r, char flag)
{
    float W = r[2] - r[0];
    float H = r[3] - r[1];
    float cx = (r[0] + r[2]) * 0.5f;
    float cz = (r[1] + r[3]) * 0.5f;
    float hw = 0.5 * W;
    float ro2 = hw * hw;
    const float c_238 = DAT_00b0d4d8;
    float hi = (1.0f - c_238) * W * 0.5;
    float ri2 = hi * hi;
    int ir[4];
    F10_ClampRect(r, ir);
    int v1 = F10Ceil((DAT_00b0d4d4 * H * 0.5)) + ir[1];
    int v2 = F10Ceil((DAT_00b0d4d0 * H * 0.5)) + ir[1];
    int v3 = ir[3] - F10Ceil((DAT_00b0d4d0 * H * 0.5));
    int v4 = ir[3] - F10Ceil((DAT_00b0d4d4 * H * 0.5));
    float dz;
    dz = cz - (float)v1;
    float o1 = (float)sqrt(ro2 - F10Min(ro2, dz * dz));
    float i1 = (float)sqrt(ri2 - F10Min(ri2, dz * dz));
    dz = cz - (float)v2;
    float o2 = (float)sqrt(ro2 - F10Min(ro2, dz * dz));
    float i2 = (float)sqrt(ri2 - F10Min(ri2, dz * dz));
    dz = cz - (float)v3;
    float o3 = (float)sqrt(ro2 - F10Min(ro2, dz * dz));
    float i3 = (float)sqrt(ri2 - F10Min(ri2, dz * dz));
    dz = cz - (float)v4;
    float o4 = (float)sqrt(ro2 - F10Min(ro2, dz * dz));
    float i4 = (float)sqrt(ri2 - F10Min(ri2, dz * dz));
    int xa0 = F10Floor(cx - o1);
    int xa1 = F10Ceil(cx - i1);
    int xa2 = F10Floor(i1 + cx);
    int xa3 = F10Ceil(o1 + cx);
    int xb0 = F10Floor(cx - o2);
    int xb1 = F10Ceil(cx - i2);
    int xb2 = F10Floor(i2 + cx);
    int xb3 = F10Ceil(o2 + cx);
    int xc0 = F10Floor(cx - o3);
    int xc1 = F10Ceil(cx - i3);
    int xc2 = F10Floor(i3 + cx);
    int xc3 = F10Ceil(o3 + cx);
    int xd0 = F10Floor(cx - o4);
    int xd1 = F10Ceil(cx - i4);
    int xd2 = F10Floor(i4 + cx);
    int xd3 = F10Ceil(o4 + cx);
    F10R ra, rb, rc, rd, re, rf, rg, rh;
    ra.x0 = xa0;
    ra.x1 = xa3;
    ra.z1 = v1;
    ra.z0 = ir[1];
    rb.x0 = xd0;
    rb.z0 = v4;
    rb.x1 = xd3;
    rb.z1 = ir[3];
    rc.x1 = F10MaxI(xb1, xc1);
    rc.x0 = ir[0];
    rc.z1 = v3;
    rc.z0 = v2;
    rd.x0 = F10MinI(xb2, xc2);
    rd.z0 = v2;
    rd.x1 = ir[2];
    re.x1 = xa1;
    rd.z1 = v3;
    if (rc.x1 > rd.x0)
    {
        rc.x1 = rd.x0;
    }
    re.x0 = xb0;
    re.z1 = v2;
    rf.x0 = xc0;
    re.z0 = v1;
    rf.z1 = v4;
    rf.z0 = v3;
    rf.x1 = xd1;
    rg.x1 = xb3;
    *W_addr(rg.z0) = v1;
    rg.x0 = xa2;
    rh.x0 = xd2;
    rh.x1 = xc3;
    rh.z1 = v4;
    rh.z0 = v3;
    rg.z1 = v2;
    if (flag)
    {
        UpdateStaticOverlayRect(ids->id[0], &ra);
        UpdateStaticOverlayRect(ids->id[1], &rb);
        UpdateStaticOverlayRect(ids->id[2], &rc);
        UpdateStaticOverlayRect(ids->id[3], &rd);
        UpdateStaticOverlayRect(ids->id[5], &rf);
        UpdateStaticOverlayRect(ids->id[4], &re);
        UpdateStaticOverlayRect(ids->id[6], &rg);
        UpdateStaticOverlayRect(ids->id[7], &rh);
    }
    else
    {
        F10Elem * c_310 = arr;
        c_310[ids->id[0]].sub.Do(&f78, &ra);
        arr[ids->id[1]].sub.Do(&f78, &rb);
        arr[ids->id[2]].sub.Do(&f78, &rc);
        arr = arr;
        arr[ids->id[3]].sub.Do(&f78, &rd);
        arr[ids->id[4]].sub.Do(&f78, &re);
        F10Elem * c_12 = arr;
        c_12[ids->id[5]].sub.Do(&f78, &rf);
        arr[ids->id[6]].sub.Do(&f78, &rg);
        arr[ids->id[7]].sub.Do(&f78, &rh);
    }
}
#pragma code_seg()
