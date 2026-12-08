//@@block 00654340
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct B404c { V4 V4 V1 V1 virtual void f(float* a, float* b); };
struct T404y { char b0; unsigned char fl; short pad; float m[9]; float t[3]; float s; };
extern void __cdecl G404(T404y* t, float* p);
struct M404c { void F(float* p); };
#pragma code_seg(".text$00654340")
void M404c::F(float* p)
{
    char* base = (char*)this;
    ((B404c*)(base - 0x24c))->f(p, p + 3);
    T404y o;
    int* src = (int*)(base - 0xb0);
    float nx = -*(float*)(base - 0x8c);
    float ny = -*(float*)(base - 0x88);
    ((int*)o.m)[0] = src[0];
    ((int*)o.m)[1] = src[1];
    ((int*)o.m)[2] = src[2];
    ((int*)o.m)[3] = src[3];
    ((int*)o.m)[4] = src[4];
    ((int*)o.m)[5] = src[5];
    ((int*)o.m)[6] = src[6];
    ((int*)o.m)[7] = src[7];
    ((int*)o.m)[8] = src[8];
    ((int*)o.m)[11] = src[11];
    ((int*)o.m)[12] = src[12];
    o.fl = *(unsigned char*)(base - 0xb3);
    {
        float nz = -o.t[2];
        o.t[2] = nz;
        o.t[0] = nx;
        o.t[1] = ny;
        if (o.fl & 4)
        {
            float t;
            t = o.m[2];
            t = o.m[1];
            o.m[1] = o.m[3];
            o.m[3] = t;
            o.m[2] = o.m[6];
            o.m[6] = t;
            t = o.m[5];
            o.m[5] = o.m[7];
            o.m[7] = t;
            float r0 = o.m[0] * nx + o.m[1] * ny + o.m[2] * nz;
            float r1 = o.m[3] * nx + o.m[4] * ny + o.m[5] * nz;
            o.t[0] = r0;
            o.t[1] = r1;
            o.t[2] = (o.m[6] * nx + o.m[7] * ny + o.m[8] * nz);
        }
    }
    if (o.fl & 2)
    {
        o.s = 1.0f / o.s;
        o.t[0] = o.t[0] * o.s;
        o.t[1] = o.t[1] * o.s;
        o.t[2] = o.t[2] * o.s;
    }
    o.b0 = 1;
    G404(&o, p);
}
#pragma code_seg()
