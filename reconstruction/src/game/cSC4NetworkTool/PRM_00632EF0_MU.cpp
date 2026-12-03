//@@block 00632EF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
template <class T> struct W_prmw_00632EF0 { T v; W_prmw_00632EF0() {} W_prmw_00632EF0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00632EF0 &operator=(T x) { v = x; return *this; } };
struct Unk_00632EF0 { virtual char QI_00632EF0(unsigned, void *); virtual int AddRef(); virtual int Release(); };
struct CI_00632EF0 {
    int x, z; unsigned type; Unk_00632EF0 *obj; char b10; char p11[3]; W_prmw_00632EF0<int> m14; char p18[0x51 - 0x18];
    char b51, b52, b53, b54, b55, b56, b57; float h[4]; float lh[4][2]; char p88[0x20]; long idx[4]; int last;
    CI_00632EF0(); ~CI_00632EF0() { if (obj) obj->Release(); } CI_00632EF0 &operator=(const CI_00632EF0 &o); };
struct NWC_00632EF0 { char p[0x28]; CI_00632EF0 *GetCell(int key); CI_00632EF0 *CreateCell(int key); };
struct H44_00632EF0 { V4 V4 V4 virtual float Height(int idx); };
struct NTP_00632EF0 { float f; char pad[0x110]; };
extern NTP_00632EF0 DAT_00b4534c_00632EF0[]; extern unsigned DAT_00aa8980_00632EF0[];
struct NT_00632EF0 { char p0[0x1c]; NWC_00632EF0 cache; H44_00632EF0 *m44; char p48[0x248 - 0x48]; int w; CI_00632EF0 *Placeholder(int x, int z, int type); };
#pragma code_seg(".text$00632EF0")
CI_00632EF0 *NT_00632EF0::Placeholder(int x, int z, int type)
{
    int key = (z << 16) + x;
    CI_00632EF0 *r = cache.GetCell(key);
    if (r)
    {
        return r;
    }
    CI_00632EF0 info;
    info.type = DAT_00aa8980_00632EF0[type];
    info.z = z;
    info.idx[0] = w * z + x;
    info.idx[1] = w + info.idx[0];
    info.x = x;
    info.b10 = 1;
    info.m14 = 0;
    info.b51 = 0;
    info.b52 = 0;
    info.b53 = 0;
    info.b54 = 0;
    info.b55 = 0;
    info.b56 = 0;
    info.b57 = 0;
    info.last = -1;
    info.idx[2] = info.idx[1] + 1;
    info.idx[3] = info.idx[0] + 1;
    for (int i = 0; i < 4; i++)
    {
        info.h[i] = m44->Height(info.idx[i]);
        info.lh[i][0] = info.h[i] - DAT_00b4534c_00632EF0[type].f;
        info.lh[i][1] = info.h[i] + DAT_00b4534c_00632EF0[type].f;
    }
    r = cache.CreateCell(key);
    *r = info;
    return r;
}
#pragma code_seg()
