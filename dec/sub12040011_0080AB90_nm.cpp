//@@block 0080AB90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" unsigned int strlen(const char*);
#pragma intrinsic(strlen)
struct Fmt { int a; int b; Fmt(int x, int y) : a(x), b(y) {} Fmt(const Fmt& o) : a(o.a), b(o.b) {} };
struct Img {
  V1 virtual void AddRef(); virtual void Release(); virtual bool Create(int, int, Fmt); V1 V1 virtual bool Lock(int); virtual void Unlock(int);
  V4 V4 V1 V1 virtual void Clear(int, int);
  V4 V4 V1 virtual void Line(int, int, int, int, int, int);
};
struct Font {
  V1 virtual void AddRef(); virtual void Release();
  V4 V4 V4 virtual int GetMode(); virtual void SetMode(int);
  V16 V4 virtual int Height(const char*, int);
  V4 V4 V1 V1 virtual int Width(const char*, int);
  V1 V1 virtual void Draw(Img*, int, int, const char*, int, int, int, int, int);
};
struct Mgr { V4 V1 virtual Font* Get(unsigned int); };
struct GS { V1 V1 V1 virtual bool CreateImage(void**); };
template <class T> struct ARef_0080AB90 {
    ARef_0080AB90() : p(0) {}
    ARef_0080AB90(T* q) : p(q) { if (p) p->AddRef(); }
    ~ARef_0080AB90() { if (p) p->Release(); }
    void** AsPPVoid() { if (p) { T* old = p; p = 0; old->Release(); } return (void**)&p; }
    T* operator->() const { return p; }
    operator T*() const { return p; }
    T* p;
};
Mgr* FontMgr_0080AB90();
GS* Graphics_0080AB90();
bool WriteCompressed_0080AB90(Img*, int);
bool CreateTextureFromBuffer(Img*, int, int);
extern int g_textColor_0080AB90;
#pragma code_seg(".text$0080AB90")
bool MakeTextTexture(const char* text, int tid, Font* font, int* size, float* rect, bool compressed)
{
    int len = strlen(text);
    if (!font)
        font = FontMgr_0080AB90()->Get(0x68963c4c);
    ARef_0080AB90<Font> f(font);
    bool result = false;
    if (f) {
    int color = g_textColor_0080AB90;
    int oldMode = f->GetMode();
    f->SetMode(3);
    int w = f->Width(text, len);
    int h = f->Height(text, len);
    int tw = 1;
    while (w + 2 > tw)
        tw <<= 1;
    int th = 1;
    while (h + 2 > th)
        th <<= 1;
    int xoff = (tw - w) / 2 + 1;
    int yoff = (th - h) / 2 - 1;
    ARef_0080AB90<Img> img;
    GS* gs = Graphics_0080AB90();
    if (gs && gs->CreateImage(img.AsPPVoid()) && img->Create(tw, th, Fmt(9, 0x20))) {
        if (img->Lock(0x8001)) {
            img->Clear(0, 0);
            img->Unlock(0x8001);
        }
        f->Draw(img, xoff, yoff, text, len, color, 0x8000000, 0, 0);
        if (img->Lock(0x8004)) {
            int r = tw - 1;
            int b = th - 1;
            img->Line(0, 0, r, 0, 0, 1);
            img->Line(r, 0, r, b, 0, 1);
            img->Line(0, b, r, b, 0, 1);
            img->Line(0, 0, 0, b, 0, 1);
            img->Unlock(0x8004);
        }
        if (compressed)
            result = WriteCompressed_0080AB90(img, tid);
        else
            result = CreateTextureFromBuffer(img, tid, 0);
    }
    f->SetMode(oldMode);
    if (size) {
        size[0] = tw;
        size[1] = th;
    }
    if (rect) {
        rect[2] = (float)xoff;
        rect[3] = (float)yoff;
        rect[0] = (float)(xoff + w);
        rect[1] = (float)(yoff + h);
    }
    }
    return result;
}
// submitted: wave21-b; model claude-opus-5-5
// fixes-bug: best draft is generator output with a duplicated dead copy of the body after return
// improves: 0080AB90
