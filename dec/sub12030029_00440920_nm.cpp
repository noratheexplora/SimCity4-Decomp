//@@block 00440920
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct O_440 { V1 virtual void AddRef(); virtual void Release(); V16 V16 V4 V4 V4 V1 virtual int F48(); };
struct LM_440 { V4 V1 V1 virtual O_440* Get(int, int, int); };
struct SI_440 {
    int a[4]; int x0, y0, x1, y1; bool f; int p[2]; int z;
    __forceinline SI_440() { x0 = (int)0x80000000; y0 = (int)0x80000000; x1 = 0x7fffffff; y1 = 0x7fffffff; f = 1; z = 0; Reset(0, 0); }
    void Reset(int, int);
    __forceinline void Set(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; if (x1 < x0) x1 = x0; if (y1 < y0) y1 = y0; }
    bool GetNext(int*, int*);
};
struct Rc_440 { int x0, y0, x1, y1; };
struct TT_440 { int FindNearestBuilding(const Rc_440&); };
extern LM_440* g_440_b43d08;
#pragma code_seg(".text$00440920")
int TT_440::FindNearestBuilding(const Rc_440& r)
{
    int x0 = r.x0, y0 = r.y0, x1 = r.x1, y1 = r.y1;
    SI_440 si;
    si.x0 = x0; si.y0 = y0; si.x1 = x1; si.y1 = y1;
    if (x1 < x0) si.x1 = x0;
    if (y1 < y0) si.y1 = y0;
    si.Reset((x0 + x1) / 2, (y0 + y1) / 2);
    int x, z;
    while (si.GetNext(&x, &z))
    {
        O_440* o = g_440_b43d08->Get(x, z, 0);
        if (o)
        {
            o->AddRef();
            int b = o->F48();
            o->Release();
            if (b)
            {
                return b;
            }
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: wave10-d; model claude-opus-5-5
// fixes-bug: best draft stores si.x1=x1 after the first Reset instead of before the clamp (overwrites the clamp); original stores all four fields then clamps
// improves: 00440920
