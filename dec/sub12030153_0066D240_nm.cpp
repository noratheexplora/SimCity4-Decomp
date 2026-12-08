//@@block 0066D240
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

extern "C" void *__cdecl FUN_0090cf54(unsigned n);
extern "C" void __cdecl FUN_0090cf63(void *p);
extern "C" char *__cdecl FUN_009eeb70(void *d, const void *s, unsigned n);
extern char DAT_00a80810[];

struct gm564StrBase {
    char *b; char *e; char *c;
    __forceinline gm564StrBase(const char *s, unsigned n) {
        b = 0; e = 0; c = 0;
        char *p = (char *)FUN_0090cf54(n + 1);
        b = p; e = p; c = p + n + 1;
        p = FUN_009eeb70(p, s, n) + n;
        e = p;
        *p = 0;
    }
    __forceinline gm564StrBase() {
        b = 0; e = 0; c = 0;
        char *p = (char *)FUN_0090cf54(8);
        b = p; e = p; c = p + 8;
        *p = 0;
    }
    __forceinline ~gm564StrBase() { if (b) FUN_0090cf63(b); }
};
struct gm564Str : gm564StrBase {
    int m;
    __forceinline gm564Str(const char *s, unsigned n) : gm564StrBase(s, n) { m = 0; }
    __forceinline gm564Str() { m = 0; }
    virtual ~gm564Str() {}
};

struct gm564Win {
    V1
    virtual void AddRef();
    virtual void Release();
    virtual gm564Win *AsWin();
    V4 V4 V1 V1
    virtual void AddChild(gm564Win *w);
    V16 V4 V4 V1 V1
    virtual int Width();
    virtual int Height();
    V4 V4
    virtual void SetWidth(int w);
    V1 V1 V1
    virtual void SetArea(int x, int y, int w, int h);
    virtual void SetPos(int x, int y);
    V4 V1 V1 V1
    virtual void SetId(unsigned id);
    V1 V1 V1
    virtual void Flag(unsigned f, int on);
};

struct gm564Data {
    V4
    virtual unsigned Size();
    V64 V16 V16 V4 V4 V1 V1
    virtual float *Get();
};

struct gm564Pt { float x, y; };
struct gm564Vec {
    gm564Pt *b;
    void resize(unsigned n);
};

struct gm564Axis {
    V4 V4 V1
    virtual void SetA(int c);
    V4 V4
    virtual void SetB(int c);
    virtual void SetLabel(int i, const gm564Str *s, int x);
    V1
    virtual void SetC(int i, int w, int c);
    virtual void SetD(int a, int b);
    virtual void SetE(int a, int b);
    V1 V1
    virtual void SetF(int a, int b);
    V1 V1
    virtual void SetG(int i, int w, int c);
    virtual void SetH(int a, int b);
    virtual void SetI(int c);
    V4 V1 V1 V1
    virtual void SetJ(int v, int f);
};

struct gm564Sub {
    V1 V1 V1
    virtual void Set(int w, int f);
    V1
    virtual void Set2(int v);
};

struct gm564Graph : gm564Win {
    static void *operator new(unsigned n);
    gm564Graph();
    char pad[0x250];
};

struct gm564Wcm {
    V4 V1
    virtual int Get(unsigned id);
};
extern gm564Wcm *FUN_00913c72();

struct gm564Clr {
    V16 V16 V1 V1
    virtual int Make(int r, int g, int b);
};
struct gm564Sys {
    V4 V1
    virtual void Get(unsigned a, unsigned b, gm564Clr **p);
};
extern gm564Sys *FUN_008793ec();
struct gm564Svc {
    gm564Clr *p;
    __forceinline gm564Svc() {
        p = 0;
        gm564Sys *s = FUN_008793ec();
        if (s) s->Get(0xc416025c, 0x73283c, &p);
    }
    ~gm564Svc();
};

extern void FUN_0066e9f0(gm564Win **out, int a, int b, unsigned id, const gm564Str *s);
extern void FUN_0066ddb0(gm564Win **out, const gm564Str *s, int c, int z);

struct gm564View : gm564Win {
    char pad[0xec];
    long m_f0;
    bool get_init_flag();
    void Init0();
    void Update();
    unsigned char Init();
};
extern void FUN_0066df60(int x, int y, gm564View *v, unsigned id, const gm564Str *s, int f);

__forceinline const float &gm564max(const float &a, const float &b) { return a < b ? b : a; }
__forceinline const float &gm564min(const float &a, const float &b) { return b < a ? b : a; }

