struct Item47E { char d[0x34]; };
//@@block 0047E060
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect47E { int l, t, r, b; };
struct Drv47E {
  V1 V1
  virtual void Release();
  V1 V1 V1
  virtual char Begin(int id);
  virtual void End(int id);
  V4 V4 V1 V1
  virtual void Fill(int c, int z);
  V4 V4 V1
  virtual void Line(int x0, int y0, int x1, int y1, int c, int w);
};
struct Obj47E { V64 V16 V4 V4 V4 virtual void Redraw(); };
struct W47E {
  V1 V1
  virtual void vpadn0_0(); virtual Obj47E* S3();
  
  V1 virtual char S5(unsigned iid, void* out);
  V1 V1
  virtual void S8(Rect47E* r);
};
struct Seg47E { signed char x0, y0, x1, y1; };
struct VI47E {
  Seg47E* b; Seg47E* e; Seg47E* c;
  __forceinline bool empty() { return b == e; }
  __forceinline int size() { return e - b; }
};
struct Cfg47E {
  char p0[0x20];
  unsigned char b20, b21;
  char p22[0x90 - 0x22];
  struct Item47E* b90; struct Item47E* e94; int m98;
  char p9c[0xb4 - 0x9c];
  VI47E vb4;
};
struct Ed47E {
  V64 V16 V16 V4 V4 V4
  virtual int Color(int r, int g, int b);
  char p4[0x138 - 4];
  W47E* m138;
  char p13c[0x190 - 0x13c];
  Cfg47E* m190;
  char p194[0x1ac - 0x194];
  float m1ac;
  void FUN_0047b390(Rect47E* r);
  void FUN_0047cf90(struct Item47E* it, Drv47E* d);
  void FUN_0047e060();
};
#pragma code_seg(".text$0047E060")
void Ed47E::FUN_0047e060()
{
    Drv47E* drv = 0;
    if (m138->S5(0x20732180, &drv))
    {
        int bg = Color(0xc0, 0xc0, 0xc0);
        if (drv->Begin(0x8001))
        {
            drv->Fill(bg, 0);
            drv->End(0x8001);
        }
        if (drv->Begin(0x8004))
        {
            int c = Color(0x80, 0x80, 0x80);
            {
                float s = 1.0f / m1ac;
                int y0 = (int)(0.0f * s);
                int y1 = (int)((float)(m190->b21 << 4) * s);
                for (int i = 0; i <= m190->b20; i++)
                {
                    int x = (int)((float)(i * 16) / m1ac);
                    drv->Line(x, y0, x, y1, c, 1);
                }
            }
            {
                float s = 1.0f / m1ac;
                int x0 = (int)(0.0f * s);
                int x1 = (int)((float)(m190->b20 << 4) * s);
                for (int i = 0; i <= m190->b21; i++)
                {
                    int y = (int)((float)(i * 16) / m1ac);
                    drv->Line(x0, y, x1, y, c, 1);
                }
            }
            drv->End(0x8004);
        }
        {
        int k = Color(0, 0, 0);
        Rect47E r;
        FUN_0047b390(&r);
        int B = r.b + 6;
        int R = r.r + 6;
        if (drv->Begin(0x8004))
        {
            int t6 = r.t + 6;
            drv->Line(r.r, r.t, R, t6, k, 1);
            drv->Line(R, t6, R, B, k, 1);
            drv->Line(r.r, B - 6, R, B, k, 1);
            int l6 = r.l + 6;
            drv->Line(r.l, r.b, l6, B, k, 1);
            drv->Line(l6, B, R, B, k, 1);
            drv->Line(R - 6, r.b, R, B, k, 1);
            drv->End(0x8004);
        }
        }
        {
            Item47E* it = m190->e94;
            if (it != m190->b90)
            {
                do
                {
                    FUN_0047cf90(it - 1, drv);
                    --it;
                }
                while (it != m190->b90);
            }
        }
        if (!m190->vb4.empty())
        {
            int c2 = Color(0xdc, 0, 0);
            if (drv->Begin(0x8004))
            {
                int n = m190->vb4.size();
                for (int i = 0; i < n; ++i)
                {
                    signed char* e = (signed char*)&m190->vb4.b[i];
                    float a = (float)(e[0] << 4);
                    float q[3];
                    q[0] = (float)(e[1] << 4);
                    q[1] = (float)(e[2] << 4);
                    q[2] = (float)(e[3] << 4);
                    int o[4];
                    float s = 1.0f / m1ac;
                    o[0] = (int)(s * a);
                    o[1] = (int)(s * q[0]);
                    float s2 = 1.0f / m1ac;
                    o[2] = (int)((1.0f / m1ac) * q[1]);
                    o[3] = (int)((1.0f / m1ac) * q[2]);
                    drv->Line(o[0], o[1], o[2], o[3], c2, 1);
                }
            }
            drv->End(0x8004);
        }
        {
            Rect47E r2;
            FUN_0047b390(&r2);
            Rect47E r;
            r.l = 0;
            r.t = 0;
            r.r = r2.r + 7;
            r.b = r2.b + 7;
            m138->S8(&r);
        }
        m138->S3()->Redraw();
    }
    drv->Release();
}
// submitted: wave19-b; model claude-opus-5-5
// improves: 0047E060
// cleaner: clean rewrite without volatile/padding: real Rect (16 bytes), scoped rects reproduce the 0x30 frame, Seg/Item element types
