#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect { int x0, z0, x1, z1; char Clip(Rect*, Rect*); };
struct Fill { char c; char d[3]; Fill(char x) : c(x) {} };
struct CM { void* vt; int p[4]; CM* Init(unsigned, unsigned, const struct Fill&); void Dtor(); };
struct City { V64 V16 V4 V4 V4 V1 virtual int w(); virtual int h(); };
struct Mgr { V4 V1 V1 virtual void f18(int, Rect*, int, int, unsigned, struct Cmd*, int, int, int, int, int); };
struct Obj { int a[3]; unsigned flags; int pad; int r; int f18; int f1c; int f20; };
extern Mgr* DAT_00b43d00;
extern City* DAT_00b43cec;
extern int VT_a93628, VT_aa1048, VT_aa1030, VT_a86364;
void* G20New(unsigned);
inline void* operator new(unsigned, void* p, int) { return p; }
struct CmdV { V1 virtual void AddRef(); virtual void Release(); };
struct B1 { void* vt; B1() { vt = &VT_a93628; } };
struct B2 { void* vt; int x; B2(); };
struct Cmd : B1, B2 {
    int a, b, c;
    __forceinline Cmd() { B1::vt = &VT_aa1048; B2::vt = &VT_aa1030; a = 0; b = 0; c = 0; }
};
struct Tool { int pad[3]; Obj* o; int pad2[3]; int cx; int cz; void Run(); };
#pragma code_seg(".text$005BD0F0")
void Tool::Run()
{
    int r = o->r;
    int x = cx;
    Mgr* mgr = DAT_00b43d00;
    int z = cz;
    Rect a;
    a.x1 = x + r;
    City* city = DAT_00b43cec;
    a.x0 = x - r;
    a.z1 = z + r;
    a.z0 = z - r;
    int h = city->h() - 1;
    Rect b;
    b.x0 = 0;
    b.z0 = 0;
    b.x1 = city->w() - 1;
    b.z1 = h;
    a.Clip(&b, &a);
    Rect c = a;
    CM map;
    map.Init(a.x1 - a.x0 + 1, a.z1 - a.z0 + 1, 1);
    void* mem = G20New(0x18);
    Cmd* p = mem ? new (mem, 0) Cmd : 0;
    if (p) ((CmdV*)p)->AddRef();
    p->a = o->flags;
    p->b = o->f1c;
    p->c = o->f20;
    mgr->f18(1, &c, 0, o->f18, (o->flags >> 2) & 0xffffff01, p, 0, 0, 0, 0, 0);
    ((CmdV*)p)->Release();
    map.vt = &VT_a86364;
    map.Dtor();
}
#pragma code_seg()
// submitted: ef-b; model claude-opus-5-5
// fixes-bug: best draft passes an uninitialised fill byte to the map ctor (orig stores 1) and uses goto spaghetti for new/null; rewritten with real Cmd ctor
// improves: 005BD0F0
