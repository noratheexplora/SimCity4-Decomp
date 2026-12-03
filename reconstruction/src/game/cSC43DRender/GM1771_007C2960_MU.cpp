//@@block 007C2960
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Blt7C_007C2960 { V4 V1 V1 virtual void Blit(void *, int, int, int, int, int, int); };
extern Blt7C_007C2960 *DAT_00b4e1f0_007C2960;
extern void *DAT_00b4e1e4_007C2960;
extern void *DAT_00b4e1e8_007C2960;
struct R7C_007C2960 { char p[0x64]; unsigned char full; char p65[3]; int w, h; char p70[0x258 - 0x70]; int ox, oy; };
#pragma code_seg(".text$007C2960")
char __fastcall FUN_007c2960_007C2960(R7C_007C2960 *s, int, int x, int y, int w, int h)
{
    char ok = 0;
    int dx = x;
    int dy = y;
    if (s->oy != 0 || s->ox != 0)
    {
        x -= s->ox;
        y -= s->oy;
        if (x < 0)
        {
            x = 0;
            dx += s->ox;
            w -= s->ox;
            if (w <= 0)
            {
                return 1;
            }
        }
        else
        {
            if (x + w > s->w)
            {
                w = s->w - x;
                if (w <= 0)
                {
                    return 1;
                }
            }
        }
        if (y < 0)
        {
            dy += s->oy;
            y = 0;
            h -= s->oy;
            if (h <= 0)
            {
                return 1;
            }
        }
        else
        {
            if (y + h > s->h)
            {
                h = s->h - y;
                if (h <= 0)
                {
                    return 1;
                }
            }
        }
    }
    if (w > 0 && h > 0 && DAT_00b4e1f0_007C2960 && DAT_00b4e1e4_007C2960 && DAT_00b4e1e8_007C2960)
    {
        if (!s->full && (w != s->w || h != s->h))
            ok = 0;
        else
        {
            DAT_00b4e1f0_007C2960->Blit(DAT_00b4e1e4_007C2960, x, y, w, h, dx, dy);
            DAT_00b4e1f0_007C2960->Blit(DAT_00b4e1e8_007C2960, x, y, w, h, dx, dy);
            ok = 1;
        }
    }
    return ok;
}
#pragma code_seg()
