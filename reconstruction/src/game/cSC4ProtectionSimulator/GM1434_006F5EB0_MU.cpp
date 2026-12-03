//@@block 006F5EB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct G705_006F5EB0 { V4 V4 V4 virtual int W(); virtual int H(); };
struct P705_006F5EB0 { char p0[0x78]; G705_006F5EB0* grid; char p7c[0x98 - 0x7c]; float scale; void Calc(int, int, int, char**, char**); };
#define CELL705(i) \
    { \
        int t = *(short*)(*(char**)(*src + off) + (y + i) * 2); \
        float f = (float)t * scale + 12582912.0f; \
        int v = *(int*)&f - 0x4b400000; \
        if (v > 255) v = 255; \
        else if (v < 0) v = 0; \
        *(char*)(*(char**)(*dst + off) + y + i) = (char)v; \
    }
#pragma code_seg(".text$006F5EB0")
void P705_006F5EB0::Calc(int x, int y0, int r, char** src, char** dst)
{
    int xmin = x - r;
    int ymin = y0 - r;
    int ymax = y0 + r;
    int xmax = x + r;
    if (xmin < 0)
    {
        xmin = 0;
    }
    if (ymin < 0)
    {
        ymin = 0;
    }
    if (xmax > grid->W() - 1)
    {
        xmax = grid->W() - 1;
    }
    if (ymax > grid->H() - 1)
    {
        ymax = grid->H() - 1;
    }
    for (int i = xmin; i <= xmax; i++)
    {
        for (int y = ymin; y <= ymax; y++)
        {
            int t = ((short**)*src)[i * 3][y];
            float f = (float)t * scale + 12582912.0f;
            int v = *(int*)&f - 0x4b400000;
            if (v > 255) v = 255;
            else if (v < 0) v = 0;
            ((char**)*dst)[i * 3][y] = (char)v;
        }
    }
}
#pragma code_seg()
















