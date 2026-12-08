// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlCityScroll_VT_004B7EF0 {        // vtable 00a90040, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004B7EF0();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004B7EF0(int);   // +0x24
    virtual int SetWindow_004B7EF0(int);   // +0x28
    virtual int operator_new_004B7EF0();   // +0x2c
    virtual int operator_new_12_004B7EF0();   // +0x30
    virtual int CanHandleOccupant_004B7EF0(int);   // +0x34
    virtual int DoWinProcMessage_004B7EF0(int, int);   // +0x38
    virtual int DoWinProcMessage_15_004B7EF0(int, int);   // +0x3c
    virtual int CreateMaterialVariant_004B7EF0(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_17_004B7EF0(int, int, int);   // +0x44
    virtual int CreateMaterialVariant_18_004B7EF0(int, int, int);   // +0x48
    virtual int OnMouseUpR_004B7EF0(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick_004B7EF0(int, int, int, int);   // +0x54
    virtual int OnMouseExit_004B7EF0();   // +0x58
    virtual int slot23_004B7EF0();   // +0x5c
    virtual int slot24_004B7EF0();   // +0x60
    virtual int AmCapturing_004B7EF0();   // +0x64
    virtual int slot26_004B7EF0(int);   // +0x68
    virtual int EndInput_004B7EF0();   // +0x6c
    virtual int PlayResultSound_004B7EF0(int);   // +0x70
    virtual int FinalRelease_004B7EF0();   // +0x74
};
// ---- end generated types ----
//@@block 004B7EF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics_004B7EF0(int);
extern "C" __declspec(dllimport) short __stdcall GetAsyncKeyState_004B7EF0(int);
extern "C" int __cdecl abs(int);
extern "C" double __stdcall sqrt(double);
extern "C" double __cdecl atan(double);
#pragma intrinsic(abs, sqrt, atan)
__forceinline const float& G1002h_Min_004B7EF0(const float& a, const float& b) { return b < a ? b : a; }
__forceinline float G_sqrtf_004B7EF0(float x) { return (float)sqrt((double)x); }
template <class T> struct W_prmw_004B7EF0 { T v; W_prmw_004B7EF0() {} W_prmw_004B7EF0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004B7EF0 &operator=(T x) { v = x; return *this; } };
struct G1002h_Cam_004B7EF0 { V16 V16 V1 virtual void Scroll(bool, float, float); };
struct G1002h_Ctl_004B7EF0 {
    V4 V4 virtual void SetCursor(unsigned);
    V4 V4 V1 V1 virtual bool Base(int, int, unsigned);
    char p0[0x10 - 4]; W_prmw_004B7EF0<long> cursor; char p1[8]; G1002h_Cam_004B7EF0* cam; char p2[8];
    int cx, cz; float sx, sz; W_prmw_004B7EF0<unsigned char> moved; char p3[6]; unsigned lo, hi;
    unsigned char OnMouseMove(int x, int z, unsigned keys);
};
#pragma code_seg(".text$004B7EF0")
unsigned char G1002h_Ctl_004B7EF0::OnMouseMove(int x, int z, unsigned keys)
{
    long dz;
    G1002h_Cam_004B7EF0 *c_322;
    G1002h_Cam_004B7EF0 *c_262;
    G1002h_Cam_004B7EF0 *c_290;
    double a_214;
    bool bz;
    bool bx2;
    double a_273;
    int a_140 = GetSystemMetrics_004B7EF0(0x17) ? 1 : 2;
    double a_228;
    unsigned adx;
    bool bx;
    float ang;
    bool active;
    if (GetAsyncKeyState_004B7EF0(a_140) == 0)
    {
        return Base(x, z, keys);
    }
    {
        long dx = -((cx - x) / 2);
        {
            dz = -((cz - z) / 2);
            {
                bool bz2;
                adx = abs(dx);
                bx = adx > hi;
                keys = (unsigned)(abs(dz));
                {
                    bz = keys > hi;
                    bx2 = adx > lo;
                    bz2 = keys > lo;
                    if (bx)
                    {
                        sx = dx > 0 ? (float)hi : -(float)hi;
                    }
                    if (bz)
                    {
                        sz = 0 < dz ? (float)hi : -(float)hi;
                    }
                    if (((((bx2)))) && (((bx == 0))))
                    {
                        sx = (float)dx;
                    }
                    if (((((bz2)))) && (0 == bz))
                    {
                        sz = (float)dz;
                    }
                    if ((bx == 0))
                    {
                        if (((((((!bx2)))))))
                        {
                            sx = 0.0f;
                        }
                    }
                    if ((0 == bz))
                    {
                        if (!(bz2 != 0))
                        {
                            sz = 0.0;
                        }
                    }
                    x = (int)((int)lo);
                    if (bx != 0 || bx2 || bz != 0 || bz2)
                    {
                        if (dz >= x)
                        {
                            if (dx >= x)
                            {
                                z = 0x22a676a0;
                            }
                            else
                            {
                                if (dx <= -x)
                                {
                                    z = 0xa2a67698;
                                }
                                else
                                {
                                    z = 0x62a6769b;
                                }
                            }
                        }
                        else
                        {
                            if (dz <= -x) { if (dx >= x) z = 0x82a676a8; else if (dx <= -x) z = 0x02a67691; else z = 0x62a67606; }
   else { if (dx >= x) z = 0xc2a676a4; else if (dx <= -x) z = 0x62a67694; else z = 0xc2a676ac; }
                        }
                    }
                    else
                    {
                        z = 0xc2a676ac;
                        if (z == cursor == 0)
                        {
                            SetCursor(z);
                        }
                    }
                }
            }
            if (((((moved == 0)))))
            {
                if (((0xc2a676ac != z)))
                {
                    moved = 1;
                }
            }
            if (cursor != z)
            {
                SetCursor(z);
            }
            {
                active = false; float one = 1.0f; float fdx = (float)dx;
                {
                    
                    {
                         a_214 = (float)(dz * dz) + fdx * fdx;
 float len = (float)sqrt(a_214); float spd = len / (float)(hi - lo);
                                                float spd_ip8 = G1002h_Min_004B7EF0(spd, one);
                        ang = 0.0f;
                        if (0xc2a676ac == z == 0)
                        {
                            if (dx > 0)
                            {
                                if (dz < 0) ang = (float)atan(dz / fdx); else if (dz > 0) ang = (float)atan(dz / fdx); else ang = 0.0f;
                            }
                            else
                            {
                                if (0 > dx)
                                {
                                    if (dz < 0) ang = (float)atan(dz / fdx) + 3.1415927f; else if (dz > 0)
                                    {
                                        ang = (float)atan(dz / fdx) + 3.1415927f;
                                    }
                                    else
                                    {
                                        ang = 3.1415927f;
                                    }
                                }
                                else
                                {
                                    if (dz < 0)
                                    {
                                        ang = 4.712389f;
                                    }
                                    else
                                    {
                                        ang = 1.5707964;
                                    }
                                }
                            }
                            active = true;
                        }
                        cam->Scroll(active, ang, spd_ip8);
                    }
                }
            }
        }
    }
    return false;
}
#pragma code_seg()

// submitted: dv5-a; model claude-fable-5-2
