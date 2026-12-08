//@@block 005DCCF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vtx { float x, y, z; long c; };
struct Mat { float m[4][4]; };
struct PS {
    int a, b;
    void FUN_007d2b50(int,int,int,int,int,int,int,int,int,int,int,float,int,int);
};
struct DD {
    V4 V4 V1 V1 V1 virtual void s11(int);
    virtual void s12(int,int,float,float);
    V1 V1 virtual void s15(int);
    V16 V4 V4 virtual void s40(int);
    V1 virtual void s42();
    V1 V1 virtual void s45(int);
};
struct Ctx {
    char pad[0x30];
    DD* d;
    void FUN_007d5230();
    void FUN_007d4530(PS*);
    void FUN_007d4b80(Mat*);
    void FUN_007d2970(int,int,Vtx*);
    void FUN_007d2750();
    void FUN_007fc2d0(int,int,int);
    void FUN_007d2d20();
    void FUN_007d4480(int);
    void FUN_007d29f0(int,int,unsigned short*);
};
struct Dev {
    V4 V4 V1 V1 virtual Ctx* s10();
    V4 V4 V4 V1 virtual void s24();
    V1 virtual void s26();
};
struct Grid {
    V64 V16 V4 V4 V1 V1 V1
    virtual float s91();
    virtual float s92();
    virtual int s93();
    virtual int s94();
};
struct Alt {
    V4 V4 V4 V1 V1 virtual float s14(int,int);
    V4 V4 V4 V1 V1 virtual float s29();
    V16 V16 V4 V4 virtual char s70(int,int);
};
extern "C" Dev* DAT_00b43dd0;
extern "C" Grid* DAT_00b43cec;
extern "C" Alt* DAT_00b43cf4;
extern "C" int DAT_00aa2b84[];
extern "C" unsigned short DAT_00aa2b78[];
extern "C" unsigned short DAT_00aa2b6c[];
__forceinline const int& mni(const int& a, const int& b) { return a < b ? a : b; }
__forceinline const int& mxi(const int& a, const int& b) { return a < b ? b : a; }
#pragma code_seg(".text$005DCCF0")
void SC4RenderRegionBorderMasks()
{
    int y1;
    Ctx* ctx = DAT_00b43dd0->s10();
    Grid* g = DAT_00b43cec;
    Alt* a = DAT_00b43cf4;
    int w = g->s93() - 1;
    int h = g->s94() - 1;
    float cw = g->s91();
    float cd = g->s92();
    PS ps;
    int dy;
    ps.a = 0;
    ps.b = 0;
    ps.FUN_007d2b50(1, 0, 1, 0, 1, 0, 1, 3, 1, 1, -1, -1.0f, -1, -1);
    ctx->d->s15(1);
    ctx->d->s12(0, 0, 1.0f, 1.0f);
    ctx->d->s11(0x4000);
    ctx->FUN_007d5230();
    ctx->FUN_007d4530(&ps);
    Mat m;
    m.m[0][0] = 1.0f;
    m.m[1][0] = 0;
    m.m[2][0] = 0;
    m.m[3][0] = 0;
    m.m[0][1] = 0;
    m.m[1][1] = 1.0f;
    m.m[2][1] = 0;
    m.m[3][1] = 0;
    m.m[0][2] = 0;
    m.m[1][2] = 0;
    m.m[2][2] = 1.0f;
    m.m[3][2] = 0;
    m.m[0][3] = 0;
    m.m[1][3] = 0;
    m.m[2][3] = 0;
    m.m[3][3] = 1.0f;
    Mat* a_22 = &m;
    ctx->FUN_007d4b80(a_22);
    Vtx v[4];
    ctx->FUN_007d2970(1, 4, v);
    ctx->FUN_007d2750();
    v[3].c = 0;
    v[2].c = 0;
    v[1].c = 0;
    v[0].c = 0;
    ctx->d->s40(1);
    ctx->d->s42();
    ctx->d->s40(0);
    ctx->d->s42();
    ctx->d->s45(4);
    v[0].x = -1.0f;
    v[0].y = -1.0f;
    v[0].z = 0.97759944f;
    v[1].x = 1.0f;
    v[1].y = -1.0f;
    v[1].z = 0.97759944f;
    v[2].x = -1.0f;
    v[2].y = 1.0f;
    v[2].z = 0.97759944f;
    v[3].x = 1.0f;
    v[3].y = 1.0f;
    v[3].z = 0.97759944f;
    ctx->FUN_007fc2d0(1, 0, 4);
    DAT_00b43dd0->s24();
    ctx->FUN_007d5230();
    ctx->FUN_007d2d20();
    ctx->FUN_007d4480(0xc);
    float f = a->s29();
    int x = 0;
    if (w >= 0)
    {
        do
        {
            int y = 0;
            if (h >= 0)
            {
                int dx;
                dx = w - x;
                do
                {
                    dy = h - y;
                    const int& ma = mni(dy, dx);
                    const int& mb = mni(y, x);
                    int d = mni(ma, mb);
                    if (2 > d)
                    {
                        int col = DAT_00aa2b84[d];
                        v[3].c = col;
                        v[2].c = col;
                        v[1].c = col;
                        v[0].c = col;
                        float xw;
                        v[0].x = xw = x * cw;
                        int h0 = (int)a->s14(x, y);
                        long fl = (int)f;
                        v[0].y = (float)mxi(fl, h0);
                        v[1].x = xw;
                        y1 = y + 1;
                        float z0;
                        v[0].z = z0 = y * cd;
                        int h1 = (int)a->s14(x, y1);
                        v[1].y = (float)mxi(fl, h1);
                        int x1 = x + 1;
                        float z1;
                        v[1].z = z1 = y1 * cd;
                        float xw1;
                        v[2].x = xw1 = x1 * cw;
                        int h2 = (int)a->s14(x1, y);
                        v[2].y = (float)mxi(fl, h2);
                        v[2].z = z0;
                        v[3].x = xw1;
                        int h3 = (int)a->s14(x1, y1);
                        v[3].y = (float)mxi(fl, h3);
                        v[3].z = z1;
                        ctx->FUN_007d29f0(0, 6, a->s70(x, y) ? DAT_00aa2b78 : DAT_00aa2b6c);
                    }
                    ++y;
                }
                while (y <= h);
            }
            ++x;
        }
        while (x <= w);
    }
    DAT_00b43dd0->s26();
}
#pragma code_seg()
// submitted: wave18-b; model claude-opus-5-5
// improves: 005DCCF0
