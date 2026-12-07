//@@block 00619550
typedef unsigned int uint;
typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Ctx {
    void FUN_007d4530(void* s);
    void FUN_007d4070(int t, int a);
    void FUN_007d29f0(int a, int b, char* c);
    int FUN_007d41e0(int a, int b, int c);
    void FUN_007d4280(int a, int b, int c);
};
struct Tab { unsigned char a; char b; };
extern Tab DAT_00aa7ee0[];
extern char DAT_00aa7d34[];
extern char DAT_00aa7d28[];
extern char DAT_00b45260[];
extern char DAT_00b45270[];
struct G221_00619550 {
    V4 V4 virtual char Has(int f);
    V16 V4 V4 V4  V1 V1 virtual uint Get(int i);
    V16 V16 V4 V1 V1 V1 V1 virtual int** Tex(int t, int a);
    char _4[0xac - 4];
    float u0, v0; char p0[0x10]; float u1, v1; char p1[0x10]; float u2, v2; char p2[0x10]; float u3, v3;
    char pfc[8]; uchar rot;
    void SetTC(uchar r);
    void DrawOneWayArrow(Ctx* ctx, char two, void* state, uchar m);
};
extern float DAT_00aa7d98[4], DAT_00aa7d88[4];
#define SW(X, Y) { float t = X; *(int *)&X = *(int *)&Y; Y = t; }
#pragma code_seg(".text$00619550")
void G221_00619550::SetTC(uchar r)
{
    unsigned char m = r & 3;
    unsigned i = m;
    u0 = DAT_00aa7d98[i]; v0 = DAT_00aa7d88[i]; i = (i + 1) & 3;
    u1 = DAT_00aa7d98[i]; v1 = DAT_00aa7d88[i]; i = (i + 1) & 3;
    u2 = DAT_00aa7d98[i]; v2 = DAT_00aa7d88[i]; i = (i + 1) & 3;
    u3 = DAT_00aa7d98[i]; v3 = DAT_00aa7d88[i];
    if (r >= 0x80) {
        if (m & 1) {
            { float t = v0; v0 = v3; v3 = t; }
            SW(v1, v2);
        } else {
            SW(u0, u3);
            SW(u1, u2);
        }
    }
}
#pragma code_seg()
//@@block 0061AC70
#pragma code_seg(".text$0061AC70")
void G221_00619550::DrawOneWayArrow(Ctx* ctx, char two, void* state, uchar m)
{
    uint v = Get(10);
    if (v & 0xfcfcfcfc)
    {
        return;
    }
    uint k = (((v & 0x3030303) + 0x3030303) & 0x4040404) * 0x1020408 >> 0x1a;
    uchar r = DAT_00aa7ee0[k].a;
    if (r == 0xff)
    {
        return;
    }
    switch (v)
    {
        case 0x301:
        case 0x20002:
        case 0x30100:
        case 0x1000003:
        case 0x2000200:
        case 0x3010000:
        break;
        default:
        return;
    }
    int tex = 0xbe35eb0;
    uchar mm;
    if ((1 << k) & 0x1248)
    {
        mm = ((m >> 1) & 0x14) + ((m & 0x14) << 1) + (m & 0xc3);
        tex = 0xbe35ec0;
    }
    else
    {
        mm = m;
    }
    int sum = 0;
    for (int i = 0; i < 4; i++)
    {
        switch ((mm >> (uchar)(i * 2)) & 3)
        {
            case 2:
            sum--;
            break;
            case 1:
            ++sum;
            break;
        }
    }
    if (sum < 0)
    {
        r = DAT_00aa7ee0[k].b;
    }
    int** t = Tex(tex, 0);
    if (t == 0)
    {
        return;
    }
    ctx->FUN_007d4530(DAT_00b45260);
    ctx->FUN_007d4070(**t, 0);
    SetTC(r);
    char* idx = Has(0x1000000) ? DAT_00aa7d34 : DAT_00aa7d28;
    if (Has(0x2000000))
    {
        ctx->FUN_007d29f0(0, 3, idx);
    }
    if (Has(0x4000000))
    {
        char* a_46 = idx + 6;
        ctx->FUN_007d29f0(0, 3, a_46);
    }
    if (two)
    {
        ctx->FUN_007d4530(DAT_00b45270);
        ctx->FUN_007d41e0(2, 2, 0);
        ctx->FUN_007d4280(1, 1, 0);
        if (Has(0x2000000))
        {
            ctx->FUN_007d29f0(0, 3, idx);
        }
        if (Has(0x4000000))
        {
            ctx->FUN_007d29f0(0, 3, idx + 6);
        }
        ctx->FUN_007d4530(state);
    }
    ctx->FUN_007d4530(state);
    SetTC(rot);
}
#pragma code_seg()
