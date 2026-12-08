//@@block 0068C750
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4

struct VecB { unsigned char* first; unsigned char* last; unsigned char* end; };
struct VecVB { VecB* first; VecB* last; VecB* end; };
struct IGridSrc { V8 V1 V1 V1 virtual int f2c(); virtual int f30(); virtual int f34(); V8 V1 V1 virtual VecVB* f60(); virtual VecVB* f64(); };
struct IOcc7c { V16 V8 V4 V1 V1 V1 virtual int f7c(); };
struct IOccMgr { V4 V1 V1 virtual IOcc7c* f18(int x, int z, int); };
extern IOccMgr* g_b43d08;
typedef void (*CellCB)(unsigned char*, unsigned char, int);

#pragma code_seg(".text$0068C750")
void ForEachCell_68c750(IGridSrc* dst, IGridSrc* src, CellCB cb, int ctx)
{
    IOccMgr* mgr = g_b43d08;
    int w = dst->f30();
    int h = dst->f34();
    VecVB* dv = dst->f60();
    IGridSrc* c_153 = *(IGridSrc* volatile*)&src;
    int shift = src->f2c();
    int sw = src->f30();
    int sh = c_153->f34();
    {
        VecVB* volatile sv = c_153->f64();
        if (shift == 0)
        {
            for (int x = 0; x < w; x++)
            {
                for (int z = 0; z < h; z++)
                {
                    IOcc7c* o = mgr->f18(x, z, 0);
                    IOcc7c* c_342 = o;
                    if (c_342)
                    {
                        int t = o->f7c();
                        if (t == 1 || t == 2 || t == 3)
                        {
                            cb(dv->first[x].first + z, sv->first[x].first[z], ctx);
                        }
                    }
                }
            }
        }
        else
        {
            for (int i = 0; i < sw; i++)
            {
                int j = 0;
                while (j < sh)
                {
                    int x;
                    unsigned char v = sv->first[i].first[j];
                    if (x < (i + 1) << shift)
                    {
                        do
                        {
                            for (int z = j << shift; z < (j + 1) << shift; z++)
                            {
                                IOcc7c* o = mgr->f18(x, z, 0);
                                if (o)
                                {
                                    int t = o->f7c();
                                    if (t == 1 || t == 2 || t == 3)
                                    {
                                        cb(dv->first[x].first + z, v, ctx);
                                    }
                                }
                            }
                            x++;
                        }
                        while ((i + 1) << shift > x);
                    }
                    x = i << shift;
                    j++;
                }
            }
        }
    }
}
#pragma code_seg()
