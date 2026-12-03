//@@block 0044BC50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct RZS876 { void* vt; char* b; char* e; char* cap; int x; };
extern char vt_a80810[];
void* Alloc90cf54(unsigned n);
void Free90cf63(void* p);
void* New5e55e0(unsigned n);
struct Prefs876 { int d[0x5cd]; void Ctor449070(); };
struct Rd876 { V16 V4 V4 V1 V1 V1 virtual bool Read(void* buf, unsigned n); };
struct ALR876 {
    int a, b; Rd876* p; unsigned short ver; short pad;
    void Ctor5d9a20(void* seg, unsigned t, unsigned g, int i);
    void Close5d9430();
    void Dtor5d9490();
};
struct Seg876 { V4 V1 V1 virtual bool Open(int, int); V1 virtual void Close(); };
struct PF876 {
    V1 virtual void AddRef(); virtual void Release(); V1 virtual bool Init(); virtual void Shutdown();
    V1 V1 V1 virtual void SetPath(RZS876*);
    Seg876 seg;
    PF876* Ctor97212d();
};
struct AppSub876 { V16 V4 V4 V4 V1 V1 V1 virtual void GetPrefPath(RZS876*); };
struct App876 {
    char p[0xc]; AppSub876 sub; char p2[0x3b0 - 0x10]; Prefs876* prefs; char p3[0x668 - 0x3b4]; bool dirty;
    void ReadPreferences();
};
#pragma code_seg(".text$0044BC50")
void App876::ReadPreferences()
{
    void* m = New5e55e0(0x1c8);
    PF876* f = m ? ((PF876*)m)->Ctor97212d() : 0;
    f->AddRef();
    if (f->Init()) {
        RZS876 path;
        path.b = 0; path.e = 0; path.cap = 0;
        char* p = (char*)Alloc90cf54(8);
        path.b = p; path.e = p; path.cap = p + 8; *p = 0;
        path.vt = vt_a80810;
        path.x = 0;
        sub.GetPrefPath(&path);
        f->SetPath(&path);
        Seg876* s = &f->seg;
        if (s->Open(1, 0)) {
            ALR876 rec;
            rec.Ctor5d9a20(s, 0xa9dd6e06, 0x49dd6e08, 1);
            if (rec.p) {
                if (rec.ver == 0x15) {
                    Prefs876 pr;
                    pr.Ctor449070();
                    if (rec.p->Read(&pr, 0x1734)) {
                        *prefs = pr;
                        dirty = 0;
                    }
                }
                rec.Close5d9430();
            }
            rec.Dtor5d9490();
            s->Close();
        }
        f->Shutdown();
        path.vt = vt_a80810;
        if (path.b) Free90cf63(path.b);
    }
    f->Release();
}
#pragma code_seg()



