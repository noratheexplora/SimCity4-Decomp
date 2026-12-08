//@@block 0074FEA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint; typedef unsigned char uchar;
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
struct IBase { V1 virtual void AddRef(); };
struct ICity { V1 virtual void AddRef(); V16 V16 V16 V4 V4 V1
    virtual IBase* g59(); V4 V4 V1 V1 virtual IBase* g70(); V4 V4 V4 V1 V1 virtual IBase* g85(); V1 virtual int g87(); V4 V1
    virtual uint g93(); virtual uint g94(); };
struct I20 { V1 virtual void AddRef(); V16 V1 virtual void reg(void*, int, void*, int); };
struct I24 { V1 virtual void AddRef(); V1 virtual void f3(); };
struct IMsg { V4 V1 virtual void add(void*, uint); };
struct ICmd { V4 V1 V1 virtual void add(uint, const char*, int); };
struct Srv { ICmd* p; void FUN_00562dd0(); };
struct IFw { V4 V1 virtual void get(uint, uint, void*); };
extern int DAT_00b4bc60;
struct V3c { int x, y, z; V3c() : x(DAT_00b4bc60), y(DAT_00b4bc60), z(DAT_00b4bc60) {} };
void* FUN_005e55e0(int);
struct Cell { int a; V3c p; char pad[0x22 - 0x10]; short s22;
    static void *operator new[](unsigned n) { return FUN_005e55e0(n); } };
struct V3i { int x, y, z; };
__forceinline void* copy_trivial(const void* first, const void* last, void* result) {
    return last == first ? result : (char*)memmove(result, first, (const char*)last - (const char*)first) + ((const char*)last - (const char*)first);
}
inline void* operator new(unsigned, void* p) { return p; }
struct BVec { uchar* b; uchar* e; uchar* c;
    void FUN_004618e0(uchar* pos, uint n, const uchar* v);
    __forceinline uchar* erase(uchar* first, uchar* last) {
        uchar* i = (uchar*)copy_trivial(last, e, first);
        e = i;
        return first;
    }
    __forceinline void resize(uint n, const uchar* v) {
        if (n < (uint)(e - b)) erase(b + n, e);
        else FUN_004618e0(e, n - (e - b), v);
    } };
struct BVV { BVec* b; BVec* e; BVec* c; void FUN_00461120(uint n, void* v); };
struct V3c;
V3c* FUN_00506280(V3c*, V3c*, V3c*, char*, int);
struct VecV { V3c* b; V3c* e; V3c* c;
    void FUN_004fbd30(V3c* pos, uint n, const V3c& v);
    __forceinline V3c* erase(V3c* first, V3c* last) {
        char tag;
        V3c* i = FUN_00506280(last, e, first, &tag, 0);
        e = i;
        return first;
    }
    __forceinline void resize(uint n, const V3c& v) {
        uint sz = e - b;
        if (n < sz) erase(b + n, e);
        else FUN_004fbd30(e, n - sz, v);
    } };
