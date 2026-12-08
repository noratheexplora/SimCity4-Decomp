//@@block 007D4B80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))

struct cS3DCamera_4B80 { char* ViewXform(); };
struct cDrv_4B80 { V16 V16 V4 V4 V1 virtual void SetModelView(const float*); };

struct SC4DrawContext_4B80 { void SetModelTransform(const float* m); };

#pragma code_seg(".text$007D4B80")
void SC4DrawContext_4B80::SetModelTransform(const float* m)
{
    if (!M(char,0x138))
    {
        char* p = M(cS3DCamera_4B80*,0x3c)->ViewXform();
        ++M(char,0x174);
        int* d = &M(int,0x178);
        int* s = (int*)(p + 4);
        d[0] = s[0];
        int* c_2499 = s;
        d[1] = c_2499[1];
        d[2] = c_2499[2];
        d[3] = c_2499[3];
        int* c_59 = d;
        c_59[4] = c_2499[4];
        d[5] = c_2499[5];
        d[6] = c_2499[6];
        d[7] = c_2499[7];
        d[8] = c_2499[8];
        d[9] = c_2499[9];
        d[10] = c_2499[10];
        int* c_13 = c_2499;
        d[11] = c_13[11];
        d[12] = c_2499[12];
        M(char,0x175) = p[1];
    }
    float* v = &M(float,0x178);
    float R[16];
    R[0] = v[0];
    R[3] = v[9];
    R[6] = v[5];
    const float* c_47 = m;
    R[9] = v[7];
    c_47 = c_47;
    R[12] = (c_47[4] + c_47[0] + c_47[8]) * 0.0 + c_47[12];
    R[1] = v[1];
    R[2] = v[2];
    R[4] = v[3];
    R[5] = v[4];
    R[7] = v[10];
    float* c_752 = v;
    R[8] = c_752[6];
    R[10] = c_752[8];
    R[11] = c_752[11];
    R[13] = (c_47[1] + c_47[9] + c_47[5]) * 0.0f + c_47[13];
    const float* c_31 = c_47;
    R[14] = (c_31[2] + c_31[10] + c_31[6]) * 0.0f + c_31[14];
    R[15] = (c_47[3] + c_47[11] + c_47[7]) * 0.0f + c_47[15];
    float r20 = R[9] * c_47[4] + R[11] * c_47[12] + R[10] * c_47[8] + R[8] * c_47[0];
    float r21 = R[10] * c_47[9] + R[9] * c_47[5] + R[8] * c_47[1] + R[11] * c_47[13];
    float r22 = R[10] * c_47[10] + R[9] * c_47[6] + R[8] * c_47[2] + R[11] * c_47[14];
    float r11 = R[6] * c_47[9] + R[5] * c_47[5] + R[4] * c_47[1] + R[7] * c_47[13];
    float r23 = R[10] * c_47[11] + R[9] * c_47[7] + R[8] * c_47[3] + R[11] * c_47[15];
    float r10 = R[5] * c_47[4] + R[7] * c_47[12] + R[6] * c_47[8] + R[4] * c_47[0];
    float r12 = R[6] * c_47[10] + R[5] * c_47[6] + R[4] * c_47[2] + R[7] * c_47[14];
    float r00 = R[1] * c_47[4] + R[3] * c_47[12] + R[2] * c_47[8] + R[0] * c_47[0];
    float r03 = R[2] * c_47[11] + R[1] * c_47[7] + R[0] * c_47[3] + R[3] * c_47[15];
    R[0] = r00;
    float r01 = R[2] * c_47[9] + R[1] * c_47[5] + R[0] * c_47[1] + R[3] * c_47[13];
    R[1] = r01;
    R[3] = r03;
    R[6] = r12;
    R[2] = (R[2] * c_47[10] + R[1] * c_47[6] + R[0] * c_47[2] + R[3] * c_47[14]);
    R[10] = r22;
    R[4] = r10;
    R[5] = r11;
    R[7] = (R[6] * c_47[11] + R[5] * c_47[7] + R[4] * c_47[3] + R[7] * c_47[15]);
    R[9] = r21;
    R[11] = r23;
    R[8] = r20;
    int* out = &M(int,0x1ac);
    int* src = (int*)&R[8];
    int n = 4;
    do
    {
        *out = src[-8];
        ++out;
        *out = src[-4];
        int* c_587 = out;
        int* c_515 = c_587;
        out++;
        int* c_116 = out;
        *out = src[4];
        *out = src[0];
        ++out;
        ++out;
        ++src;
    }
    while (--n != 0);
    M(cDrv_4B80*,0x30)->SetModelView(&M(float,0x1ac));
    M(char,0x138) = 0;
}
#pragma code_seg()
