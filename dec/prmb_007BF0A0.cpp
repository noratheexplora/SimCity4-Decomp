//@@block 007BF0A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect { int x0, y0, x1, y1; };
struct Surf { V4 V4 V1 virtual unsigned W(); virtual int H(); };
struct Gfx {
  V4 V1 V1 virtual bool Lock(int f);
  virtual void Unlock(int f);
  V16 V4 V1 virtual void Blit(Surf *s, Rect *src, Rect *dst, int f);
};
extern "C" int __cdecl FUN_008d8bc0(Gfx *g, Surf *s, Rect *src, Rect *dst, int a, int b, int c);
struct Bar {
  char p0[0x24];
  int m24, m28, m2c, m30;
  char p34[0x34];
  Gfx *gfx;
  char p6c[0x74];
  float me0;
  char pe4[4];
  float me8;
  Surf *mec;
  Surf *mf0;
  bool GZPaint();
};
#pragma code_seg(".text$007BF0A0")
bool Bar::GZPaint()
{
    unsigned w3;
    if (!mec)
    {
        return false;
    }
    if (mf0)
    {
        Surf * c_540 = mec;
        c_540->W();
        int h = mec->H();
        unsigned w6 = mf0->W() / 6;
        int hh = mf0->H();
        unsigned up = 0;
        unsigned dn = 0;
        if (me8 > 0.02f)
        {
            up = 3;
        }
        else
        {
            if (me8 > 0.01f)
            {
                up = 2;
            }
            else
            {
                if (me8 > 1e-05f)
                {
                    up = 1;
                }
            }
        }
        if (me8 < -0.02f)
        {
            dn = 3;
        }
        else
        {
            if (me8 < -0.01f)
            {
                dn = 2;
            }
            else
            {
                if (me8 < -1e-05f)
                {
                    dn = 1;
                }
            }
        }
        int y = h - (int)((double)((float)(h - 1) * me0) + 0.5) - 1;
        if (gfx->Lock(0x8010))
        {
            if (dn > 0)
            {
                int y0 = (m30 - m28 - hh) / 2 + m28;
                Surf *s = mf0;
                int h1 = s->H();
                Rect dst;
                dst.x0 = (3 - dn) * w6 + m24;
                dst.y0 = y0;
                dst.x1 = m24 + w6 * 3;
                dst.y1 = h1 + y0;
                int h2 = s->H();
                Rect src;
                src.x0 = 0;
                src.y0 = 0;
                src.x1 = dn * w6;
                src.y1 = h2;
                gfx->Blit(mf0, &src, &dst, 0);
            }
            if (up > 0)
            {
                Surf *s = mf0;
                int y0 = (m30 - m28 - hh) / 2 + m28;
                int h1 = s->H();
                Rect dst;
                dst.x0 = m2c - w6 * 3;
                dst.y0 = y0;
                dst.x1 = m2c - (3 - up) * w6;
                dst.y1 = h1 + y0;
                int h2 = s->H();
                Rect src;
                src.y0 = 0;
                src.x1 = (up + 3) * w6;
                src.y1 = h2;
                src.x0 = w6 * 3;
                gfx->Blit(mf0, &src, &dst, 0);
            }
            unsigned x0 = (m2c - m24 - mec->W()) / 2 + m24;
            int bottom = m30;
            {
                Surf *t = mec;
                unsigned w2 = t->W();
                Rect dst;
                dst.x0 = x0;
                dst.y0 = m28;
                dst.x1 = w2 + x0;
                dst.y1 = bottom;
                w3 = t->W();
                Rect src;
                src.x0 = 0;
                src.y0 = y;
                src.x1 = w3;
                src.y1 = y + 1;
                FUN_008d8bc0(gfx, mec, &src, &dst, 0, 0, 0);
            }
            gfx->Unlock(0x8010);
        }
        return true;
    }
    return false;
}
#pragma code_seg()
