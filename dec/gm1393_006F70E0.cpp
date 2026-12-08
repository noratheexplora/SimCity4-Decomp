//@@block 006F70E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct GU70E0 { V16 V4 V1 V1 virtual unsigned short Get(unsigned, unsigned); };
struct GF70E0 { V16 V4 V1 V1 virtual float Get(unsigned, unsigned); };
struct GO70E0 { V4 V4 V4 virtual unsigned W(); virtual unsigned H(); V4 V4 V4 virtual void Set(unsigned, unsigned, float); };
struct G3U70E0 { GU70E0* g[3]; };
struct G3F70E0 { GF70E0* g[3]; };
#pragma code_seg(".text$006F70E0")
void __stdcall FUN_006f70e0(G3F70E0* w, G3U70E0* gr, GO70E0* out, float* pmin, float* pmax)
{
    float mn = 255.0f;
    float mx = 0.0f;
    for (unsigned x = 0; x < out->W(); x++) {
        for (unsigned y = 0; y < out->H(); y++) {
            unsigned short s = gr->g[0]->Get(x, y) + gr->g[1]->Get(x, y) + gr->g[2]->Get(x, y);
            int iv;
            if (s) {
                iv = (int)(((float)gr->g[0]->Get(x, y) * w->g[0]->Get(x, y)
                          + (float)gr->g[1]->Get(x, y) * w->g[1]->Get(x, y)
                          + (float)gr->g[2]->Get(x, y) * w->g[2]->Get(x, y)) / (int)s);
            } else {
                iv = 0;
            }
            float v = (float)iv;
            if (mn > v) mn = v;
            if (mx < v) mx = v;
            out->Set(x, y, v);
        }
    }
    if (pmin) *pmin = mn;
    if (pmax) *pmax = mx;
}
#pragma code_seg()








