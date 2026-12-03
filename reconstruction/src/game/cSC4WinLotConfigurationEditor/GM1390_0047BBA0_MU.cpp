//@@block 0047BBA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double tan(double);
#pragma intrinsic(tan)
struct Rect7B_0047BBA0 { int x0, y0, x1, y1; };
struct CellMap7B_0047BBA0 { void* vt; unsigned n; int a, b; char** data; void Ctor(int, int, const bool*); };
struct Rg7B_0047BBA0 {
    Rect7B_0047BBA0 r; CellMap7B_0047BBA0 map;
    Rg7B_0047BBA0(const Rect7B_0047BBA0& rc, bool v) : r(rc) { map.Ctor(rc.x1 - rc.x0 + 1, rc.y1 - rc.y0 + 1, &v); }
};
struct Flt7B_0047BBA0 { V1 virtual void AddRef(); virtual void Release(); };
struct FBase7B_0047BBA0 { void Ctor(); };
struct Lot7B_0047BBA0 { V4 V1 V1 virtual void vf6(int, Rect7B_0047BBA0*, int, int, int, int, int, int, int, int, int); };
struct Occ7B_0047BBA0 { V4 V4 V1 V1 V1 virtual void vf11(Rect7B_0047BBA0*, int, int, int, int, int, int, int, int, int); };
struct Ter7B_0047BBA0 {
    V4 V4 V4 V1 V1 virtual float Height(int, int);
    V4 V4 V4 V1 V1 virtual float Base();
    V16 V4 V1 virtual void Set(int, int, float);
    V16 virtual void Flatten(int, int, Rect7B_0047BBA0*, int);
};
extern Lot7B_0047BBA0* g_b43d00_0047BBA0;
extern Occ7B_0047BBA0* g_b43d14_0047BBA0;
extern Ter7B_0047BBA0* g_b43cf4_0047BBA0;
extern char g_a8d424_0047BBA0[];
extern char g_a8d40c_0047BBA0[];
extern char g_a86364_0047BBA0[];
void* __cdecl New7B_0047BBA0(unsigned);
void __cdecl Del7B_0047BBA0(void*);
struct cSC4WinLotConfigurationEditor_0047BBA0 { char p0[0x1e0]; unsigned m1e0; void Prepare3DView(); };
#pragma code_seg(".text$0047BBA0")
void cSC4WinLotConfigurationEditor_0047BBA0::Prepare3DView()
{
    Lot7B_0047BBA0* lot = g_b43d00_0047BBA0;
    Occ7B_0047BBA0* occm = g_b43d14_0047BBA0;
    Ter7B_0047BBA0* t = g_b43cf4_0047BBA0;
    Rect7B_0047BBA0 rc;
    rc.x0 = 0;
    rc.y0 = 0;
    rc.x1 = 26;
    rc.y1 = 26;
    Rg7B_0047BBA0 rg_0047BBA0(rc, true);
    Rect7B_0047BBA0& r = rg_0047BBA0.r;
    CellMap7B_0047BBA0& map = rg_0047BBA0.map;
    void* m = New7B_0047BBA0(0xc);
    Flt7B_0047BBA0* f;
    if (m)
    {
        ((FBase7B_0047BBA0*)m)->Ctor();
        ((int*)m)[0] = (int)g_a8d424_0047BBA0;
        ((int*)m)[1] = (int)g_a8d40c_0047BBA0;
        f = (Flt7B_0047BBA0*)m;
    }
    else
    {
        f = 0;
    }
    f->AddRef();
    lot->vf6(1, &r, 0, 0x2000, 0, 0, 0, 0, 0, 0, 0);
    f->Release();
    occm->vf11(&r, 0xf, 1, 1, 0, 1, 0, 0, 0, 0);
    float mx = t->Base();
    int x, z;
    for (x = 0; x <= 27; x++)
    {
        for (z = 0; z <= 27; z++)
        {
            float h = t->Height(x, z);
            if (mx < h)
            {
                mx = h;
            }
        }
    }
    mx += 16.0f;
    if (m1e0 == 0)
    {
        for (x = 0; x < 26; x++)
        {
            for (z = 0; z < 26; z++)
            {
                t->Set(x, z, mx);
            }
        }
        Rect7B_0047BBA0 r2;
        r2.x0 = 0;
        r2.y0 = 0;
        r2.x1 = 26;
        r2.y1 = 26;
        t->Flatten(1, 1, &r2, 0);
    }
    else
    {
        double a_6 = (float)m1e0 * 0.017453292f;
        float tn = (float)tan(a_6) * 400.0f;
        float lim = mx - tn;
        if (lim < t->Base())
        {
            mx = (t->Base() + 16.0f) + tn;
        }
        tn = tn * 0.04f;
        for (x = 0; x < 26; x++)
        {
            for (z = 0; z < 26; z++)
            {
                t->Set(x, z, mx);
            }
            mx -= tn;
        }
        Rect7B_0047BBA0 r3;
        r3.x0 = 0;
        r3.y0 = 0;
        r3.x1 = 26;
        r3.y1 = 26;
        t->Flatten(1, 1, &r3, 0);
    }
    map.vt = g_a86364_0047BBA0;
    if (map.data)
    {
        for (unsigned i = 0; i < map.n; i++)
        {
            Del7B_0047BBA0(map.data[i]);
        }
        Del7B_0047BBA0(map.data);
    }
}
#pragma code_seg()