#pragma code_seg(".text$0066D240")
unsigned char gm564View::Init()
{
    if (get_init_flag())
    {
        return 1;
    }
    Flag(0x800, 0);
    Flag(0x10000, 1);
    Init0();
    gm564Str label;
    gm564Data *d = (gm564Data *)((char *)this + 0xdc);
    gm564Vec *vec = (gm564Vec *)((char *)this + 0x104);
    vec->resize(d->Size() >> 1);
    float maxX, minX, maxY, minY;
    for (int i = 0; i < (d->Size()); i += 2)
    {
        gm564Pt *pt = &((gm564Vec *)((char *)this + 0x104))->b[i / 2];
        pt->x = d->Get()[i];
        float *py = &pt->y;
        float v = d->Get()[i + 1];
        *py = v;
        if (i == 0)
        {
            minX = maxX = pt->x;
            minY = maxY = v;
        }
        else
        {
            maxX = gm564max(maxX, pt->x);
            float * c_1188 = py;
            float * c_546 = c_1188;
            maxY = gm564max(maxY, *c_546);
            minX = gm564min(minX, pt->x);
            minY = gm564min(minY, *c_1188);
        }
    }
    gm564Win *w;
    FUN_0066e9f0(&w, 0, 0, 0x26c10a3b, &gm564Str("Add/Update", 10));
    w->AsWin()->SetPos(5, 5);
    int x = w->AsWin()->Width() + 10;
    AddChild(w->AsWin());
    w->Release();
    w = 0;
    FUN_0066e9f0(&w, 0, 0, 0x26c10a3c, &gm564Str("Delete", 6));
    w->AsWin()->SetPos(x, 5);
    AddChild(w->AsWin());
    x = x + w->AsWin()->Width() + 5;
    w->Release();
    w = 0;
    FUN_0066e9f0(&w, 0, 0, 0x26c10a40, &gm564Str("Previous", 8));
    w->AsWin()->SetPos(x, 5);
    AddChild(w->AsWin());
    x = x + w->AsWin()->Width() + 5;
    w->Release();
    w = 0;
    FUN_0066e9f0(&w, 0, 0, 0x26c10a41, &gm564Str("Next", 4));
    w->AsWin()->SetPos(x, 5);
    AddChild(w->AsWin());
    int y = w->AsWin()->Height() + 10;
    w->Release();
    w = 0;
    int white;
    {
        gm564Svc s;
        white = s.p->Make(0xff, 0xff, 0xff);
    }
    gm564Win *l;
    FUN_0066ddb0(&l, &gm564Str("Input:", 6), white, 0);
    l->AsWin()->SetPos(5, y);
    x = l->AsWin()->Width() + 10;
    int h = l->AsWin()->Height();
    AddChild(l->AsWin());
    l->Release();
    l = 0;
    FUN_0066df60(x, y, this, 0x26c10a3e, &gm564Str(), m_f0);
    y = h + y + 5;
    FUN_0066ddb0(&l, &gm564Str("Output:", 7), white, 0);
    l->AsWin()->SetPos(5, y);
    x = l->AsWin()->Width() + 10;
    AddChild(l->AsWin());
    l->Release();
    l = 0;
    FUN_0066df60(x, y, this, 0x26c10a3f, &gm564Str(), m_f0);
    y = h + y + 5;
    FUN_0066ddb0(&l, &gm564Str(), m_f0, 0);
    l->AsWin()->SetId(0x26c10a3a);
    l->AsWin()->SetPos(5, y);
    l->AsWin()->SetWidth(Width() - 10);
    y = y + l->AsWin()->Height() + 5;
    AddChild(l->AsWin());
    l->Release();
    l = 0;
    int black;
    {
        gm564Svc s;
        black = s.p->Make(0, 0, 0);
    }
    int wv = FUN_00913c72()->Get(0x68963c4c);
    gm564Graph *g;
    g = new gm564Graph;
    g->AddRef();
    g->SetId(0x26c10a3d);
    g->SetArea(5, y, Width() - 5, Height() - 5);
    ((gm564Axis *)((char *)g + 0xd8))->SetLabel(0, &gm564Str("Input", 5), 0);
    ((gm564Axis *)((char *)g + 0xd8))->SetLabel(1, &gm564Str("Output", 6), 0);
    ((gm564Axis *)((char *)g + 0xd8))->SetC(0, wv, black);
    ((gm564Axis *)((char *)g + 0xd8))->SetD(1, 1);
    ((gm564Axis *)((char *)g + 0xd8))->SetE(0, 1);
    ((gm564Axis *)((char *)g + 0xd8))->SetH(0, 1);
    ((gm564Axis *)((char *)g + 0xd8))->SetG(0, wv, black);
    ((gm564Axis *)((char *)g + 0xd8))->SetG(1, wv, black);
    ((gm564Axis *)((char *)g + 0xd8))->SetB(black);
    ((gm564Axis *)((char *)g + 0xd8))->SetA(black);
    ((gm564Axis *)((char *)g + 0xd8))->SetI(black);
    ((gm564Axis *)((char *)g + 0xd8))->SetF(1, 0);
    ((gm564Axis *)((char *)g + 0xd8))->SetF(0, 0);
    ((gm564Sub *)((char *)g + 0x22c))->Set(wv, 0x80000000);
    ((gm564Axis *)((char *)g + 0xd8))->SetJ(FUN_00913c72()->Get(0xc8963c5c), 0x80000000);
    int a_309 = -1;
    ((gm564Sub *)((char *)g + 0x22c))->Set2(a_309);
    AddChild(g);
    g->Release();
    Update();
    return 1;
}
#pragma code_seg()
// submitted: wave12-a; model claude-opus-5-5
// improves: 0066D240
