#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef std::vector<std::vector<unsigned char> > GridA_0068C750_0068C750;
typedef std::vector<std::vector<unsigned char> > GridB_0068C750_0068C750;
struct OccC550_0068C750_0068C750 { V16 V4 V4 V4 V1 V1 V1 virtual int GetType_0068C750_0068C750(); };
struct MgrC550_0068C750_0068C750 { V4 V1 V1 virtual OccC550_0068C750_0068C750* Get(int, int, int); };
struct MapA_0068C750_0068C750 { V4 V4 V4 virtual int W(); virtual int H(); V4 V4 V1 V1 virtual GridA_0068C750_0068C750* Grid(); };
struct MapB_0068C750_0068C750 { V4 V4 V1 V1 V1 virtual int Shift(); virtual int W(); virtual int H(); V4 V4 V1 V1 V1 virtual GridB_0068C750_0068C750* Grid(); };
extern MgrC550_0068C750_0068C750* DAT_00b43d08_0068C750_0068C750;
typedef void (__cdecl *CbC550)(unsigned char*, unsigned char, void*);
#pragma code_seg(".text$0068C750")
#define BODY_0068C750_0068C750(v) OccC550_0068C750_0068C750* o = m->Get(x, z, 0); if (o) { int t = o->GetType_0068C750_0068C750(); if (t == 1 || t == 2 || t == 3) cb(&(*ga)[x][z], v, ctx); }
void FUN_0068c550_0068C750_0068C750(MapA_0068C750_0068C750* a, MapB_0068C750_0068C750* b, CbC550 cb, void* ctx)
{
    MgrC550_0068C750_0068C750* m = DAT_00b43d08_0068C750_0068C750;
    int w = a->W();
    int h = a->H();
    GridA_0068C750_0068C750* ga = a->Grid();
    int shift = b->Shift();
    int bw = b->W();
    int bh = b->H();
    GridB_0068C750_0068C750* gb = b->Grid();
    if (shift == 0) {
        for (int x = 0; x < w; x++)
            for (int z = 0; z < h; z++) {
                BODY_0068C750_0068C750((*gb)[x][z])
            }
    } else {
        for (int i = 0; i < bw; i++)
            for (int j = 0; j < bh; j++) {
                unsigned char v = (*gb)[i][j];
                int x0 = i << shift, x1 = (i + 1) << shift, z0 = j << shift, z1 = (j + 1) << shift;
                for (int x = x0; x < x1; x++)
                    for (int z = z0; z < z1; z++) { BODY_0068C750_0068C750(v) }
            }
    }
}
#pragma code_seg()

// submitted: c3-a; model opus
