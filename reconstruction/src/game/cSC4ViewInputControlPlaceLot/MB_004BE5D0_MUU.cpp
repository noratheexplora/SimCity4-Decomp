//@@block 004BE5D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Occ873_004BE5D0_004BE5D0 { V4 V4 V4 virtual unsigned int Flags(); };
struct OM873_004BE5D0_004BE5D0 { V4 V4 virtual Occ873_004BE5D0_004BE5D0* Get(int x, int y, unsigned int t, int f); };
struct LM873_004BE5D0_004BE5D0 { V16 V16 V1 V1 V1 V4 V1 virtual OM873_004BE5D0_004BE5D0* GetOM(); };
struct G873_004BE5D0_004BE5D0 { V4 V1 V1 V1 virtual int W(); virtual int H(); };
struct Lot873_004BE5D0_004BE5D0 { V4 V1 V1 V1 virtual void Size(int* a, int* b); };
extern LM873_004BE5D0_004BE5D0* g_lm873_004BE5D0_004BE5D0;
extern G873_004BE5D0_004BE5D0* g_g873_004BE5D0_004BE5D0;
#pragma code_seg(".text$004BE5D0")
int __stdcall Count873_004BE5D0_004BE5D0(int* r, Lot873_004BE5D0_004BE5D0* lot, int unused, int facing)
{
    G873_004BE5D0_004BE5D0* g = g_g873_004BE5D0_004BE5D0;
    OM873_004BE5D0_004BE5D0* om = g_lm873_004BE5D0_004BE5D0->GetOM();
    int count = 0;
    int w = g->W();
    int h = g->H();
    int sx, sz;
    lot->Size(&sx, &sz);
    if (facing == 1 || facing == 3)
    {
        int t = sx;
        sx = sz;
        sz = t;
    }
    int dx = 0, dy = 0, x, y, len;
    switch (facing)
    {
        case 0:
        x = r[0];
        y = r[1] - 1;
        dx = 1;
        dy = 0;
        len = sx;
        break;
        case 1:
        x = r[2] + 1;
        y = r[1];
        dx = 0;
        dy = 1;
        len = sz;
        break;
        case 2:
        x = r[0];
        y = r[3] + 1;
        dx = 1;
        dy = 0;
        len = sx;
        break;
        case 3:
        x = r[0] - 1;
        y = r[1];
        dx = 0;
        dy = 1;
        len = sz;
        break;
    }
    for (; len; len--)
    {
        if (x >= 0 && y >= 0 && x < w && y < h)
        {
            Occ873_004BE5D0_004BE5D0* o = om->Get(x, y, 0x449, 1);
            if (o)
            {
                unsigned int f = o->Flags();
                if (f & 0x40)
                {
                    count += 4;
                }
                else
                {
                    if (f & 1)
                    {
                        count += 2;
                    }
                    else
                    {
                        if (f & 0x408)
                        {
                            count++;
                        }
                    }
                }
            }
        }
        x += dx;
        y += dy;
    }
    return count;
}
#pragma code_seg()
