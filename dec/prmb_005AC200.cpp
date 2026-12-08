//@@block 005AC200
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct V3_C200 { float x, y, z; };
struct VB_C200 { int fmt; short p4; unsigned short count; char* data; };
struct Nrm_C200 { V3_C200* b; V3_C200* e; V3_C200* c; };
struct Src_C200 { float x, y, z, u, v; };
struct Dst_C200 { float x, y, z; unsigned char col[4]; float u, v; };
struct FVec_C200 { float* b; float* e; float* c; };
struct Eff_C200 { int p[66]; FVec_C200 wig; float f114, f118, f11c, f120, f124, f128; FVec_C200 tab; };
struct Mgr_C200 { V4 virtual VB_C200** Get(unsigned i); };
int PackStandardVertexFormat_C200(int f);
void WigglePoint_C200(float t, FVec_C200* w, Dst_C200* p);
__forceinline int FloorI_C200(float v)
{
    float t = v - 0.5f + 12582912.0f;
    int i = *(int*)&t - 0x4B400000;
    int j = i + 1;
    if ((float)j == v) i = j;
    return i;
}
struct Proc_C200 {
    int p0;
    Mgr_C200* mgr;
    int p8;
    VB_C200** vbB; VB_C200** vbE;
    int p14[4];
    Nrm_C200* nB; Nrm_C200* nE;
    int p2c[5];
    Eff_C200* eff;
    bool CreateVertexNormals();
    void DeformModel(float t);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005AC200")
void Proc_C200::DeformModel(float t)
{
    unsigned k;
    if (nB == nE)
    {
        CreateVertexNormals();
    }
    Eff_C200* e = eff;
    float s = t * e->f114;
    float ox = s * e->f118;
    float oz = s * e->f11c;
    int ix = FloorI_C200(ox * 0.125f);
    float ox_ip29 = ox - (float)(ix << 3);
    int iz = FloorI_C200(0.125f * oz);
    oz = oz - (float)(iz * 8);
    unsigned i = 0;
    if (i < (unsigned)(vbE - vbB))
    {
        do
        {
            VB_C200** c_1572 = *(VB_C200** volatile*)&vbB;
            VB_C200* vb = c_1572[i];
            VB_C200** c_3027 = *(VB_C200** volatile*)&vbB;
            if (vb->fmt != PackStandardVertexFormat_C200(2))
            {
                continue;
            }
            Dst_C200* dst = (Dst_C200*)(*mgr->Get(i))->data;
            Src_C200* src = (Src_C200*)vbB[i]->data;
            for (int j = 0; j < vbB[i]->count; j++, src++, dst++)
            {
                *W_addr(dst->x) = src->x;
                dst->y = src->y;
                dst->z = src->z;
                if (eff->wig.b != eff->wig.e)
                {
                    FVec_C200 c_2552 = eff->wig;
                    FVec_C200 c_2551 = c_2552;
                    WigglePoint_C200(t, &eff->wig, dst);
                }
                *W_addr(dst->u) = ox_ip29 + src->u;
                if (eff->tab.b != eff->tab.e)
                {
                    eff = *(Eff_C200* volatile*)&eff;
                    Eff_C200* f = eff;
                    V3_C200* n = &nB[i].b[j];
                    float* tab = f->tab.b;
                    float val;
                    FVec_C200 c_209 = f->tab;
                    unsigned n1 = (c_209.e - tab) - 1;
                    union { float f; unsigned i; } u;
                    if (n1 == 0)
                    {
                        val = tab[0];
                        u.f = val + 49152.0f;
                    }
                    else
                    {
                        float pos = (float)(((n->z * f->f128 + n->y * f->f124 + n->x * f->f120) + 1.0f) * 0.5 * (float)n1);
                        k = FloorI_C200(pos);
                        float frac = pos - (float)k;
                        if (frac > 0.0f)
                        {
                            val = (tab[k + 1] - tab[k]) * frac + tab[k];
                        }
                        else
                        {
                            val = tab[k];
                        }
                        u.f = val + 49152.0f;
                    }
                    unsigned b = u.i - 0x47400000;
                    dst->col[3] = (unsigned char)((unsigned char)b - (unsigned char)(b >> 8));
                }
                dst->v = oz + src->v;
            }
            i++;
        }
        while (i < (unsigned)(vbE - vbB));
    }
}
#pragma code_seg()
