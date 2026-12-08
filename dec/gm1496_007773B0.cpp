//@@block 007773B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct PRect { int l, t, r, b; };
struct PGfx {
    V4 V1 V1
    virtual char Lock(int);
    virtual void Unlock(int);
    V4
    virtual PRect* GetRect();
    V4 V1
    virtual void Fill(int, int);
};
struct PDsp1 {
    V4 V4 V4
    virtual void Begin();
    virtual void Blit(PGfx*, PRect*, PRect*);
};
struct PDsp2 {
    V16 V16 V4 V4 V1 V1 V1
    virtual void End();
};
struct PDspPair { PDsp1* a; PDsp2* b; };
struct PFont {
    V16 V16 V1 V1 V1
    virtual int Height();
    V4 V4 V4
    virtual int Width(const char*, int);
    V1 V1
    virtual void Draw(PGfx*, int, int, const char*, int, int, int, int, int);
    V1 V1 V1
    virtual char Begin(PGfx*);
    virtual void End(PGfx*);
};
struct PStr {
    V4 V1
    virtual const char* ToChar();
    V1
    virtual int Strlen();
    int b, e, x, y;
};
extern PDspPair DAT_00b43ca0;
extern "C" short RZDrawBltTiled(PGfx*, PGfx*, PRect*, PRect*, int, int, int);
void __fastcall FUN_00776c30(PRect* src, PRect* dst, PGfx* img, PGfx* txt);
struct PScreen {
    char pad0[0xc];
    PGfx* gfx;      // 0c
    PGfx* img;      // 10
    PGfx* txt;      // 14
    PFont* fontA;   // 18
    PFont* fontB;   // 1c
    char pad20[0xc];
    PStr strs[3];   // 2c
    int colors[1];  // 68
    int bgColor;    // 74
    PRect area;     // 78
    PRect line;     // 88
    int pad98;
    PGfx* bg;       // 98
    char padA0[0x19];
    char obliterate; // b9
    void Repaint();
    void RepaintForObliterationProgress();
};
#pragma code_seg(".text$007773B0")
void PScreen::Repaint()
{
    if (obliterate)
    {
        RepaintForObliterationProgress();
        return;
    }
    PDspPair d = DAT_00b43ca0;
    d.a->Begin();
    if (gfx && img && txt)
    {
        PGfx* c_43 = gfx;
        if (c_43->Lock(0x8001))
        {
            gfx->Fill(bgColor, 0);
            gfx->Unlock(0x8001);
        }
        if (gfx->Lock(0x8010))
        {
            bg->GetRect();
            PGfx* g = gfx;
            PGfx* b = bg;
            RZDrawBltTiled(g, b, b->GetRect(), g->GetRect(), 0, 0, 0);
            gfx->Unlock(0x8010);
        }
        PRect* s = img->GetRect();
        {
            PRect r = *s;
            int dx = (area.r - s->r + s->l) / 2 - r.l;
            int dy = (area.b - s->b + s->t - 0x3c) / 2 - r.t;
            r.l += dx;
            r.r += dx;
            r.t += dy;
            r.b += dy;
            PGfx* tx = txt;
            PGfx* im = img;
            PRect* a_52 = im->GetRect();
            FUN_00776c30(a_52, &r, im, tx);
        }
        PGfx* c_246 = gfx;
        if (fontA->Begin(c_246))
        {
            {
                int y = line.t;
                int i = 0;
                do
                {
                    PFont** pf = &fontA;
                    if (i == 0)
                    {
                        pf = &fontB;
                    }
                    PFont* f = *pf;
                    if (strs[i].b != strs[i].e)
                    {
                        PStr* st = &strs[i];
                        int tw = f->Width(st->ToChar(), st->Strlen());
                        int w = line.r - line.l;
                        {
                            PGfx* g = gfx;
                            f->Draw(g, (w - tw) / 2, y, st->ToChar(), st->Strlen(), colors[i], bgColor, 0, 0);
                        }
                    }
                    y = y + f->Height() + 2;
                    i++;
                }
                while (i < 3);
            }
            fontA->End(gfx);
        }
        PGfx* g2 = gfx;
        d.a->Blit(g2, g2->GetRect(), &area);
        d.b->End();
    }
}
#pragma code_seg()



