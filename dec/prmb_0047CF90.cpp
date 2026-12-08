//@@block 0047CF90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct G {
  V4 V1 V1
  virtual char Lock(int);
  virtual void Unlock(int);
  V4 V4 V4
  virtual void Fill(int c, struct R *a, struct R *b);
  V4 V1 V1 V1
  virtual void Line(int a, int b, int c, int d, int col, int w);
};
struct R { int r, b; Z_prmz<int> l; Z_prmz<int> t; };
union UF { int i; float f; };
struct U4 { UF l, t, r, b; };
struct Txt {
  V16 V16 V16 V1 V1 V1
  virtual void Draw(G *g, int x, int y, char *s, int n, int col, int fl, int a, int b);
};
struct Item {
  char type, pad1; unsigned char b2; char b3;
  int x4;
  float f8;
  int xc;
  float f10, f14, f18, f1c;
  int x20;
};
extern void *vt_a80810[];
extern "C" void *FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void *);
extern "C" void FUN_008da370(G *, int, int, int);
extern "C" int FUN_00988ed0(int, float, G *, R *, R *);
extern "C" bool FUN_00931180(G *, R *, unsigned, int);
struct RStr { void **vt; char *b; char *e; char *c; int f; int _pad_prm[1]; };
extern "C" unsigned char FUN_0090f574(RStr *, const char *, ...);
struct TS_0047CF90 {
  V64 V16 V16 V4 V4 V4
  virtual unsigned long Color(unsigned char, unsigned char, unsigned char);
  char pad[0x12c];
  Txt *txt;
  char pad2[0x78];
  float scale;
  Item *sel;
  void GetRect(void *);
  void GetColor(Item *, unsigned char *, unsigned char *, unsigned char *, float *);
  void FUN_0047cf90(Item *item, G *g);
};
#pragma code_seg(".text$0047CF90")
void TS_0047CF90::FUN_0047cf90(Item *item, G *g)
{
    long color;
    if (item->type == 3)
    {
        color = this->Color(0, 0x48, 0x48);
        R rc;
        this->GetRect(&rc);
        if (g->Lock(0x8400))
        {
            int a_155;
            a_155 = 2 + rc.t;
            FUN_008da370(g, a_155, rc.l + 6, color);
            FUN_008da370(g, rc.b + 6, rc.r + 2, color);
            g->Unlock(0x8400);
            return;
        }
    }
    else
    {
        R clip;
        U4 r48;
        R r28;
        R r18;
        R r38;
        unsigned char c18, c14, c10;
        float alpha;
        int x, y, sx, sy, t1, t2;
        float cx, cy;
        clip.r = 0x7fffffff;
        clip.b = 0x7fffffff;
        this->GetRect(&r48);
        clip.r = r48.r.i;
        clip.b = r48.b.i;
        r48.l.f = item->f18;
        r48.t.f = item->f1c;
        r48.r.f = item->f10;
        r48.b.f = item->f14;
        r38.l = (int)(r48.l.f * (1.0f / this->scale));
        r38.t = (int)((1.0f / this->scale) * r48.t.f);
        {
            r38.r = (int)(r48.r.f * (1.0f / this->scale));
            struct R * c_130 = *(struct R * volatile*)&r38.b;
            r38.b = (int)((1.0f / this->scale) * r48.b.f);
        }
        c18 = 0;
        c10 = 0;
        c14 = 0;
        alpha = 1.0f;
        r18.l = r38.l;
        float * a_21 = &alpha;
        this->GetColor(item, &c18, &c14, &c10, a_21);
        color = this->Color(c18, c14, c10);
        r18.b = r38.b;
        r18.t = r38.t;
        r18.r = r38.r;
        FUN_00988ed0(color, alpha, g, &r18, &clip);
        if (g->Lock(0x8008))
        {
            float white;
            r28.l = r38.l;
            r28.t = r38.t;
            r28.r = r38.r;
            r28.b = r38.b;
            white = (float)this->Color(0xff, 0xff, 0xff);
            FUN_00931180(g, (&r28), this->sel == item ? (unsigned)(int)white : color, 1);
            g->Unlock(0x8008);
        }
        if (item->x20 != 0 && (g->Lock(0x8004)))
        {
            t1 = r38.t + 4;
            int xr = r38.r + 3;
            g->Line(r38.r, r38.t + 1, xr, t1, color, 1);
            t2 = r38.b + 3;
            g->Line(xr, t1, xr, t2, color, 1);
            g->Line(r38.r, r38.b, xr, t2, color, 1);
            t1 = r38.l + 4;
            g->Line(r38.l + 1, r38.b, t1, t2, color, 1);
            g->Line(t1, t2, xr, t2, color, 1);
            g->Unlock(0x8004);
        }
        float inv3 = 1.0 / this->scale;
        cx = (r48.r.f + r48.l.f) * 0.5f;
        sx = (int)(cx * inv3);
        cy = (r48.b.f + r48.t.f) * 0.5f;
        sy = (int)(cy * inv3);
        if (g->Lock(0x8001))
        {
            r28.l = sx - 1;
            r28.b = sy + 2;
            r28.r = sx + 2;
            r28.t = sy - 1;
            g->Fill(color, (&r28), &clip);
            g->Unlock(0x8001);
        }
        switch (item->b2)
        {
            x = (int)(cx / this->scale);
            default:
            y = (int)(r48.t.f / this->scale) + 1;
            break;
            case 3:
            x = (int)(cx / this->scale);
            {
                {
                    float inv4 = 1.0f / this->scale;
                    x = (int)(r48.l.f * inv4);
                    y = (int)(inv4 * cy);
                }
                break;
                x = x + 1;
            }
            case 2:
            y = (int)(r48.b.f / this->scale) - 1;
            break;
            case 1:
            {
                x = x - 1;
                float inv5 = 1.0f / this->scale;
                x = (int)(r48.r.f * inv5);
                y = (int)(inv5 * cy);
                break;
            }
        }
        r38.l = x - 1;
        r38.t = y - 1;
        r38.r = x + 2;
        r38.b = y + 2;
        if (g->Lock(0x8001))
        {
            r48.l.i = r38.l;
            r48.b.i = r38.b;
            r48.r.i = r38.r;
            r48.t.i = r38.t;
            g->Fill(color, (R *)&r48, &clip);
            g->Unlock(0x8001);
        }
        if ((item->b3) && (g->Lock(0x8004)))
        {
            t1 = (sx - 7) + 3;
            g->Line(sx - 7, sy, sx + 7, sy, color, 1);
            long a_74 = sy - 3;
            G * c_99 = *(G * volatile*)&g;
            c_99->Line(sx - 7, sy, t1, a_74, color, 1);
            G * c_58 = *(G * volatile*)&(*(G * volatile*)&g);
            c_58->Line(sx - 7, sy, t1, sy + 3, color, 1);
            c_58->Line(t1, sy - 3, sx + 7, sy, color, 1);
            t1 = (sx + 7) - 3;
            G * c_15 = c_58;
            long a_22 = sy + 3;
            c_15->Line(t1, a_22, sx + 7, sy, color, 1);
            c_15->Unlock(0x8004);
        }
        if (item->f8 != 0.0f)
        {
            RStr s;
            s.b = 0;
            s.e = 0;
            s.b = (char *)FUN_0090cf54(8);
            s.c = 0;
            struct R * c_488 = *(struct R * volatile*)&s.b;
            s.e = s.b;
            s.c = s.b + 8;
            *s.b = 0;
            s.vt = vt_a80810;
            s.f = 0;
            FUN_0090f574(&s, "+%.1f", (double)item->f8);
            if (item->f8 < 0.0f)
            {
                *s.b = '-';
            }
            Txt * c_529 = this->txt;
            c_529->Draw(g, sx, sy, s.b, s.e - s.b, color, 0x8000000, 0, 0);
            if (s.b)
            {
                FUN_0090cf63(s.b);
            }
            s.vt = vt_a80810;
        }
    }
}
#pragma code_seg()
