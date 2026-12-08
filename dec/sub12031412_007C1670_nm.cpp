//@@block 007C1670
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
struct Fmt7C { int a, b; Fmt7C(int a_, int b_) : a(a_), b(b_) {} Fmt7C(const Fmt7C& o) : a(o.a), b(o.b) {} };
struct Img7C { V1 V1 virtual void Release(); virtual bool Init(int, int, Fmt7C); V4 V1 virtual uint W(); virtual uint H(); };
struct Fac7C { V1 V1 V1 virtual bool Create(Img7C**); };
struct SM7C { V4 V1 virtual void Get(int, int, void*); };
SM7C* GetSM7C();
struct FacPtr7C { Fac7C* p; void Dtor(); };
struct ImgRef7C { Img7C* p; void Assign(ImgRef7C*); };
struct Win7C { V16 V16 V4 V4 V1 virtual int Wd(); virtual int Ht(); };
struct Hold7C { V4 virtual void SetImage(Img7C*); };
char SetBMPFromFile_7c(Img7C**, void*);
char Resample_7c(Img7C*, Img7C*);
struct C7C { char pad[6]; char flag; bool Load(void* path); };
#pragma code_seg(".text$007C1670")
bool C7C::Load(void* path)
{
    ImgRef7C img;
    img.p = 0;
    if (SetBMPFromFile_7c(&img.p, path)) {
    Img7C* im = img.p;
    if (flag) {
        float iw = (float)im->W();
        Win7C* w = (Win7C*)((char*)this - 0xfc);
        float ww = (float)w->Wd();
        float ih = (float)im->H();
        float wh = (float)w->Ht();
        ImgRef7C sc;
        sc.p = 0;
        float sx = ww / iw;
        float sy = wh / ih;
        if (sx < 1.0f || sy < 1.0f) {
            FacPtr7C fac;
            fac.p = 0;
            SM7C* sm = GetSM7C();
            if (sm)
                sm->Get(0xc416025c, 0x73283c, &fac.p);
            bool ok;
            if (fac.p->Create(&sc.p) && sc.p->Init((int)ww, (int)wh, Fmt7C(9, 0x20)))
                ok = true;
            else
                ok = false;
            fac.Dtor();
            if (ok) {
                Resample_7c(sc.p, im);
                img.Assign(&sc);
                im = img.p;
            }
            if (sc.p)
                sc.p->Release();
        }
    }
    ((Hold7C*)((char*)this - 0x24))->SetImage(im);
    if (im)
        im->Release();
    return true;
    }
    ((Hold7C*)((char*)this - 0x24))->SetImage(0);
    if (img.p)
        img.p->Release();
    return false;
}
// submitted: wave18-a; model claude-opus-5-5
// improves: 007C1670
