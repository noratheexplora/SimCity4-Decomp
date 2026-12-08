//@@block 006046D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Fmt_006046D0 { int a; int b; __forceinline Fmt_006046D0(int x, int y) { a = x; b = y; } };
struct Img_006046D0 {
    V1 V1 virtual void Release(); virtual bool Init(int, int, Fmt_006046D0);
    V1 V1 virtual bool Lock(int); virtual void Unlock(int);
    V1 virtual int Width(); virtual int Height(); V1 virtual int F30();
    V1 V1 V1 virtual int Bpp(); V1 virtual void F48(int, int);
    V4 V4 V1 V1 virtual void F74(Img_006046D0*, int, int, int);
    V4 virtual int Data(); virtual int Pitch();
};
struct Dev_006046D0 { V16 V16 V16 V4 V4 V4 virtual int Create(int, int, int, int, int); virtual void Upload(int, int, int, int, int, int, int, int, int, int); };
struct GS_006046D0 { V1 V1 V1 virtual bool Create(Img_006046D0**); };
GS_006046D0* __cdecl FUN_00913c1a();
static __forceinline const int& imax_006046D0(const int& a, const int& b) { return a < b ? b : a; }
#pragma code_seg(".text$006046D0")
char __cdecl FUN_006046d0(Img_006046D0* img, Dev_006046D0* dev, int* outTex, char mip, int* rect, int* outW, int* outH)
{
    if (img->Lock(0x8040)) {
    int data = img->Data();
    int w = img->Width();
    int h = img->Height();
    int bpp = img->Bpp();
    int fmt = mip ? 4 : 1;
    int rw = w;
    int rh = h;
    if (rect) {
        rw = rect[2] - rect[0];
        rh = rect[3] - rect[1];
    }
    int pw = 1;
    if (pw < rw) do pw += pw; while (pw < rw);
    int ph = 1;
    if (ph < rh) do ph += ph; while (ph < rh);
    int sz = imax_006046D0(pw, ph);
    if (rw == sz && rh == sz && bpp == 32) goto direct;
    {
        Img_006046D0* ni = 0;
        GS_006046D0* gs = FUN_00913c1a();
        char r = 0;
        if (gs && gs->Create(&ni)) {
            if (ni->Init(sz, sz, Fmt_006046D0(9, 32))) {
                if (ni->Lock(0x8010)) {
                    ni->F48(0, 0);
                    ni->F74(img, img->F30(), img->F30(), 0);
                    ni->Unlock(0x8010);
                }
                r = FUN_006046d0(ni, dev, outTex, mip, 0, outW, outH);
            }
            ni->Release();
        }
        img->Unlock(0x8040);
        return r;
    }
direct:
    if (outW) *outW = sz;
    if (outH) *outH = sz;
    *outTex = dev->Create(fmt, sz, sz, 1, 2);
    int p;
    if (rect) p = data + rect[1] * img->Pitch() + rect[0] * 4;
    else p = data;
    dev->Upload(*outTex, 0, 0, 0, rw, rh, 3, 1, w, p);
    img->Unlock(0x8040);
    }
    return 1;
}
#pragma code_seg()










