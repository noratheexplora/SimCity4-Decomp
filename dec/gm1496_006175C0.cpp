//@@block 006175C0
typedef unsigned short ushort;
struct V20 {
    int a; float y; int c, d, e;
    __forceinline V20& operator=(const V20& o) {
        a = o.a; *(int*)&y = *(const int*)&o.y; c = o.c; d = o.d; e = o.e;
        return *this;
    }
};
struct VV {
    V20* b; V20* e; V20* c;
    void FUN_00615360(V20* pos, const V20* x, char* d, int n, int f);
    __forceinline void push_back(const V20& x) {
        char d;
        if (e != c) {
            if (e) *e = x;
            ++e;
        } else {
            FUN_00615360(e, &x, &d, 1, 1);
        }
    }
    __forceinline int size() { return e - b; }
};
struct SV {
    short* b; short* e; short* c;
    void FUN_00614d00(short* pos, const short* x, char* d, int n, int f);
    __forceinline void push_back(const short& x) {
        char d;
        if (e != c) {
            if (e) *e = x;
            ++e;
        } else {
            FUN_00614d00(e, &x, &d, 1, 1);
        }
    }
};
V20 FUN_00614170(V20* a, V20* b, float t);
__forceinline void swapf(float& a, float& b) { float t = a; a = b; b = t; }
struct Clip {
    int p0; float y0; int p8, pc; float y1; int p14;
    char* base; int stride;
    VV verts; SV tris;
    ushort FUN_00616e20(ushort v);
    V20 FUN_00614490(int f, V20* a, V20* b);
    void FUN_006175c0(ushort* idx, int* flags, int n);
};
#pragma code_seg(".text$006175C0")
void Clip::FUN_006175c0(ushort* idx, int* flags, int n)
{
    int f0;
    int last;
    short buf[16];
    short* out = buf;
    for (int i = 0; i < n; ++i)
    {
        V20* v1 = (V20*)(idx[i == last ? 0 : i + 1] * stride + base);
        last = n - 1;
        ushort vi = idx[i];
        {
            V20* v0 = (V20*)(vi * stride + base);
            int f1 = flags[i == last ? 0 : i + 1] & 0x30;
            f0 = flags[i] & 0x30;
            if (f0 == 0)
            {
                ushort c_87;
                *out++ = FUN_00616e20(c_87);
                c_87 = vi;
                if (f1 != 0)
                {
                    *out++ = (short)(verts.e - verts.b);
                    verts.push_back(FUN_00614490(f1, v1, v0));
                }
            }
            else
            {
                if (f1 == 0)
                {
                    *out++ = (short)(verts.e - verts.b);
                    verts.push_back(FUN_00614490(f0, v0, v1));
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
                        V20 p;
                        p = FUN_00614170(v0, v1, t0);
                        vv.push_back(p);
                        *out++ = (short)(vv.e - vv.b);
                        *out++ = (short)(vv.e - vv.b);
                        V20 q;
                        q = FUN_00614170(v0, v1, t1);
                        V20 c_3 = q;
                        vv.push_back(c_3);
                    }
                }
            }
        }
    }
    for (short* p = buf + 2; p < out; ++p)
    {
        tris.push_back(buf[0]);
        tris.push_back(p[-1]);
        tris.push_back(p[0]);
    }
}
#pragma code_seg()



