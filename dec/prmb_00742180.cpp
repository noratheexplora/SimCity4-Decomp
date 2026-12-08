//@@block 00742180
#include <math.h>
#pragma intrinsic(sin, cos)
struct F2Ctx { char p0[0x14]; unsigned char v; };
struct F2Brush { char p0[8]; unsigned w; unsigned h; char p10[0x1c - 0x10]; unsigned char **data; };
struct F2Rect { int r[6]; };
struct F2V2 { float a, b; };
void F2_ComputeRectAroundPt(F2V2 c, F2Rect *r, F2V2 sz, float ang);
class F2B1 { public: int a; };
class F2B2 { public: int b; };
class F2Terrain : public F2B1, public F2B2 {
public:
    char p08[0x38 - 8];
    unsigned width;
    void ComputeSpans(F2Rect *r, int *starts, int *ends, int *zmin, int *zmax);
    void Apply(F2Brush *b, int x, int z, float radius, float angle,
               bool (F2Terrain::*fn)(int, F2Ctx *), F2Ctx *ctx, int *rect);
};
#pragma code_seg(".text$00742180")
void F2Terrain::Apply(F2Brush *b, int x, int z, float radius, float angle,
                      bool (F2Terrain::*fn)(int, F2Ctx *), F2Ctx *ctx, int *rect)
{
    unsigned w = b->w;
    unsigned h = b->h;
    float fw = (float)w;
    float halfW = 0.5f * fw;
    float fh = (float)h;
    float halfH = fh * 0.5f;
    unsigned char ** c_444 = *(unsigned char ** volatile*)&b->data;
    unsigned char *data = *c_444;
    float fw_ip202 = radius / fw;
    float scale = 16.0f / fw_ip202;
    float c = (float)cos(angle);
    float s = (float)sin(angle);
    F2V2 ctr;
    ctr.a = (float)x * 16.0f;
    ctr.b = (float)z * 16.0f;
    F2V2 sz;
    sz.a = radius;
    sz.b = fh * fw_ip202;
    {
        F2Rect r;
        F2_ComputeRectAroundPt(ctr, &r, sz, angle);
    }
    int starts[257];
    int ends[257];
    int zmin, zmax;
    {
        F2Rect r_s1;
        ComputeSpans(&r_s1, starts, ends, &zmin, &zmax);
    }
    float dxs = c * scale;
    rect[3] = 0x80000000;
    rect[2] = 0x80000000;
    float dzs = -(s * scale);
    int * c_497 = rect;
    c_497[1] = 0x7fffffff;
    int * c_443 = c_497;
    c_443[0] = 0x7fffffff;
    int zz = zmin;
    if (zz <= zmax)
    {
        int zoff = zz - z;
        do
        {
            zoff++;
            float a = (float)(starts[zz] - x) * scale;
            int idx = width * zz + starts[zz];
            float bz = (float)zoff * scale;
            float xf = bz * s + a * c;
            float zf = c * bz - a * s;
            xf += halfW;
            for (int xx = starts[zz]; xx <= ends[zz]; xx++, idx++)
            {
                unsigned ix = (unsigned)xf;
                unsigned iz = (unsigned)zf;
                if (ix < w && iz < h)
                {
                    ctx->v = data[iz * w + ix];
                    if ((this->*fn)(idx, ctx))
                    {
                        if (xx < c_497[0])
                        {
                            c_497[0] = xx;
                        }
                        if (xx > c_497[2])
                        {
                            c_497[2] = xx;
                        }
                        int * c_245 = c_497;
                        if (zz < c_245[1])
                        {
                            c_245[1] = zz;
                        }
                        if (zz > c_245[3])
                        {
                            c_245[3] = zz;
                        }
                    }
                }
                xf += dxs;
                zf += dzs;
            }
            zf += halfH;
            zz++;
        }
        while (zz <= zmax);
    }
}
#pragma code_seg()
