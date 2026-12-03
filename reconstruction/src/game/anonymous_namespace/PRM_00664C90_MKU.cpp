//@@block 00664C90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect854_00664C90 { int l, t, r, b; };
struct G854_00664C90 {
  V4 V1 V1
  virtual bool Begin(int);
  virtual void End(int);
  V4 V4 V1 V1
  virtual void FillRect(unsigned col, Rect854_00664C90* r);
  V1
  virtual void Clip(unsigned col, Rect854_00664C90* r, int);
  V4 V4 V1
  virtual unsigned MakeColor(unsigned r, unsigned g, unsigned b);
};
__forceinline const int& min854_00664C90(const int& a, const int& b) { return b < a ? b : a; }
#pragma code_seg(".text$00664C90")
void FillWithTransparencyGrid854_00664C90(G854_00664C90* g, Rect854_00664C90* rc, unsigned c)
{
    unsigned b = (unsigned char)c;
    unsigned gg = (unsigned char)(c >> 8);
    unsigned a = c >> 24;
    unsigned r = (unsigned char)(c >> 16);
    unsigned light = g->MakeColor(((r - 0xe0) * a + 0xdf20) / 0xff, ((gg - 0xe0) * a + 0xdf20) / 0xff, ((b - 0xe0) * a + 0xdf20) / 0xff);
    unsigned dark = g->MakeColor(((r - 0xc0) * a + 0xbf40) / 0xff, ((gg - 0xc0) * a + 0xbf40) / 0xff, ((b - 0xc0) * a + 0xbf40) / 0xff);
    if (g->Begin(0x8001))
    {
        g->Clip(light, rc, 0);
        for (int y = rc->t; y < rc->b; y += 4)
        {
            for (int x = rc->l; x < rc->r; x += 4)
            {
                if ((x ^ y) & 4)
                {
                    int y4 = 4 + y;
                    int x4 = x + 4;
                    const int& bb = min854_00664C90(y4, rc->b);
                    const int& rr = min854_00664C90(x4, rc->r);
                    Rect854_00664C90 cell;
                    cell.l = x;
                    cell.t = y;
                    cell.r = rr;
                    cell.b = bb;
                    g->FillRect(dark, &cell);
                }
            }
        }
        g->End(0x8001);
    }
}
#pragma code_seg()
