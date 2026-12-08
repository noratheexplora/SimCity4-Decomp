//@@block 005A9FF0
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct SV3 { float x, y, z; };
struct SV2 { float x, y; };
struct SVecV3 { SV3 *b, *e, *c; void Ins(SV3 *w, const SV3 *v, void *t, bool a, char n); };
struct SVecV2 { SV2 *b, *e, *c; void Ins(SV2 *w, const SV2 *v, void *t, char a, int n); };
static __forceinline float SLen(const float &x, const float &y, float z) { return (float)sqrt(x * x + y * y + z * z); }
struct SSub {
    void Leaf(SV3 *p, SV2 *u, int *tri, char a5);
    void Split(SVecV3 *pts, SVecV2 *uvs, int *tri, float maxLen, int a5);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005A9FF0")
void SSub::Split(SVecV3 *pts, SVecV2 *uvs, int *tri, float maxLen, int a5)
{
    SV3 *p = pts->b;
    SV3 * c_146 = p;
    SV3 * c_303 = *(SV3 * volatile*)&p;
    SV3 * c_287 = c_303;
    int * c_789 = tri;
    SV3 *a = &p[c_789[0]];
    SV3 * c_153 = *(SV3 * volatile*)&p;
    int * c_718 = tri;
    int * c_247 = *(int * volatile*)&tri;
    SV3 *b = &p[c_247[1]];
    SV3 *c = &p[c_247[2]];
    float d[3];
    float a_67 = b->x - a->x;
    d[0] = SLen(a_67, b->y - a->y, b->z - a->z);
    float a_6 = c->x - b->x;
    d[1] = SLen(a_6, c->y - b->y, c->z - b->z);
    float a_72 = a->x - c->x;
    d[2] = SLen(a_72, a->y - c->y, a->z - c->z);
    int k;
    if (d[0] > d[1])
    {
        if (!(d[0] > d[2]))
        {
            goto two;
        }
        else
        {
            k = 0;
        }
    }
    else
    {
        k = 1;
        if (!(d[1] > d[2]))
        {
            two:
            k = 2;
        }
    }
    int i2 = c_247[(k + 2) % 3];
    int i0 = c_247[k];
    if (d[k] < maxLen)
    {
        Leaf(p, uvs->b, c_247, a5);
        return;
    }
    SV3 * c_88 = pts->e;
    SV3 *e = c_88;
    int i1 = c_247[(k + 1) % 3];
    int n = e - p;
    {
        SV3 m;
        m.x = ((&p[i1])->x + (&p[i0])->x) * 0.5;
        if (pts->c != e)
        {
            if (e)
            {
                *e = m;
            }
            pts->e++;
        }
        else
        {
            pts->Ins(e, &m, &pts, 1, 1);
        }
        *W_addr(m.y) = ((&p[i0])->y + (&p[i1])->y) * 0.5;
        m.z = ((&p[i0])->z + (&p[i1])->z) * 0.5f;
    }
    SV2 *u = uvs->b;
    {
        SV2 mu;
        *W_addr(mu.x) = (u[i0].x + u[i1].x) * 0.5f;
        *W_addr(mu.y) = (u[i1].y + u[i0].y) * 0.5f;
        {
            SV2 *ue = uvs->e;
            if (uvs->c != ue)
            {
                if (ue)
                {
                    SV2 c_1064 = mu;
                    *ue = c_1064;
                }
                uvs->e++;
            }
            else
            {
                uvs->Ins(ue, &mu, &pts, 1, 1);
            }
        }
    }
    int ta[3];
    ta[0] = i0;
    ta[1] = n;
    ta[2] = i2;
    int tb[3];
    tb[0] = n;
    tb[1] = i1;
    tb[2] = i2;
    SVecV2 * c_402 = uvs;
    Split(pts, c_402, ta, maxLen, a5);
    SVecV3 * c_7 = *(SVecV3 * volatile*)&pts;
    SVecV3 * c_653 = *(SVecV3 * volatile*)&pts;
    Split(c_7, uvs, tb, maxLen, a5);
}
#pragma code_seg()
