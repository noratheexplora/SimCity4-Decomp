//@@block 006CE920
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IMapSz_006CE920 { V64 V16 V4 V4 V4 V1 virtual int W(); virtual int H(); };
struct ICity_006CE920 { V4 V1 virtual void GetPos(int*, int*); V1 virtual void GetSize(int*, int*); };
struct IGrid_006CE920 { V4 V1 virtual void F5(int*, int*); V1 virtual void GetSize(int*, int*); };
struct IRegion_006CE920 { V4 V4 V1 V1 V1 virtual ICity_006CE920** At(int, int); };
struct IRegSys_006CE920 { V16 V16 V1 V1 V1 virtual IRegion_006CE920* Region(); virtual IGrid_006CE920* Grid(); };
extern IMapSz_006CE920* g_map_b43cec_006CE920;
extern IRegSys_006CE920* g_reg_b43c94_006CE920;
#pragma code_seg(".text$006CE920")
bool GetNeighborCityTile_006CE920(int x, int y, int* cx, int* cy, ICity_006CE920** out, int* ox, int* oy)
{
    *out = 0;
    *oy = 0;
    *ox = 0;
    IMapSz_006CE920* m = g_map_b43cec_006CE920;
    int w = m->W();
    int h = m->H();
    int dir;
    dir = -1;
    if (x < 0)
    {
        dir = 3;
    }
    else
    {
        if (y < 0)
        {
            dir = 0;
        }
        else
        {
            if (x >= w)
            {
                dir = 1;
            }
            else
            {
                if (y >= h)
                {
                    dir = 2;
                }
            }
        }
    }
    IGrid_006CE920* g = g_reg_b43c94_006CE920->Grid();
    if (g)
    {
        g->F5(cx, cy);
        int tw, th;
        g->GetSize(&tw, &th);
        int qx = x / 64, qy = y / 64;
        int mx = x % 64, my = y % 64;
        switch (dir)
        {
            case 3:
            (*cx)--;
            *cy += qy;
            break;
            case 0:
            *cx += qx;
            *cy = *cy - 1;
            break;
            case 1:
            *cx += tw;
            *cy += qy;
            break;
            case 2:
            *cx += qx;
            *cy += th;
            break;
        }
        IRegion_006CE920* r = g_reg_b43c94_006CE920->Region();
        if (r)
        {
        ICity_006CE920** pc = r->At(*cx, *cy);
        if (pc && *pc)
        {
            ICity_006CE920* c = *pc;
            *out = c;
            int px, py;
            c->GetPos(&px, &py);
            int cw, ch;
            (*out)->GetSize(&cw, &ch);
            int dx = *cx - px;
            int dy = *cy - py;
            switch (dir)
            {
                case 1:
                *ox = -1;
                *oy = dy * 64 + my;
                break;
                case 2:
                *ox = dx * 64 + mx;
                *oy = -1;
                break;
                case 3:
                *ox = cw * 64;
                *oy = dy * 64 + my;
                break;
                case 0:
                *ox = dx * 64 + mx;
                *oy = ch * 64;
                break;
            }
            return 1;
        }
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: wave29-b; model claude-opus-5-5
// fixes-bug: draft calls map width at vtable 0x170 instead of 0x174 (and height lazily), and case 3 of the first switch falls through into case 0; the original breaks
