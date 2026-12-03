//@@block 00454E50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void *rz_alloc(int);
void rz_free(void*);
extern char g_a80810[];
struct Str {
    const void *vt; char *b; char *e; char *c; int len;
    __forceinline Str() {
        b = 0; e = 0; c = 0;
        char *p = (char*)rz_alloc(8);
        b = p; e = p; c = p + 8; *p = 0;
        vt = g_a80810; len = 0;
    }
    __forceinline ~Str() {
        vt = g_a80810;
        if (b) rz_free(b);
    }
};
struct Cursor { int x; Cursor(int); ~Cursor(); };
char MakeTempPathName(Str*, int);
char RemoveFile(Str*);
struct View { void GetZoomAndRotation(int*, int*); };
extern View *g_b43dd8;
struct City5c { V4 V4 V1 V1 virtual void Save(Str*); virtual void Load(Str*); V4 V4 V1 V1 V1 virtual void Enable(int); };
struct Seg {
    virtual void s0(); virtual void AddRef(); virtual void Release(); virtual Seg *Init();
    virtual void Open0(); virtual void Close0(); virtual char Open(int,int); V1 virtual void Finish();
    V1 V1 virtual void SetPath(Str*);
    Seg *ctor();
};
struct IC { V4 V4 V4 V1 V1 V1 virtual void f(Str*,int); };
struct Cfg { V4 V4 virtual void SetZoom(int); V4 V1 virtual void SetRot(int); };
extern Cfg *g_b43dc4;
void *op_new(int);
#define M(T,o) (*(T*)((char*)this+(o)))
struct App {
    virtual void a0(); V4 V4 V4 virtual void Run();
    char SaveCityForObliteration(Str*);
    char PartialCloseCity();
    char DoCityObliteration();
};
#pragma code_seg(".text$00454E50")
char App::DoCityObliteration() {
    char ok;
    Str a;
    int zoom = 0, rot = 0;
    Str b;
    Cursor cur(0xf);
    if (MakeTempPathName(&a, 0))
        ok = SaveCityForObliteration(&a);
    if (g_b43dd8)
        g_b43dd8->GetZoomAndRotation(&zoom, &rot);
    if (M(City5c*,0x5c)) {
        M(City5c*,0x5c)->Save(&b);
        M(City5c*,0x5c)->Enable(0);
    }
    PartialCloseCity();
    if (b.b != b.e)
        RemoveFile(&b);
    void *mem = op_new(0x1dc);
    Seg *p = mem ? ((Seg*)mem)->ctor() : 0;
    Seg *seg = p->Init();
    seg->AddRef();
    seg->Open0();
    seg->SetPath(&a);
    if (seg->Open(1, 0)) {
        M(Seg*,0x5b8) = seg;
        Run();
        if (M(City5c*,0x5c)) {
            M(City5c*,0x5c)->Enable(0);
            M(City5c*,0x5c)->Load(&b);
        }
        M(Seg*,0x5b8) = 0;
        seg->Finish();
        if (M(City5c*,0x5c))
            ((IC*)((char*)this + 0xc))->f(&b, 0);
    }
    Cfg *cfg = g_b43dc4;
    if (cfg) {
        cfg->SetZoom(zoom);
        cfg->SetRot(rot);
    }
    seg->Close0();
    seg->Release();
    RemoveFile(&a);
    return ok;
}
#pragma code_seg()

