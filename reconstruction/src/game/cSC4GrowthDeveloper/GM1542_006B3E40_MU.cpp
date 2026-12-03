//@@block 006B3E40
typedef short TD_006B3E40; typedef unsigned char TS_006B3E40;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Row6B_006B3E40_006B3E40 { char* p; int a; int b; };
struct Grid6B_006B3E40_006B3E40 { Row6B_006B3E40_006B3E40* rows; };
struct Img6B_006B3E40_006B3E40 { V4 V4 V1 V1 V1 virtual int s11(); virtual int s12(); virtual int s13(); V4 V4 V1 V1 virtual Grid6B_006B3E40_006B3E40* s24(); virtual Grid6B_006B3E40_006B3E40* s25(); };
typedef void (*CB6B_006B3E40)(TD_006B3E40*, TS_006B3E40, int);
#pragma code_seg(".text$006B3E40")
void Proc_006B3E40_006B3E40(Img6B_006B3E40_006B3E40* a, Img6B_006B3E40_006B3E40* b, CB6B_006B3E40 cb_006B3E40_006B3E40, int ctx)
{
    int sa = a->s11();
    int h = a->s12();
    int w = a->s13();
    Grid6B_006B3E40_006B3E40* dst = a->s24();
    int sb = b->s11();
    int hb = b->s12();
    int wb = b->s13();
    Grid6B_006B3E40_006B3E40* src = b->s25();
    int y;
    int x;
    if (sa == sb)
    {
        for (y = 0; y < h; y++)
        {
            for (x = 0; x < w; x++)
            {
                cb_006B3E40_006B3E40((TD_006B3E40*)dst->rows[y].p + x, ((TS_006B3E40*)src->rows[y].p)[x], ctx);
            }
        }
        return;
    }
    if (sa > sb)
    {
        int y_s1;
        int s = sa - sb;
        for (y_s1 = 0; y_s1 < h; y_s1++)
        {
            for (x = 0; x < w; x++)
            {
                int y1 = (y_s1 + 1) << s;
                int y0 = y_s1 << s;
                int x0 = x << s;
                int x1 = (x + 1) << s;
                int sum = 0;
                for (int yy = y0; yy < y1; yy++)
                {
                    for (int xx = x0; xx < x1; xx++)
                    {
                        Row6B_006B3E40_006B3E40* c_293 = src->rows;
                        sum += ((TS_006B3E40*)c_293[yy].p)[xx];
                    }
                }
                sum >>= s;
                sum >>= s;
                cb_006B3E40_006B3E40((TD_006B3E40*)dst->rows[y_s1].p + x, sum, ctx);
            }
        }
        return;
    }
    {
        int y_s1;
        int x_s1;
        int s = sb - sa;
        for (y_s1 = 0; y_s1 < hb; y_s1++)
        {
            for (x_s1 = 0; x_s1 < wb; x_s1++)
            {
                int v = ((TS_006B3E40*)src->rows[y_s1].p)[x_s1];
                int y1 = (y_s1 + 1) << s;
                int y0 = y_s1 << s;
                int x0 = x_s1 << s;
                int x1 = (x_s1 + 1) << s;
                for (int yy = y0; yy < y1; yy++)
                {
                    for (int xx = x0; xx < x1; xx++)
                    {
                        cb_006B3E40_006B3E40((TD_006B3E40*)dst->rows[yy].p + xx, v, ctx);
                    }
                }
            }
        }
    }
}
#pragma code_seg()










