//@@block 0055F7B0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_0055F7B0 { T v; W_prmw_0055F7B0() {} W_prmw_0055F7B0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0055F7B0 &operator=(T x) { v = x; return *this; } };
struct cSC4Vehicle_00a9d380_VT_0055F7B0 {        // vtable 00a9d380, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_0055F7B0(int, int);   // +0x0
    virtual int slot1_0055F7B0();   // +0x4
    virtual int slot2_0055F7B0();   // +0x8
    virtual int HasProperty_0055F7B0(int);   // +0xc
    virtual int GetPropertyList_0055F7B0(int);   // +0x10
    virtual int GetProperty_0055F7B0(int, int, int);   // +0x14
    virtual int GetProperty_6_0055F7B0(int, int, int);   // +0x18
    virtual int GetProperty_7_0055F7B0(int, int);   // +0x1c
    virtual int GetProperty_8_0055F7B0(int, int);   // +0x20
    virtual int GetProperty_9_0055F7B0(int);   // +0x24
    virtual int AddProperty_0055F7B0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_0055F7B0(int, int, int);   // +0x2c
    virtual int AddProperty_12_0055F7B0(int, int, int);   // +0x30
    virtual int AddProperty_13_0055F7B0(int, int, int);   // +0x34
    virtual int AddProperty_14_0055F7B0(int, int, int);   // +0x38
    virtual int AddProperty_15_0055F7B0(int, int);   // +0x3c
    virtual int CopyAddProperty_0055F7B0(int, int);   // +0x40
    virtual int RemoveProperty_0055F7B0(int, int);   // +0x44
    virtual int RemoveAllProperties_0055F7B0(int);   // +0x48
    virtual int EnumProperties_0055F7B0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_0055F7B0(int, int);   // +0x50
    virtual int CompactProperties_0055F7B0();   // +0x54
    virtual int slot22_0055F7B0(int);   // +0x58
    virtual int slot23_0055F7B0(int);   // +0x5c
    virtual int slot24_0055F7B0(int);   // +0x60
};
struct cSC4Vehicle_00a9d3e4_VT_0055F7B0 {        // vtable 00a9d3e4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0055F7B0(int, int);   // +0x0
    virtual int slot1_0055F7B0();   // +0x4
    virtual int slot2_0055F7B0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
extern const float DAT_00b0a0b4_0055F7B0;
extern const float DAT_00b0a0b8_0055F7B0;
extern const float DAT_00a8825c_0055F7B0;
extern const float DAT_00a9d170_0055F7B0;
extern const float DAT_00a81054_0055F7B0;
#include <math.h>
int __cdecl G232Ftol_009EEF04_0055F7B0(float v);
struct G232V_0055F7B0_0055F7B0 { float x, y, z; };
struct G232Q_0055F7B0_0055F7B0 { char pad[0x47]; float f48; };
struct G232P_0055F7B0_0055F7B0 { char pad0[0x28]; W_prmw_0055F7B0<float> f28; float f2c; char pad1[0x60 - 0x30]; unsigned f60; };
struct G232L_0055F7B0_0055F7B0 { W_prmw_0055F7B0<float> a; float b; int c; int d; float M_004FA960(); };
struct G232_0055F7B0_0055F7B0 {
    char pad0[0x58];
    float f58, f5c, f60;
    char pad1[0x1a0 - 0x64];
    G232L_0055F7B0_0055F7B0 l;
    unsigned char M_0055F3F0_0055F7B0(G232P_0055F7B0_0055F7B0 *p, G232Q_0055F7B0_0055F7B0 *q);
    void F(G232V_0055F7B0_0055F7B0 v3, float t, G232P_0055F7B0_0055F7B0 *p, G232Q_0055F7B0_0055F7B0 *q);
};
#pragma code_seg(".text$0055F7B0")
void G232_0055F7B0_0055F7B0::F(G232V_0055F7B0_0055F7B0 v3, float t, G232P_0055F7B0_0055F7B0 *p, G232Q_0055F7B0_0055F7B0 *q)
{
    float v;
    t = t / q->f48;
    float len = (float)sqrt(v3.x * v3.x + v3.y * v3.y + v3.z * v3.z);
    if (len > 0.01f || t > 2.0f)
    {
        p->f60 = (unsigned)(t < 5.0f ? (len - 0.01f) * 2000.0f + p->f60 : t * ((len - 0.01f) * 2000.0f) + p->f60);
    }
    M_0055F3F0_0055F7B0(p, q);
    G232L_0055F7B0_0055F7B0 *pl;
    pl = &l;
    {
        float r = pl->M_004FA960();
        const float c_123 = 0.0f;
        t = (v3.x * f58 + v3.y * f5c + v3.z * f60) * t + r;
        if (t < c_123)
        {
            t = 0.0f;
        }
        if (t > r)
        {
            t = r;
        }
    }
    if (t != pl->b)
    {
        {
            G232L_0055F7B0_0055F7B0 * c_178 = pl;
            c_178->a = c_178->M_004FA960();
        }
        pl->b = t;
        pl->c = 0;
        pl->d = 0;
    }
    p->f2c = t;
    if (!(t != 0.0f))
    {
        p->f28 = 0;
    }
}
#pragma code_seg()
