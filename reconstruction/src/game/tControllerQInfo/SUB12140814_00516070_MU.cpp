//@@block 00516070
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec51_00516070 { float x, y, z; Vec51_00516070 &operator=(const Vec51_00516070 &o) { x = o.x; y = o.y; z = o.z; return *this; } Vec51_00516070() {} Vec51_00516070(const float &a, const float &b, const float &c) : x(a), y(b), z(c) {} };
struct Rect51_00516070 { int x0, z0, x1, z1; };
struct Rnd51_00516070 { int s[6]; Rnd51_00516070(int); unsigned RandomUint32Uniform(unsigned); };
struct Lot51_00516070 { V4 V4 V4 V1 V1 virtual void GetRect(Rect51_00516070 *); V4 V4 virtual int GetFacing(); };
struct LotMgr51_00516070 { V4 V4 V4 V1 V1 virtual Lot51_00516070 *GetLot(void *occ); };
struct Terr51_00516070 { V4 V4 V4 V1 V1 virtual int Cell(int, int); };
struct Sim51_00516070 { V16 V16 V1 virtual LotMgr51_00516070 *GetLotMgr(); V4 V1 V1 virtual Terr51_00516070 *GetT(); };
struct Occ51_00516070 { V4 V4 V1 V1 virtual void GetBoundingBox(Vec51_00516070 *, Vec51_00516070 *); };
extern Sim51_00516070 *DAT_00b43cec_00516070;
extern float DAT_00b227cc_00516070;
struct Q51_00516070 { char pad_u1[8]; Vec51_00516070 pos; float d14, d18, d1c; char done; void InitQueuePoint(Occ51_00516070 *occ); };
__forceinline int Fl51_00516070(float f)
{
    float t = (f - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    int j = i + 1;
    if (f == (float)j) i = j;
    return i;
}
__forceinline Vec51_00516070 operator-(const Vec51_00516070 &a, const Vec51_00516070 &b) { return Vec51_00516070(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline Vec51_00516070 operator+(const Vec51_00516070 &a, const Vec51_00516070 &b) { return Vec51_00516070(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline Vec51_00516070 operator*(const Vec51_00516070 &a, float s) { return Vec51_00516070(a.x * s, a.y * s, a.z * s); }
#pragma code_seg(".text$00516070")
void Q51_00516070::InitQueuePoint(Occ51_00516070 *occ)
{
    if (done)
    {
        return;
    }
    unsigned char dir = 1;
    Rnd51_00516070 rnd_00516070(-1);
    Vec51_00516070 lo(DAT_00b227cc_00516070, DAT_00b227cc_00516070, DAT_00b227cc_00516070);
    Vec51_00516070 hi_00516070(DAT_00b227cc_00516070, DAT_00b227cc_00516070, DAT_00b227cc_00516070);
    Lot51_00516070 *lot = DAT_00b43cec_00516070->GetLotMgr()->GetLot(occ);
    Vec51_00516070 mn, mx;
    long i;
    if (!(!lot))
    {
        Rect51_00516070 r;
        lot->GetRect(&r);
        mn.x = (float)(r.x0 << 4);
        mn.z = (float)(r.z0 << 4);
        mx.x = (float)((r.x1 + 1) << 4);
        mx.z = (float)((r.z1 + 1) << 4);
        switch (lot->GetFacing())
        {
            case 0:
            dir = 1;
            break;
            case 1:
            dir = 2;
            break;
            case 2:
            dir = 3;
            break;
            case 3:
            dir = 0;
            break;
            default:
            break;
        }
    }
    else
    {
        occ->GetBoundingBox(&mn, &mx);
        dir = (unsigned char)rnd_00516070.RandomUint32Uniform(4);
    }
    for (i = 0; i < 4;)
    {
        if (done)
        {
            return;
        }
        int d = dir;
        float v;
        switch (d)
        {
            case 0:
            v = mn.x - 1.0f;
            lo.z = mx.z;
            hi_00516070.z = mn.z;
            lo.x = v;
            hi_00516070.x = v;
            d14 = 0.0f;
            d1c = -1.0f;
            goto common;
            case 1:
            v = mn.z - 1.0f;
            lo.x = mn.x;
            hi_00516070.x = mx.x;
            lo.z = v;
            hi_00516070.z = v;
            d14 = 1.0f;
            d1c = 0.0f;
            goto common;
            case 2:
            v = mx.x + 1.0f;
            lo.z = mn.z;
            hi_00516070.z = mx.z;
            lo.x = v;
            hi_00516070.x = v;
            d14 = 0.0f;
            d1c = 1.0f;
            goto common;
            case 3:
            v = mx.z + 1.0f;
            lo.x = mx.x;
            hi_00516070.x = mn.x;
            lo.z = v;
            hi_00516070.z = v;
            d14 = -1.0f;
            d1c = 0.0f;
            common:
            lo.y = 0.0f;
            hi_00516070.y = 0.0f;
            d18 = 0.0f;
        }
        pos = (hi_00516070 - lo) * 0.5f + lo;
        int cellX = Fl51_00516070(pos.x * 0.0625f);
        int cellZ = Fl51_00516070(pos.z * 0.0625f);
        if (DAT_00b43cec_00516070->GetT()->Cell(cellX, cellZ))
        {
            done = 1;
        }
        else
        {
            dir = (unsigned char)((d + 1) % 4);
            ++i;
        }
    }
}
#pragma code_seg()















// submitted: noratheexplora
