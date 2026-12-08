//@@block 00797CC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect881 { int l, t, r, b; };
struct Img881 { V4 V4 V4 virtual int* GetRect(); };
struct Drw881 { V4 V1 V1 virtual bool Begin(int); virtual void End(int); V4 V4 V1 V1 virtual void Fill(int); };
void __fastcall RZDrawBltTiled881(Drw881* d, Img881* img, Rect881* dst, Rect881* src, int, int, int);
struct Aura881 {
  V64 V16 V16 V4 V1 V1 V1 virtual int Color(Rect881* r);
  char p[0x1a]; Rect881 rc; char p2[0x68 - 0x34]; Drw881* drw; char p3[0xe8 - 0x6c]; double frac; Img881* img;
  bool GZPaint();
};
#pragma code_seg(".text$00797CC0")
bool Aura881::GZPaint()
{
    if (img)
    {
        if (drw->Begin(0x8010))
        {
            int* ir = img->GetRect();
            Rect881 d = rc;
            int x = (ir[2] - rc.r - ir[0] + rc.l) >> 1;
            d.l = x;
            d.t = (int)((double)(ir[3] - ir[1] - 1) * frac + 0.5f);
            RZDrawBltTiled881(drw, img, &d, &rc, 0, 0, 0);
            d.r = rc.r - rc.l + x;
            drw->End(0x8010);
            d.b = d.t + 1;
            return 1;
        }
    }
    else
    {
        if (drw->Begin(0x8001))
        {
            Rect881 d;
            d.l = rc.l;
            d.b = rc.b;
            d.t = rc.t;
            d.r = (int)((double)(rc.r - rc.l) * frac + 0.5f) + rc.l;
            int a_77 = Color(&d);
            drw->Fill(a_77);
            drw->End(0x8001);
        }
    }
    return 1;
}
#pragma code_seg()
