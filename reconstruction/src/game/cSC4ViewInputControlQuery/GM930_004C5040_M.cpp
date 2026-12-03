//@@block 004C5040
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rc818 { int l, t, r, b; };
struct Img818 { V1 V1 virtual void Release(); V4 V1 V1 virtual int H(); virtual unsigned W(); };
struct Gfx818 { V4 V1 V1 virtual char Begin(int); virtual void End(int); V1 V1 V1 virtual void Clip(Rc818*); };
struct Own818 { V16 V16 V16 V16 V16 V4 V4 V4 V1 V1 virtual Gfx818* Gfx(); };
struct Ctl818 { V1 V1 V1 virtual Own818* Own(); V1 virtual void Img(int, Img818**); };
void FUN_008d8bc0(Gfx818*, Img818*, Rc818*, Rc818*, int, int, int);
#pragma code_seg(".text$004C5040")
void DrawPerf818(Ctl818* ctl, float frac)
{
    Gfx818* g = ctl->Own()->Gfx();
    Img818* img = 0;
    ctl->Img(0x20732180, &img);
    if (g->Begin(0x8010))
    {
        if (img)
        {
            Rc818 rect;
            g->Clip(&rect);
            Rc818 src;
            Img818* i1 = img;
            Img818* i2 = img;
            int bot = (img->W() >> 1) - rect.t + rect.b;
            int hh = i1->H();
            src.t = i2->W() >> 1;
            src.l = 0;
            src.r = hh;
            src.b = bot;
            FUN_008d8bc0(g, img, &src, &rect, 0, 0, 0);
            int l = rect.l;
            rect.r = l + (int)((rect.r - l) * frac);
            int d = rect.b - rect.t;
            src.r = img->H();
            src.l = 0;
            src.t = 0;
            src.b = d;
            FUN_008d8bc0(g, img, &src, &rect, 0, 0, 0);
        }
        g->End(0x8010);
    }
    if (img)
        img->Release();
}
#pragma code_seg()





