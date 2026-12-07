#include <vector>
//@@block 00750FC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rgb_00750FC0 {
  float x, y, z;
  __forceinline Rgb_00750FC0(const Rgb_00750FC0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct QuadVtx_00750FC0 { float x, y, z; unsigned char b, g, r, a; };
struct QuadPt_00750FC0 { float x, y, z; };
struct HNode_00750FC0 { HNode_00750FC0* next; unsigned key; int state; };
struct HTable_00750FC0;
struct HIter_00750FC0 { HNode_00750FC0* node; HTable_00750FC0* table; };
struct HTable_00750FC0 { int pad; std::vector<HNode_00750FC0*> buckets; unsigned num;
  HIter_00750FC0 begin();
};
struct DrawCtx_00750FC0 {
  void FUN_007d31b0(void* shade);
  void FUN_007d2a20(float t);
  void FUN_007d2d20();
  void FUN_007d4530(void* state);
  void FUN_007d2970(int a, int n, void* v);
  void FUN_007d29f0(int a, int n, void* idx);
  void FUN_007d3290();
  void FUN_007d2a30();
};
struct ISel_00750FC0 { V64 V4 V1 V1 virtual char Flag(unsigned x, unsigned y); };
extern Rgb_00750FC0 DAT_00b0d6b4, DAT_00b0d6cc, DAT_00b0d6d8, DAT_00b0d6c0, DAT_00b4bd94_00750FC0;
extern float DAT_00ab42e4_00750FC0[];
extern char DAT_00b0d6a8[], DAT_00b4bda0[], DAT_00b4bda8_00750FC0[];
extern int DAT_00ab42d8[], DAT_00ab42cc_00750FC0[];
#define F2B_00750FC0(dst, val) { t = (val) + 49152.0f; u = *(unsigned*)&t + 0xb8c00000; dst = (unsigned char)u - (unsigned char)(u >> 8); }
#define VTX_00750FC0(v, p) \
    (v).x = (p).x; (v).y = (p).y; (v).z = (p).z; \
    al = DAT_00ab42e4_00750FC0[node->state]; \
    if (pass != 0) al *= 0.67f; \
    F2B_00750FC0((v).a, al); \
    F2B_00750FC0((v).r, tbl[node->state].x); \
    F2B_00750FC0((v).g, tbl[node->state].y); \
    F2B_00750FC0((v).b, tbl[node->state].z);
struct cSTESelectedTerrainArea_00750FC0 {
  int pad0[3];
  QuadPt_00750FC0 quad[4];
  char pad1[0xa0 - 0x3c];
  HTable_00750FC0 table;
  ISel_00750FC0* sel;
  int pad2[2];
  unsigned width;
  void FUN_00750820_00750FC0(QuadPt_00750FC0* out, unsigned key);
  unsigned char FUN_00750fc0(DrawCtx_00750FC0* dc);
};
#pragma code_seg(".text$00750FC0")
unsigned char cSTESelectedTerrainArea_00750FC0::FUN_00750fc0(DrawCtx_00750FC0* dc)
{
    static Rgb_00750FC0 tbl[5] = { DAT_00b0d6b4, DAT_00b0d6cc, DAT_00b0d6d8, DAT_00b0d6c0, DAT_00b4bd94_00750FC0 };
    if (table.num != 0)
    {
        float t, al;
        unsigned u;
        QuadVtx_00750FC0 v[4];
        int pass;
        dc->FUN_007d31b0(DAT_00b0d6a8);
        dc->FUN_007d2a20(1.0f);
        dc->FUN_007d2d20();
        pass = 0;
        do
        {
            if (pass == 0)
                dc->FUN_007d4530(DAT_00b4bda0);
            else
                dc->FUN_007d4530(DAT_00b4bda8_00750FC0);
            HIter_00750FC0 it = table.begin();
            HNode_00750FC0* node = it.node;
            if (node != 0)
            {
                do
                {
                    FUN_00750820_00750FC0(quad, node->key);
                    VTX_00750FC0(v[0], quad[0]);
                    VTX_00750FC0(v[1], quad[1]);
                    VTX_00750FC0(v[2], quad[2]);
                    VTX_00750FC0(v[3], quad[3]);
                    unsigned qx = node->key % width;
                    unsigned qy = node->key / width;
                    dc->FUN_007d2970(1, 4, v);
                    if (sel->Flag(qx, qy))
                        dc->FUN_007d29f0(0, 6, DAT_00ab42d8);
                    else
                        dc->FUN_007d29f0(0, 6, DAT_00ab42cc_00750FC0);
                    if (node->next != 0)
                    {
                        node = node->next;
                    }
                    else
                    {
                        HTable_00750FC0* tb = it.table;
                        unsigned b = node->key % tb->buckets.size();
                        unsigned n = tb->buckets.size();
                        node = 0;
                        while (node == 0 && ++b < n)
                            node = tb->buckets[b];
                    }
                    it.node = node;
                }
                while (node != 0);
            }
            dc->FUN_007d3290();
            dc->FUN_007d2a30();
            pass++;
        }
        while (pass < 1);
    }
    return 1;
}
#pragma code_seg()


// submitted: wave12-a; model claude-opus-5-5
