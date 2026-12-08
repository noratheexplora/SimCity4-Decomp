//@@block 00618030
typedef unsigned short ushort;
struct V24 {
    int a; float y; int c, d, e, f;
    __forceinline V24& operator=(const V24& o) {
        a = o.a; *(int*)&y = *(const int*)&o.y; c = o.c; d = o.d; e = o.e; f = o.f;
        return *this;
    }
};
struct Tag618 { Tag618() {} };
struct VV {
    V24* b; V24* e; V24* c;
    void FUN_00615490(V24* pos, const V24* x, const Tag618& d, int n, int f);
    unsigned FUN_00615f80(const V24* x);
    __forceinline void push_back(const V24& x) {
        if (e != c) {
            if (e) *e = x;
            ++e;
        } else {
            FUN_00615490(e, &x, Tag618(), 1, 1);
        }
    }
    __forceinline int size() { return e - b; }
};
struct SV {
    short* b; short* e; short* c;
    void FUN_00614d00(short* pos, const short* x, const Tag618& d, int n, int f);
    __forceinline void push_back(short x) {
        if (e != c) {
            if (e) *e = x;
            ++e;
        } else {
            FUN_00614d00(e, &x, Tag618(), 1, 1);
        }
    }
};
V24 FUN_00614200(V24* a, V24* b, float t);
__forceinline void swapf(float& a, float& b) { float t = a; a = b; b = t; }
struct Clip {
    int p0; float y0; int p8, pc; float y1; int p14;
    char* base; int stride;
    VV verts; SV tris;
    ushort FUN_00616ec0(ushort v);
    V24 FUN_006145d0(int f, V24* a, V24* b);
    void FUN_00618030(ushort* idx, int* flags, int n);
};
#pragma code_seg(".text$00618030")
void Clip::FUN_00618030(ushort* idx, int* flags, int n)
{
    short buf[16];
    short* out = buf;
    for (int i = 0; i < n; i++)
    {
        V24* v1 = (V24*)(idx[i == n - 1 ? 0 : i + 1] * stride + base);
        ushort vi = idx[i];
        V24* v0 = (V24*)(vi * stride + base);
        int f1 = flags[i == n - 1 ? 0 : i + 1] & 0x30;
        int f0 = flags[i] & 0x30;
        if (f0 == 0)
        {
            *out++ = FUN_00616ec0(vi);
            if (!(f1 == 0))
            {
                *out++ = (short)verts.size();
                verts.push_back(FUN_006145d0(f1, v1, v0));
            }
        }
        else
        {
            if (f1 == 0)
            {
                *out++ = (short)verts.size();
                verts.push_back(FUN_006145d0(f0, v0, v1));
            }
            else
            {
                if ((f1 & f0) == 0)
                {
                    float t0 = (y0 - v0->y) / (v1->y - v0->y);
                    float t1 = (y1 - v0->y) / (v1->y - v0->y);
                    if (t0 > t1)
                    {
                        swapf(t0, t1);
                    }
                    VV& vv = verts;
                    *out++ = (short)vv.size();
                    V24 p;
                    p = FUN_00614200(v0, v1, t0);
                    vv.FUN_00615f80(&p);
                    *out++ = (short)vv.size();
                    p = FUN_00614200(v0, v1, t1);
                    vv.FUN_00615f80(&p);
                }
            }
        }
    }
    for (short* p = buf + 2; p < out; ++p)
    {
        tris.push_back(p[0]);
        tris.push_back(buf[0]);
        tris.push_back(p[-1]);
    }
}
#pragma code_seg()
// submitted: draft7-b; model claude-opus-5-5
// improves: 00618030