struct GridIter { char pad[0x60]; char FUN_0075c9e0(int); };
struct RStr { void** vt; char* b; char* e; char* c; int x; };
extern char DAT_00b4bc3c;
extern ICity* DAT_00b43cec;
extern I24* DAT_00b43cf0;
extern int* DAT_00b4bcf8;
extern float DAT_00b4b3fc;
extern int DAT_00b4b404;
extern IMsg* DAT_00b43ccc;
extern I20* DAT_00b43d5c;
extern void* PTR_FUN_00a80810;
void FUN_0074fe40();
void* FUN_0090ffb1(void*, int, int);
void* FUN_0090cf54(int);
void FUN_0090cf63(void*);
IFw* FUN_008793ec();
IMsg* FUN_00602600();
struct cSTETerrain {
    V4 virtual void Shutdown();
    char msg[8]; char inited; char d0[3]; int p10[3];
    ICity* city; I20* p20; I24* p24;
    uint w, h; int wm1, hm1; uint w1, h1; int x40, x44; uint w2, h2; float f50, f54; int x58;
    uint x5c; int x60, x64; char x68; char d1[3]; Cell* x6c; int x70, x74, x78, x7c, x80;
    int x84, x88, x8c, x90, x94, x98, x9c, xa0; uchar xa4; char d2[3];
    char pa8[0xe0 - 0xa8]; void* xe0; char pe4[0xfc - 0xe4];
    IBase* xfc; IBase* x100; IBase* x104; char p108[0x118 - 0x108];
    VecV x118; VecV x124; GridIter x130; BVV x190;
    unsigned char FUN_0074fea0();
    void FUN_00741970();
    char FUN_00748130();
};
#pragma code_seg(".text$0074FEA0")
unsigned char cSTETerrain::FUN_0074fea0()
{
    if (!DAT_00b4bc3c)
    {
        FUN_0074fe40();
    }
    if (inited)
    {
        Shutdown();
    }
    inited = 1;
    if (city == 0)
    {
        city = DAT_00b43cec;
        if (city)
        {
            city->AddRef();
        }
    }
    if (p24 == 0)
    {
        p24 = DAT_00b43cf0;
        p24->AddRef();
    }
    w = city->g93();
    uint H = city->g94();
    uint W = w;
    wm1 = W - 1;
    uint c_30 = H;
    hm1 = c_30 - 1;
    w1 = W + 1;
    x5c = (W + 1) * (c_30 + 1);
    x60 = W * 2;
    h = c_30;
    h1 = c_30 + 1;
    x64 = W * 2 - 1;
    x44 = 0;
    x40 = 0;
    w2 = W;
    h2 = c_30;
    f50 = (float)W * 16.0f;
    f54 = (float)c_30 * 16.0f;
    x58 = city->g87();
    x78 = DAT_00b4bcf8[x58];
    long v = (int)(DAT_00b4b3fc * 64.0f);
    if (v > 255)
    {
        xa4 = 0xff;
    }
    else
    {
        xa4 = (uchar)(v < 0 ? 0 : v);
    }
    {
        void* tmp[3];
        tmp[0] = 0;
        tmp[1] = 0;
        tmp[2] = 0;
        x190.FUN_00461120(h1, tmp);
    }
    uint i = 0;
    if (i < h1)
    {
        uchar z = 0;
        do
        {
            x190.b[i].resize(w1, &z);
            i++;
        }
        while (i < h1);
    }
    if (x100 == 0)
    {
        x100 = city->g70();
        if (x100)
        {
            x100->AddRef();
        }
    }
    if (x104 == 0)
    {
        x104 = city->g59();
        if (x104)
        {
            x104->AddRef();
        }
    }
    xfc = city->g85();
    if (xfc)
    {
        xfc->AddRef();
    }
    x130.FUN_0075c9e0(0x10);
    x7c = DAT_00b4b404;
    uint a = w1;
    x84 = -1;
    x88 = -1 - a;
    x8c = -a;
    x90 = 1 - a;
    x94 = 1;
    x98 = a + 1;
    x9c = a;
    xa0 = a - 1;
    if (x6c == 0)
    {
        uint n = x5c;
        Cell* mem = (Cell*)FUN_005e55e0(n * 0x24);
        Cell* r;
        if (mem)
        {
            Cell* c = mem;
            for (int k = n - 1; k >= 0; k--)
            {
                V3c* v = &c->p;
                v->x = DAT_00b4bc60;
                v->y = DAT_00b4bc60;
                v->z = DAT_00b4bc60;
                c++;
            }
            r = mem;
        }
        else
        {
            r = 0;
        }
        x6c = r;
        FUN_0090ffb1(r, 0, x5c * 0x24);
        for (uint j = 0; j < x5c; j++)
        {
            x6c[j].a = 0;
            x6c[j].s22 = 0;
        }
        x70 = 0;
        x74 = 0;
    }
    x118.resize(w * 2, V3c());
    x124.resize(w * 2, V3c());
    FUN_00741970();
    if (xe0 == 0)
    {
        xe0 = FUN_005e55e0(x5c * 4);
    }
    IMsg* m = DAT_00b43ccc;
    if (m)
    {
        m->add(msg, 0x26d31ec1);
        m->add(msg, 0x470bd214);
        m->add(msg, 0x6716a4e6);
        m->add(msg, 0xa6b79602);
        m->add(msg, 0xc4a6af0);
        m->add(msg, 0xc4a6af1);
        m->add(msg, 0xc4a6af2);
        m->add(msg, 0xc4a6af4);
        m->add(msg, 0xc4a6af5);
        m->add(msg, 0xc4a6af6);
    }
    Srv srv;
    srv.p = 0;
    IFw* fw = FUN_008793ec();
    if (fw)
    {
        fw->get(0xeb903a32, 0xcb90253a, &srv);
    }
    if (srv.p)
    {
        srv.p->add(0xc4a6af0, "GetAltitude", 0);
        srv.p->add(0xc4a6af1, "SetAltitude", 0);
        srv.p->add(0xc4a6af2, "GetCellAltitude", 0);
        srv.p->add(0xc4a6af3, "SetCellAltitude", 0);
        ICmd* c_85 = srv.p;
        c_85->add(0xc4a6af4, "GetSeaLevel", 0);
        srv.p->add(0xc4a6af5, "SetSeaLevel", 0);
        srv.p->add(0xc4a6af6, "ApplyTerrainBrush", 0);
    }
    if (p20 == 0)
    {
        p20 = DAT_00b43d5c;
        p20->AddRef();
        RStr s;
        s.b = 0;
        s.e = 0;
        s.c = 0;
        char* b = (char*)FUN_0090cf54(0xc);
        s.b = b;
        s.e = b;
        s.c = b + 0xc;
        s.e = (char*)memmove(b, "cSTETerrain", 0xb) + 0xb;
        *s.e = 0;
        void* c_18 = PTR_FUN_00a80810;
        s.vt = &PTR_FUN_00a80810;
        s.x = 0;
        p20->reg(msg, 6, &s, 2);
        s.vt = &PTR_FUN_00a80810;
        if (s.b)
        {
            FUN_0090cf63(s.b);
        }
    }
    IMsg* m2 = FUN_00602600();
    if (m2)
    {
        m2->add(msg, 0xc0);
    }
    if (!x68)
    {
        I24* c_91 = p24;
        c_91->f3();
        FUN_00748130();
    }
    srv.FUN_00562dd0();
    return true;
}
#pragma code_seg()
// submitted: wave15-b; model claude-opus-5-5
// fixes-bug: cell array init stored y into the next element (c++ before c->y) and left z of each cell unset
// improves: 0074FEA0
