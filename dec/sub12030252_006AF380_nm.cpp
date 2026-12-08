// 006AF380 Sim::DoOccupantUpdate
//@@block 006AF380
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rc { int x0, y0, x1, y1; char FUN_0048ed90(Rc*, Rc*); };
struct Occ { V4 V1 V1 V1 virtual int f1c(); V1 V1 V1 virtual void f2c(Rc*); };
struct Row { unsigned char* d; int a, b; };
struct Grid { Row* rows; };
struct Map { V4 V4  V1 V1 V1 virtual int f2c(); V1 V1 V1 V4 V4 virtual void vpadn1_0(); virtual Grid* f60(); };
struct Sim { void DoOccupantUpdate(Occ* occ, char add);
  unsigned char FUN_006ae4d0(Occ*);
  unsigned char FUN_006aee90(int, int);
  char p[0x38]; int w; int h; char p40[0x18]; Map* m58; Map* m5c; int p60; float k; };
#pragma code_seg(".text$006AF380")
void Sim::DoOccupantUpdate(Occ* occ, char add)
{
    Occ* c_45 = occ;
    unsigned ty = c_45->f1c();
    if (ty == 0x278128a0 || ty == (int)0xa823821e || ty == 0x74758926)
    {
        unsigned char b = FUN_006ae4d0(occ);
        if (!add || b > 0)
        {
            Grid* g = m5c->f60();
            Grid* o = m58->f60();
            Rc s;
            occ->f2c(&s);
            int sh = m5c->f2c();
            Rc r;
            r.x0 = s.x0 << sh;
            r.x1 = s.x1 << sh;
            r.y0 = s.y0 << sh;
            r.y1 = s.y1 << sh;
            if (r.x0 < 0 || r.x1 >= w || r.y0 < 0 || r.y1 >= h)
            {
                Rc lim;
                lim.x0 = 0;
                lim.y0 = 0;
                lim.x1 = w - 1;
                lim.y1 = h - 1;
                r.FUN_0048ed90(&r, &lim);
            }
            int x1 = r.x1;
            for (int i = r.x0; i <= x1; i++)
            {
                for (int j = r.y0; j <= r.y1; j++)
                {
                    if (add)
                    {
                        unsigned char* c = &g->rows[i].d[j];
                        if (*c < b)
                        {
                            *c = b;
                        }
                    }
                    else
                    {
                        b = FUN_006aee90(i, j);
                        g->rows[i].d[j] = b;
                    }
                    float f = (float)b * k + 12582912.0f;
                    int v = *(int*)&f + (int)0xb4c00000;
                    if (v < 0)
                    {
                        v = 0;
                    }
                    else
                    {
                        if (v > 255)
                        {
                            v = 255;
                        }
                    }
                    o->rows[i].d[j] = (unsigned char)v;
                }
            }
        }
    }
}
#pragma code_seg()

// submitted: wave15-a; model claude-opus-5-5
// improves: 006AF380
