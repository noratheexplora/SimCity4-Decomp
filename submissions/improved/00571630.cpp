#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#include <vector>
struct PvRect { int l, t, r, b; };
struct PvView { V16 V1 virtual PvRect* GetRect(); };
struct PvTerrain { V16 V4 V4 V4 V1 virtual float GetH(); };
struct PvCam { V64 V16 V16 V1 virtual void Pick(int, int, float*, float*); };
extern PvView* g_b43d54; extern PvTerrain* g_b43cf4; extern PvCam* g_b43cec;
struct V3 { float x, y, z; };
struct PvPt { int x, y; };
typedef std::vector<PvPt> PvVec;
#pragma code_seg(".text$00571630")
void __stdcall Fn571630(int* side, PvVec* out)
{
    *side = *side % 4;
    PvRect r = *g_b43d54->GetRect();
    V3 v;
    v.y = g_b43cf4->GetH();
    float ft = (float)r.t;
    float fl = (float)r.l;
    v.x = 0;
    v.z = 0;
    PvCam* camera = g_b43cec;
    camera->Pick((int)((r.r - fl) * 0.5f + fl), (int)((r.b - ft) * 0.5f + ft), &v.x, &v.z);
    int w = r.r - r.l;
    int hg = r.b - r.t;
    PvPt pt;
    int i;
    switch (*side)
    {
        case 0:
        if (w > 0)
        {
            int x = r.l;
            int n = w;
            do
            {
                pt.x = x++;
                pt.y = r.t;
                out->push_back(pt);
            }
            while (--n);
        }
        break;
        case 1:
        for (i = 0; i < hg; i++)
        {
            pt.x = r.r;
            pt.y = r.t + i;
            out->push_back(pt);
        }
        break;
        case 2:
        if (w > 0)
        {
            int x = r.l;
            int n = w;
            do
            {
                pt.x = x++;
                pt.y = r.b;
                out->push_back(pt);
            }
            while (--n);
        }
        break;
        case 3:
        for (i = 0; i < hg; i++)
        {
            pt.x = r.l;
            pt.y = r.t + i;
            out->push_back(pt);
        }
        break;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 00571630
