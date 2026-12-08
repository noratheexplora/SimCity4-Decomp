//@@block 006B4120
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct RowS { short* b; short* e; short* c; };
struct RowF { float* b; float* e; float* c; };
struct GridS { RowS* rows; };
struct GridF { RowF* rows; };
struct Tile
{
    V4 V4 V1 V1 V1 virtual int Level(); virtual int Height(); virtual int Width();
    V16 V4 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 virtual GridS* DataS(); virtual GridF* DataF();
};
typedef void (*CB)(short*, float, void*);
#pragma code_seg(".text$006B4120")
void Resample(Tile* a, Tile* b, CB cb, void* ctx)
{
    Tile* c_134 = *(Tile* volatile*)&a;
    int la = a->Level();
    Tile* c_224 = *(Tile* volatile*)&a;
    int h = c_224->Height();
    int w = c_134->Width();
    Tile* c_23 = a;
    Tile* c_9 = c_23;
    GridS* dst = c_9->DataS();
    int lb = b->Level();
    int dh = b->Height();
    int dw = b->Width();
    GridF* src = b->DataF();
    if (la == lb)
    {
        if (h > 0)
        {
            int ofs = 0;
            int n = h;
            do
            {
                for (int x = 0; x < w; x++)
                {
                    cb((*(short**)((char*)dst->rows + ofs)) + x, (*(float**)((char*)src->rows + ofs))[x], ctx);
                }
                ofs += 12;
            }
            while (--n != 0);
            return;
        }
    }
    else
    {
        if (la > lb)
        {
            int s = la - lb;
            for (int r = 0; r < h; r++)
            {
                if (w > 0)
                {
                    int y0 = r << s;
                    int y1 = (r + 1) << s;
                    for (int x = 0; x < w; x++)
                    {
                        int x0;
                        x0 = x << s;
                        int x1 = (x + 1) << s;
                        int sum = 0;
                        for (int y = y0; y < y1; y++)
                        {
                            for (int k = x0; k < x1; k++)
                            {
                                sum = (int)((float)sum + src->rows[y].b[k]);
                            }
                        }
                        cb(dst->rows[r].b + x, (float)(sum >> s >> s), ctx);
                    }
                }
            }
            return;
        }
        else
        {
            int s = lb - la;
            for (int r = 0; r < dh; r++)
            {
                int y0 = r << s;
                int y1 = (r + 1) << s;
                for (int x = 0; x < dw; x++)
                {
                    int v = (int)src->rows[r].b[x];
                    int x0 = x << s;
                    int x1 = (x + 1) << s;
                    for (int y = y0; y < y1; y++)
                    {
                        float f;
                        if (x0 < x1)
                        {
                            f = (float)v;
                            for (int k = x0; k < x1; k++)
                            {
                                cb(dst->rows[y].b + k, f, ctx);
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()


