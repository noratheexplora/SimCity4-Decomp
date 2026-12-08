//@@block 00614A90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct G26i_V3 { float x, y, z; };
struct G26i_Mesh { int p0; unsigned short stride; unsigned short count; char* data; };
__forceinline float G26i_Max(float a, float b) { return a > b ? a : b; }
__forceinline float G26i_Min(float a, float b) { return a < b ? a : b; }
struct G26i_T {
    V1 V1 V1 virtual unsigned Count(); virtual G26i_Mesh** Get(unsigned);
    char p4[0x60]; G26i_V3 mn; G26i_V3 mx;
    __forceinline void Reset() { mn.x = 1.0f; mn.y = 1.0f; mn.z = 1.0f; mx.x = 0.0f; mx.y = 0.0f; mx.z = 0.0f; }
    void Apply(int mode, char flip, const float* pa, const float* pb, const float* org, char diag);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00614A90")
void G26i_T::Apply(int mode, char flip, const float* pa, const float* pb, const float* org, char diag)
{
    Reset();
    Reset();
    Reset();
    unsigned n = Count();
    for (unsigned i = 0; i < n; i++)
    {
        G26i_Mesh* m = *Get(i);
        for (unsigned j = 0; j < m->count; j++)
        {
            char* c_62 = m->data;
            char* c_21 = c_62;
            float* v = (float*)(c_21 + m->stride * j);
            float x = v[0];
            float z;
            z = v[2];
            switch (mode)
            {
                case 0:
                x = v[0];
                z = v[2];
                break;
                case 1:
                x = -v[2];
                break;
                case 2:
                z = v[0];
                x = -v[0];
                z = -v[2];
                break;
                case 3:
                x = v[2];
                z = -v[0];
                break;
            }
            if (flip)
            {
                x = -x;
            }
            x -= org[0];
            const float* c_272 = org;
            const float* c_271 = c_272;
            z -= c_271[2];
            float t = diag ? z + x : x - z;
            const float* p = t < 0.0f ? pa : pb;
            v[1] = x * p[0] + z * p[1] + p[2] + v[1];
        }
        if (m->count)
        {
            unsigned st = m->stride;
            char* d = m->data;
            unsigned k = m->count;
            if (mn.x > mx.x)
            {
                float* v = (float*)d;
                d += st;
                k--;
                mn.x = mx.x = v[0];
                *W_addr(mn.y) = mx.y = v[1];
                mn.z = mx.z = v[2];
            }
            if (k)
            {
                {
                    unsigned k_8 = k;
                    do
                    {
                        float* v = (float*)d;
                        char* c_703 = *(char* volatile*)&d;
                        pb = (const float*)(*(char* volatile*)&d);
                        d += st;
                        mx.x = G26i_Max(mx.x, v[0]);
                        char* c_4159 = *(char* volatile*)&d;
                        mn.x = G26i_Min(mn.x, v[0]);
                        mx.y = G26i_Max(mx.y, v[1]);
                        mn.y = G26i_Min(mn.y, v[1]);
                        mx.z = G26i_Max(mx.z, v[2]);
                        mn.z = G26i_Min(mn.z, v[2]);
                    }
                    while (--k_8);
                }
            }
        }
    }
}
#pragma code_seg()
