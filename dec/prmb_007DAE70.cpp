// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LightingManager_00abb51c_VT {        // vtable 00abb51c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4LightingManager_00abb530_VT {        // vtable 00abb530, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetTimeOfDay();   // +0x14
    virtual int SetTimeOfDay(int);   // +0x18
    virtual int SetLightingTint(int, int);   // +0x1c
    virtual int ResetLightingTint();   // +0x20
    virtual int IsNight();   // +0x24
    virtual int GetGlobalLight(int);   // +0x28
    virtual int GetModelLight(int, int);   // +0x2c
    virtual int GetTerrainLighting(int, int, int, int);   // +0x30
    virtual int GetShadowDirection(int);   // +0x34
    virtual int GetShadowParams(int, int, int);   // +0x38
    virtual int GetShadowStrengthFromLocation(int);   // +0x3c
    virtual int GetDecalShadowParams(int, int, int, int, int, int, int);   // +0x40
    virtual int CalcShadowProjection(int, int, int, int, int);   // +0x44
    virtual int CalcShadowTerrainRect(int, int, int, int);   // +0x48
    virtual int GetColor(int, int, int, int, int);   // +0x4c
    virtual int GetColor_20(int, int, int, int);   // +0x50
    virtual int GetColor_21(int, int, int);   // +0x54
    virtual int GetColor_22(int, int, int);   // +0x58
    virtual int GetColor_23(int, int);   // +0x5c
    virtual int GetColor_24(int);   // +0x60
    virtual int GetTerrainColor(int, int, int, int, int);   // +0x64
    virtual int GetTerrainColorFloor(int, int, int, int, int);   // +0x68
    virtual int GetVertexColors(int, int, int, int, int, int);   // +0x6c
    virtual int GetTerrainVertexColors(int, int, int, int, int, int, int);   // +0x70
    virtual int slot29(int);   // +0x74
};
// ---- end generated types ----
//@@block 007DAE70
#define FL(o) (*(float*)((char*)this + (o)))
#define IN(o) (*(int*)((char*)this + (o)))
struct FV_7DAE {
    float* b; float* e; float* c;
    FV_7DAE() { b = 0; e = 0; c = 0; }
    ~FV_7DAE();
    long resize(unsigned n, const float& v);
};
struct C_7DAE { void FindHillShadows(); };
#pragma code_seg(".text$007DAE70")
struct R4_7DAE
{
    int d;
    int c;
    int a;
    int b;
}



;
void C_7DAE::FindHillShadows()
{
    float ly = FL(0xdc);
    int last;
    float lx = FL(0xd8);
    float lz = FL(0xe0);
    float *c_36;
    if (!(lx < 0.0f))
    {
        unsigned cols = (int)FL(0x138);
        unsigned rows = (int)FL(0x134);
        R4_7DAE rc;
        rc.a = -1; rc.b = -1; rc.c = 0; rc.d = 0;
        static FV_7DAE s;
        float zero = 0.0f;
        s.resize(cols, zero);
        {
            c_36 = s.b;
            float* c_58 = s.e;
            for (float* p = c_36; p != c_58; ++p)
            {
                *p = 0.0f;
            }
        }
        float slope = -1.0f / lx * lz;
        float step = FL(0x144) / lx * ly * 0.7f;
        if (slope > 1.0f || slope < -1.0f == 0)
        {
            int off = 0;
            for (unsigned row = 0; row < rows; ++row)
            {
                float* h = (float*)((char*)IN(0x18c) + off);
                float* sh = (float*)((char*)IN(0x198) + off);
                int first = -1;
                last = 0;
                int i;
                for (i = 0; i < (unsigned)cols; ++i)
                {
                    if (s.b[i] < h[i])
                    {
                        s.b[i] = h[i];
                    }
                    if (sh[i] != s.b[i])
                    {
                        sh[i] = s.b[i];
                        if (first < 0)
                        {
                            first = i;
                        }
                        last = i;
                    }
                    s.b[i] = step + s.b[i];
                }
                if (first >= 0)
                {
                    rc.d = row;
                    if (rc.b < 0)
                    {
                        rc.b = row;
                        rc.a = first;
                        rc.c = last;
                    }
                    else
                    {
                        if (first < rc.a)
                        {
                            rc.a = first;
                        }
                        if (last > rc.c)
                        {
                            rc.c = last;
                        }
                    }
                }
                if (slope > 0.0f)
                {
                    for (unsigned j = 0; j < (unsigned)(cols - 1); ++j)
                    {
                        float a = s.b[j];
                        s.b[j] = (s.b[j + 1] - a) * slope + a;
                    }
                }
                else
                {
                    for (int j = cols - 1; j > 0; --j)
                    {
                        float a = s.b[j];
                        s.b[j] = a - (s.b[j - 1] - a) * slope;
                    }
                }
                off += cols * 4;
            }
            *(R4_7DAE*)((char*)this + 0x1b8) = rc;
        }
    }
}
#pragma code_seg()
