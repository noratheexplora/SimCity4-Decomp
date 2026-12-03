//@@block 00553080
typedef unsigned int u32_00553080;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw_00553080 { T v; W_prmw_00553080() {} W_prmw_00553080(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00553080 &operator=(T x) { v = x; return *this; } };
struct V3_833b_00553080 { float x, y, z; };
struct Rect833b_00553080 { int x0, z0, x1, z1; };
struct IUnk833b_00553080 { V1 virtual void AddRef(); virtual void Release(); };
struct IOcc833b_00553080 : IUnk833b_00553080 {
    V16 V16 V16 V4 V1 virtual float GetHeight(float x, float z);   // slot 56
    V1 V1 virtual void GetCell(int *x, int *z);                     // slot 59
};
struct IRect833b_00553080 { V4 V4 V4 V1 V1 virtual void GetRect(Rect833b_00553080 *r); };   // slot 14
struct INet833b_00553080 { V4 V1 V1 virtual IRect833b_00553080 *Get(unsigned char x, int z, int f); };   // slot 6
struct IMgr833b_00553080 {
    V64 V16 V4 V4 V1 V1 V1 virtual float GetA();   // slot 91
    V1 virtual int GetB();                         // slot 93
    V1 virtual void PosToCell(float x, float z, int *cx, int *cz);   // slot 95
    V1 virtual void CellToPos(char cx, int cz, float *x, float *z);   // slot 97
};
struct PVec833b_00553080 { IOcc833b_00553080 **b, **e, **c; };
struct IFind833b_00553080 { V16 V4 V4 V1 virtual bool Find(PVec833b_00553080 *v, Rect833b_00553080 *r, int a, int b, u32_00553080 f); };   // slot 25
struct Rand833b_00553080 { W_prmw_00553080<int> pad; u32_00553080 Uniform(u32_00553080 n); };   // 0x00913A06
void __cdecl Free833b_00553080(void *p);   // 0x0090CF63
extern IMgr833b_00553080 *gMgr833b_00553080;   // 0x00B43CEC
extern INet833b_00553080 *gNet833b_00553080;   // 0x00B43D08
struct Base833b_00553080 { bool GetRandomCreationPoint(u32_00553080 t, V3_833b_00553080 *p, float a, float b, V3_833b_00553080 *o, u32_00553080 f, int g); };   // 0x00506DC0
inline bool Sp_00553080(u32_00553080 t) { return t == 0x4208 || t == 0x4217; }
inline float Lim_00553080(IMgr833b_00553080 *gm) { return gm->GetA() * ((float)gm->GetB()); }
struct Mgr833b_00553080 {
    V16 V4 V4 V4 V1 V1 virtual bool CanCreate_00553080(u32_00553080 t);   // slot 30
    char pad04[0x4c]; Rand833b_00553080 m50; char pad54[0xa7c - 0x54]; IFind833b_00553080 *ma7c;
    bool IsA_00553080(u32_00553080 t);   // 0x0054D210
    bool IsB_00553080(u32_00553080 t);   // 0x0054D230
    bool IsC_00553080(u32_00553080 t);   // 0x0054D1A0
    bool GetRandomCreationPoint(u32_00553080 t, V3_833b_00553080 *p, float rmin, float rmax, V3_833b_00553080 *o, u32_00553080 f, int g);
};
//<<
#pragma code_seg(".text$00553080")
bool Mgr833b_00553080::GetRandomCreationPoint(u32_00553080 type, V3_833b_00553080 *pos, float rmin, float rmax, V3_833b_00553080 *out, u32_00553080 flags, int g)
{
    int cz;
    if (!(flags & 0x22000))
    {
        Rect833b_00553080 *c_19;
        if (CanCreate_00553080(type))
        {
            bool ok = false;
            {
                u32_00553080 mask;
                if (Sp_00553080(type))
                    mask = 0x80;
                else if (IsA_00553080(type))
                    mask = 0x100;
                else if (IsB_00553080(type))
                    mask = 0x200;
                else
                    mask = IsC_00553080(type) ? 2 : 0xc49;
                {
                    int cx;
                    int cz_s1;
                    gMgr833b_00553080->PosToCell(pos->x, pos->z, &cx, &cz_s1);
                    {
                        Rect833b_00553080 r;
                        {
                            IRect833b_00553080 *p;
                            if (!(!gNet833b_00553080 || (p = gNet833b_00553080->Get(cx, cz_s1, 0)) == 0))
                            {
                                p->GetRect(&r);
                            }
                            else
                            {
                                r.x1 = cx;
                                r.x0 = cx;
                                r.z1 = cz_s1;
                                r.z0 = cz_s1;
                            }
                        }
                        float lim = Lim_00553080(gMgr833b_00553080);
                        rmax = rmax < rmin ? rmin : (rmax > lim ? lim : rmax);
                        {
                            PVec833b_00553080 v;
                            v.b = 0;
                            v.e = 0;
                            v.c = 0;
                            {
                                if (ma7c->Find(&v, &r, (int)(rmax * 0.0625f), (int)(rmin * 0.0625f), mask))
                                {
                                    {
                                        IOcc833b_00553080 *o = v.b[m50.Uniform(v.e - v.b)];
                                        if (o)
                                        {
                                            int ocx, ocz;
                                            o->GetCell(&ocx, &ocz);
                                            gMgr833b_00553080->CellToPos(ocx, ocz, &out->x, &out->z);
                                            out->y = o->GetHeight(out->x, out->z);
                                            ok = true;
                                        }
                                    }
                                    IOcc833b_00553080 **it = v.b;
                                    if (it != v.e)
                                    {
                                        do
                                        {
                                            (*it)->Release();
                                            it++;
                                        }
                                        while (it != v.e);
                                    }
                                    v.e = v.b;
                                }
                            }
                            if (v.b != 0)
                            {
                                Free833b_00553080(v.b);
                            }
                        }
                    }
                }
            }
            return ok;
        }
        return false;
    }
    return ((Base833b_00553080 *)(void *)this)->GetRandomCreationPoint(type, pos, rmin, rmax, out, flags, 0);
}
#pragma code_seg()
//>>
